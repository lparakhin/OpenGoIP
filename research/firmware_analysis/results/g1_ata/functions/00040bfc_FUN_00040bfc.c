/* 00040bfc FUN_00040bfc */

uint FUN_00040bfc(uint *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00040bac();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) != 2) {
    return 0;
  }
  return (uint)((byte)param_1[1] - 0xe0 < 0x10);
}


