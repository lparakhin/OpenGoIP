/* 00057a48 FUN_00057a48 */

void FUN_00057a48(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  char *__s1;
  undefined4 unaff_r6;
  int iVar6;
  int iVar7;
  char *__s1_00;
  undefined4 unaff_lr;
  
  iVar4 = *(int *)(param_1 + 0x20c);
  iVar5 = 0;
  __s1 = (char *)0x0;
  iVar6 = 0;
  do {
    iVar7 = iVar5 * 0xa0;
    __s1_00 = (char *)(param_2 + iVar7 + 0x20);
    iVar2 = strncasecmp(__s1_00,DAT_00057b24 /* "num" */,3);
    if (iVar2 == 0) {
      iVar6 = param_2 + iVar7 + 0x40;
    }
    else {
      iVar2 = strncasecmp(__s1_00,DAT_00057b28 /* "state" */,5);
      if (iVar2 == 0) {
        __s1 = (char *)(param_2 + iVar7 + 0x40);
      }
    }
    iVar5 = iVar5 + 1;
  } while (iVar5 != 0x10);
  if (iVar6 == 0 || __s1 == (char *)0x0) {
    return;
  }
  iVar6 = FUN_00056644(*(undefined4 *)(iVar4 + 0x20c),iVar6);
  if (iVar6 != 0) {
    iVar4 = strncmp(__s1,DAT_00057b2c /* "reg" */,3);
    if (iVar4 == 0) {
      *(undefined4 *)(iVar6 + 0x14) = 1;
    }
    else {
      *(undefined4 *)(iVar6 + 0x14) = 0;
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


