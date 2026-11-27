/* 00057b30 FUN_00057b30 */

void FUN_00057b30(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  char *__s1;
  undefined4 unaff_r6;
  int iVar5;
  int iVar6;
  char *__s1_00;
  undefined4 unaff_lr;
  
  iVar4 = 0;
  __s1 = (char *)0x0;
  iVar5 = 0;
  do {
    iVar6 = iVar4 * 0xa0;
    __s1_00 = (char *)(param_2 + iVar6 + 0x20);
    iVar2 = strncasecmp(__s1_00,DAT_00057c00 /* "num" */,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + iVar6 + 0x40;
    }
    else {
      iVar2 = strncasecmp(__s1_00,DAT_00057c04 /* "state" */,5);
      if (iVar2 == 0) {
        __s1 = (char *)(param_2 + iVar6 + 0x40);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  if (iVar5 == 0 || __s1 == (char *)0x0) {
    return;
  }
  iVar5 = FUN_00056644(*(undefined4 *)(param_1 + 0x210),iVar5);
  if (iVar5 != 0) {
    iVar4 = strncmp(__s1,DAT_00057c08 /* "reg" */,3);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar5 + 0x18) = 1;
    }
    else {
      *(undefined4 *)(iVar5 + 0x18) = 0;
    }
  }
  piVar1 = (int *)FUN_00056730(*(undefined4 *)(param_1 + 0x20c));
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[4] != 0) {
    return;
  }
  FUN_00052308(0,DAT_000579b4 /* "forward_idle_cli" */,DAT_000579b8 /* "partner.c" */,0x4a,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  if (0 < *(int *)(*(int *)(*(int *)(param_1 + 0x20c) + 0x210) + 0x1ac)) {
    piVar1[4] = 1;
    FUN_00056694(*(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x210),piVar1[2],3);
    uVar3 = DAT_000579c0 /* "OwnerForward" */;
    if (*piVar1 == param_1) {
      uVar3 = DAT_000579bc /* "PartnerForward" */;
    }
    FUN_00057860(param_1,piVar1[2],3,uVar3);
    return;
  }
  return;
}


