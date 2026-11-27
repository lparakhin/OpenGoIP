/* 0000d234 FUN_0000d234 */

void FUN_0000d234(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000d250;
  iVar2 = *(int *)(DAT_0000d250 + -0xfe8);
  *(undefined4 *)(DAT_0000d250 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


