/* 00013bf4 FUN_00013bf4 */

uint FUN_00013bf4(short *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00013b0c();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 != 2) {
    return 0;
  }
  return (uint)(*(byte *)(param_1 + 2) - 0xe0 < 0x10);
}


