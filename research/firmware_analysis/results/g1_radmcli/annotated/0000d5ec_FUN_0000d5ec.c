/* 0000d5ec FUN_0000d5ec */

int FUN_0000d5ec(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0000d60c;
  iVar2 = *DAT_0000d60c;
  *(undefined4 *)(DAT_0000d610 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


