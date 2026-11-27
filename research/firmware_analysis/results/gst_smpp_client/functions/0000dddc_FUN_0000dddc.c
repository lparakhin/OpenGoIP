/* 0000dddc FUN_0000dddc */

void FUN_0000dddc(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = DAT_0000ddf8;
  iVar2 = *(int *)(DAT_0000ddf8 + -0xfe8);
  *(undefined4 *)(DAT_0000ddf8 + iVar2 * 4 + -0xfe4) = param_1;
  *(int *)(iVar1 + -0xfe8) = iVar2 + 1;
  return;
}


