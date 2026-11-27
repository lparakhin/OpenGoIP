/* 00056a4c FUN_00056a4c */

void FUN_00056a4c(int *param_1)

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
    FUN_00056694(*(undefined4 *)(iVar3 + 0x210),param_1[2],4);
    FUN_00057860(*(undefined4 *)(iVar3 + 0x230),param_1[2],4,DAT_00056ac8 /* "OwnerForward" */);
  }
  FUN_00023630(*(undefined4 *)(iVar3 + 0x20c),param_1);
  if (param_1[1] != 0) {
    FUN_00055200();
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  piVar1 = (int *)FUN_00056730();
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[4] != 0) {
    return;
  }
  FUN_00052308(0,DAT_00056a3c /* "forward_idle_cli" */,DAT_00056a40 /* "svr.c" */,0xdd,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
  if (*(int *)(*(int *)(iVar3 + 0x210) + 0x1ac) < 1) {
    return;
  }
  piVar1[4] = 1;
  FUN_00056694(*(undefined4 *)(iVar3 + 0x210),piVar1[2],3);
  uVar2 = DAT_00056a48 /* "PartnerForward" */;
  if (*piVar1 == iVar3) {
    uVar2 = DAT_00056a44 /* "OwnerForward" */;
  }
  FUN_00057860(*(undefined4 *)(iVar3 + 0x230),piVar1[2],3,uVar2);
  return;
}


