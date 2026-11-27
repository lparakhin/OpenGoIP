/* 0001f88c FUN_0001f88c */

void FUN_0001f88c(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  piVar1 = DAT_0001f91c;
  iVar4 = *DAT_0001f91c;
  if (iVar4 != 0) {
    uVar5 = *(undefined4 *)(param_1 + 4);
    uVar6 = *(undefined4 *)(param_1 + 8);
    iVar2 = FUN_0001f824(uVar5,uVar6,*(undefined4 *)(iVar4 + 4),*(undefined4 *)(iVar4 + 8));
    if (-1 < iVar2) {
      if (*(int *)(iVar4 + 0x10) == 0) {
        iVar2 = *(int *)(iVar4 + 0x10);
      }
      else {
        do {
          iVar2 = *(int *)(iVar4 + 0x10);
          iVar3 = FUN_0001f824(uVar5,uVar6,*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8));
          if (iVar3 < 0) goto LAB_0001f904;
          iVar4 = iVar2;
        } while (*(int *)(iVar2 + 0x10) != 0);
        iVar2 = 0;
      }
LAB_0001f904:
      *(int *)(param_1 + 0x10) = iVar2;
      *(int *)(iVar4 + 0x10) = param_1;
      return;
    }
  }
  *(int *)(param_1 + 0x10) = iVar4;
  *piVar1 = param_1;
  return;
}


