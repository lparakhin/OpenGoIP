/* 00013f50 FUN_00013f50 */

void FUN_00013f50(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_00013f88;
  for (iVar3 = 0; iVar3 < *piVar1; iVar3 = iVar3 + 1) {
    iVar2 = FUN_00022d38(iVar3);
    if (iVar2 != 0) {
      FUN_00026b68();
    }
  }
  return;
}


