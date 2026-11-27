/* 0000f874 FUN_0000f874 */

uint FUN_0000f874(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000f850();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


