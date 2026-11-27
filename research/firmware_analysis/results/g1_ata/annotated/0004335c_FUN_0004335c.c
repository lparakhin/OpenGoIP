/* 0004335c FUN_0004335c */

void FUN_0004335c(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_lr;
  
  iVar4 = *param_1;
  FUN_0003e40c(0,DAT_000433e8 /* "cli_expiry" */,DAT_000433e4 /* "svr.c" */,DAT_000433e0);
  if (param_1[4] != 0) {
    FUN_00042fc8(*(undefined4 *)(iVar4 + 0x210),param_1[2],4);
    FUN_00043bbc(*(undefined4 *)(iVar4 + 0x230),param_1[2],4,DAT_000433ec /* "OwnerForward" */);
  }
  FUN_0001b3ec(*(undefined4 *)(iVar4 + 0x20c),param_1);
  FUN_000415e8(param_1[1]);
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  piVar1 = (int *)FUN_00042a1c();
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[4] != 0) {
    return;
  }
  FUN_0003e40c(0,DAT_000430f0 /* "forward_idle_cli" */,DAT_000430f4 /* "svr.c" */,0xd5,unaff_r4,unaff_r5,unaff_lr);
  iVar2 = *(int *)(iVar4 + 0x210);
  if (*(int *)(iVar2 + 0x1a4) < 1) {
    return;
  }
  piVar1[4] = 1;
  FUN_00042fc8(iVar2,piVar1[2],3);
  uVar3 = DAT_000430fc /* "PartnerForward" */;
  if (*piVar1 == iVar4) {
    uVar3 = DAT_000430f8 /* "OwnerForward" */;
  }
  FUN_00043bbc(*(undefined4 *)(iVar4 + 0x230),piVar1[2],3,uVar3);
  return;
}


