/* 00011b0c FUN_00011b0c */

int FUN_00011b0c(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00011b2c;
  iVar2 = *DAT_00011b2c;
  *(undefined4 *)(DAT_00011b30 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


