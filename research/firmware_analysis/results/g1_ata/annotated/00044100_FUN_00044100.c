/* 00044100 FUN_00044100 */

void FUN_00044100(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_lr;
  
  iVar4 = *param_1;
  FUN_0003e40c(0,DAT_0004418c /* "partner_cli_expiry" */,DAT_00044188 /* "partner.c" */,0xc5);
  if (param_1[4] != 0) {
    FUN_00042fc8(*(undefined4 *)(*(int *)(iVar4 + 0x20c) + 0x210),param_1[2],4);
    FUN_00043bbc(iVar4,param_1[2],4,DAT_00044190 /* "PartnerForward" */);
  }
  FUN_0001b3ec(*(undefined4 *)(iVar4 + 0x210),param_1);
  FUN_000415e8(param_1[1]);
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  piVar1 = (int *)FUN_00042a1c(*(undefined4 *)(iVar4 + 0x20c));
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[4] != 0) {
    return;
  }
  FUN_0003e40c(0,DAT_00043da8 /* "forward_idle_cli" */,DAT_00043dac /* "partner.c" */,0x4a,unaff_r4,unaff_r5,unaff_lr);
  iVar2 = *(int *)(*(int *)(iVar4 + 0x20c) + 0x210);
  if (*(int *)(iVar2 + 0x1a4) < 1) {
    return;
  }
  piVar1[4] = 1;
  FUN_00042fc8(iVar2,piVar1[2],3);
  uVar3 = DAT_00043db4 /* "OwnerForward" */;
  if (*piVar1 == iVar4) {
    uVar3 = DAT_00043db0 /* "PartnerForward" */;
  }
  FUN_00043bbc(iVar4,piVar1[2],3,uVar3);
  return;
}


