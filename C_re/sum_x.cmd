/******************************************************************************
 * 链接器命令文件：sum_x.cmd
 * 目标平台：TMS320C5402 仿真器（CCS 3.3）
 *
 * C5402 片上内存：
 *   - DARAM: 16K 字 (0x0080 ~ 0x3FFF)，数据和程序空间均可用
 *   - ROM:   4K 字 (0xF000 ~ 0xFFFF)，仅程序空间 (MP/MC=0)
 *
 * ★ 重要：加载程序前必须先通过 GEL 初始化 OVLY=1！
 *   否则程序空间 0x0080 为外部存储器（仿真器未映射），报错：
 *   "Access to unmapped memory at Addr:0x000080, Page:0"
 *
 * GEL 操作步骤（按顺序）：
 *   1. 打开 CCS 3.3，新建工程时 CPU 选择 TMS320C5402
 *   2. GEL → c5402.gel → Init（设置 OVLY=1，映射 DARAM 到程序空间）
 *      （如果 CCS 未自动加载，则 GEL → Load GEL → 选择 c5402.gel）
 *   3. 然后再 Load Program
 *
 * 备选方案（如果 GEL 无效）：
 *   启动仿真器 Debug → Connect 后，用 View → Registers → CPU Registers
 *   找到 PMST 寄存器，手动将 bit5 (OVLY) 改为 1，再 Load Program
 ******************************************************************************/

-e _c_int00            /* 指定程序入口点 */

MEMORY
{
    /* PAGE 0: 程序空间 —— C5402 DARAM 映射到程序空间 (OVLY=1) */
    PAGE 0:
        PROG    : origin = 0x0080,  length = 0x3F80   /* 16K 字 DARAM */

    /* PAGE 1: 数据空间 —— C5402 DARAM */
    PAGE 1:
        DATA    : origin = 0x0080,  length = 0x3F80   /* 16K 字 DARAM */
}

SECTIONS
{
    .text    >  PROG    PAGE 0
    .cinit   >  PROG    PAGE 0
    .switch  >  PROG    PAGE 0
    .vectors >  PROG    PAGE 0

    .data    >  DATA    PAGE 1
    .bss     >  DATA    PAGE 1
    .const   >  DATA    PAGE 1
    .stack   >  DATA    PAGE 1
    .sysmem  >  DATA    PAGE 1
}
