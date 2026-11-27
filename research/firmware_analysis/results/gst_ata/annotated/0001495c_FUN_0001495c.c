/* 0001495c FUN_0001495c */

void FUN_0001495c(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_000149a8;
  if (*DAT_000149a4 != 0) {
    return;
  }
  for (iVar3 = 0; iVar3 < *piVar1; iVar3 = iVar3 + 1) {
    iVar2 = FUN_00022d38(iVar3);
    if (iVar2 != 0) {
      FUN_0000f95c(*(undefined4 *)(iVar2 + 0x60c));
    }
  }
  return;
}


