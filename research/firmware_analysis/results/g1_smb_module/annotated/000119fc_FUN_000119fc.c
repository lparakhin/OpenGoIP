/* 000119fc FUN_000119fc */

int FUN_000119fc(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00011a1c;
  iVar2 = *DAT_00011a1c;
  *(undefined4 *)(DAT_00011a20 + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


