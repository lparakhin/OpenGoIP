/* 0003e500 FUN_0003e500 */

int FUN_0003e500(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0003e520;
  iVar2 = *DAT_0003e520;
  *(undefined4 *)(DAT_0003e524 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


