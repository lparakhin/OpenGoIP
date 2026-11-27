/* 0000f684 FUN_0000f684 */

uint FUN_0000f684(short *param_1)

{
  int iVar1;
  
  iVar1 = FUN_0000f59c();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if (*param_1 != 2) {
    return 0;
  }
  return (uint)(*(byte *)(param_1 + 2) - 0xe0 < 0x10);
}


