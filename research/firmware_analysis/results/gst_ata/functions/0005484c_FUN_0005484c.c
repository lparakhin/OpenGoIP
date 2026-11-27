/* 0005484c FUN_0005484c */

uint FUN_0005484c(short *param_1)

{
  int iVar1;
  
  iVar1 = FUN_00054764();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 != 2) {
    return 0;
  }
  return (uint)(*(byte *)(param_1 + 2) - 0xe0 < 0x10);
}


