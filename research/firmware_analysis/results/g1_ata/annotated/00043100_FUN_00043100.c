/* 00043100 FUN_00043100 */

void FUN_00043100(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  char *__nptr;
  int iVar5;
  undefined4 unaff_lr;
  
  iVar5 = 0;
  __nptr = (char *)0x0;
  iVar4 = 0xf;
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_000432ac /* "num" */,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_000432b0 /* "state" */,5);
      if (iVar2 == 0) {
        __nptr = (char *)(param_2 + 0x40);
      }
    }
    iVar4 = iVar4 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar4);
  if (iVar5 == 0 || __nptr == (char *)0x0) {
    return;
  }
  iVar4 = atoi(__nptr);
  FUN_0003e1e4(0,DAT_000432b8 /* "handle_keep_alive" */,DAT_000432bc /* "svr.c" */,0xef,DAT_000432b4 /* "num=%s state=%d" */,iVar5,iVar4);
  iVar4 = FUN_00042d14(*(undefined4 *)(param_1 + 0x20c),iVar5);
  if (iVar4 == 0) {
    iVar4 = atoi(__nptr);
    uVar3 = FUN_00043410(param_1,iVar5,iVar4);
    FUN_0001b2cc(*(undefined4 *)(param_1 + 0x20c),uVar3);
  }
  else {
    iVar5 = atoi(__nptr);
    *(int *)(iVar4 + 0xc) = iVar5;
    FUN_00041600(*(undefined4 *)(iVar4 + 4),0xffffffff);
    FUN_0003e1e4(0,DAT_000432b8 /* "handle_keep_alive" */,DAT_000432bc /* "svr.c" */,0xfa,DAT_000432c0 /* "state=%d cf=%d" */,*(undefined4 *)(iVar4 + 0xc),
                 *(undefined4 *)(iVar4 + 0x10));
    if ((0 < *(int *)(iVar4 + 0xc)) &&
       (*(undefined4 *)(iVar4 + 0x14) = 0, *(int *)(iVar4 + 0x10) != 0)) {
      FUN_0003e40c(0,DAT_000432b8 /* "handle_keep_alive" */,DAT_000432bc /* "svr.c" */,0xfe);
      uVar3 = *(undefined4 *)(param_1 + 0x210);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      FUN_00042fc8(uVar3,*(undefined4 *)(iVar4 + 8),4);
      FUN_00043bbc(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar4 + 8),4,DAT_000432c4 /* "OwnerForward" */);
    }
  }
  piVar1 = (int *)FUN_00042a1c();
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] != 0) {
      return;
    }
    FUN_0003e40c(0,DAT_000430f0 /* "forward_idle_cli" */,DAT_000430f4 /* "svr.c" */,0xd5,unaff_r4,unaff_r5,unaff_lr);
    iVar5 = *(int *)(param_1 + 0x210);
    if (0 < *(int *)(iVar5 + 0x1a4)) {
      piVar1[4] = 1;
      FUN_00042fc8(iVar5,piVar1[2],3);
      uVar3 = DAT_000430fc /* "PartnerForward" */;
      if (*piVar1 == param_1) {
        uVar3 = DAT_000430f8 /* "OwnerForward" */;
      }
      FUN_00043bbc(*(undefined4 *)(param_1 + 0x230),piVar1[2],3,uVar3);
      return;
    }
    return;
  }
  return;
}


