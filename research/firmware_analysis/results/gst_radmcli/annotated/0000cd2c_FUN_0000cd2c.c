/* 0000cd2c FUN_0000cd2c */

void FUN_0000cd2c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000cd48;
  iVar2 = *(int *)(DAT_0000cd48 + -0xfe8);
  *(undefined4 *)(DAT_0000cd48 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


