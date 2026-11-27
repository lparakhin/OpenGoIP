/* 00013d18 FUN_00013d18 */

uint FUN_00013d18(uint param_1,int param_2)

{
  if (param_2 == DAT_00013d68) {
    return param_1;
  }
  if (param_2 == DAT_00013d6c) {
    return param_1 >> 8 & 0xff00 | param_1 >> 0x18 | (param_1 & 0xff00) << 8 | param_1 << 0x18;
  }
                    /* WARNING: Subroutine does not return */
  abort();
}


