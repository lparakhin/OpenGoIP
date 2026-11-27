/* 000579c4 FUN_000579c4 */

void FUN_000579c4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar3;
  undefined4 unaff_r6;
  undefined4 unaff_lr;
  
  iVar3 = *param_1;
  if (param_1[4] != 0) {
    FUN_00056694(*(undefined4 *)(*(int *)(iVar3 + 0x20c) + 0x210),param_1[2],4);
    FUN_00057860(iVar3,param_1[2],4,DAT_00057a44 /* "PartnerForward" */);
  }
  FUN_00023630(*(undefined4 *)(iVar3 + 0x210),param_1);
  if (param_1[1] != 0) {
    FUN_00055200();
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  piVar1 = (int *)FUN_00056730(*(undefined4 *)(iVar3 + 0x20c));
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[4] != 0) {
    return;
  }
  FUN_00052308(0,DAT_000579b4 /* "forward_idle_cli" */,DAT_000579b8 /* "partner.c" */,0x4a,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  if (*(int *)(*(int *)(*(int *)(iVar3 + 0x20c) + 0x210) + 0x1ac) < 1) {
    return;
  }
  piVar1[4] = 1;
  FUN_00056694(*(undefined4 *)(*(int *)(iVar3 + 0x20c) + 0x210),piVar1[2],3);
  uVar2 = DAT_000579c0 /* "OwnerForward" */;
  if (*piVar1 == iVar3) {
    uVar2 = DAT_000579bc /* "PartnerForward" */;
  }
  FUN_00057860(iVar3,piVar1[2],3,uVar2);
  return;
}


