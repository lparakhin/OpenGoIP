/* 00012228 FUN_00012228 */

void FUN_00012228(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = DAT_000122ac;
  piVar1 = DAT_000122a8;
  for (iVar4 = 0; iVar4 < *piVar1; iVar4 = iVar4 + 1) {
    iVar3 = FUN_00022d38(iVar4);
    if (iVar3 != 0) {
      if ((*(int *)(*(int *)(iVar3 + 0x60c) + 0x1ac) != 0) &&
         (*(char *)(*(int *)(iVar3 + 0x60c) + 0x284) == '\0')) {
        FUN_00011e38();
        if (*(int *)(iVar2 + 0x8c) != 0) {
          FUN_00011c18(iVar3);
        }
        if (*(int *)(iVar2 + 0x90) != 0) {
          FUN_00011d9c(iVar3);
        }
      }
    }
  }
  return;
}


