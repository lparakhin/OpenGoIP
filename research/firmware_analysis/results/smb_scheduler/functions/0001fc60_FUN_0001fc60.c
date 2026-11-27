/* 0001fc60 FUN_0001fc60 */

int FUN_0001fc60(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_0001fc80;
  iVar2 = *DAT_0001fc80;
  *(undefined4 *)(DAT_0001fc84 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


