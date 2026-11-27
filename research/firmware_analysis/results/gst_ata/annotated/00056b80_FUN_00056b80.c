/* 00056b80 FUN_00056b80 */

void FUN_00056b80(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  int iVar4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  char *__nptr;
  int iVar5;
  int iVar6;
  char *__s1;
  undefined4 unaff_lr;
  
  iVar4 = 0;
  __nptr = (char *)0x0;
  iVar5 = 0;
  do {
    iVar6 = iVar4 * 0xa0;
    __s1 = (char *)(param_2 + iVar6 + 0x20);
    iVar2 = strncasecmp(__s1,DAT_00056d24 /* "num" */,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + iVar6 + 0x40;
    }
    else {
      iVar2 = strncasecmp(__s1,DAT_00056d28 /* "state" */,5);
      if (iVar2 == 0) {
        __nptr = (char *)(param_2 + iVar6 + 0x40);
      }
    }
    iVar4 = iVar4 + 1;
  } while (iVar4 != 0x10);
  if (iVar5 == 0 || __nptr == (char *)0x0) {
    return;
  }
  iVar4 = atoi(__nptr);
  FUN_000520dc(0,DAT_00056d30 /* "handle_keep_alive" */,DAT_00056d34 /* "svr.c" */,0xf7,DAT_00056d2c /* "num=%s state=%d" */,iVar5,iVar4);
  iVar4 = FUN_00056644(*(undefined4 *)(param_1 + 0x20c),iVar5);
  if (iVar4 == 0) {
    iVar4 = atoi(__nptr);
    uVar3 = FUN_00056aec(param_1,iVar5,iVar4);
    FUN_000234fc(*(undefined4 *)(param_1 + 0x20c),uVar3);
  }
  else {
    iVar5 = atoi(__nptr);
    *(int *)(iVar4 + 0xc) = iVar5;
    FUN_00055218(*(undefined4 *)(iVar4 + 4),0xffffffff);
    FUN_000520dc(0,DAT_00056d30 /* "handle_keep_alive" */,DAT_00056d34 /* "svr.c" */,DAT_00056d3c,DAT_00056d38 /* "state=%d cf=%d" */,*(undefined4 *)(iVar4 + 0xc),
                 *(undefined4 *)(iVar4 + 0x10));
    if ((0 < *(int *)(iVar4 + 0xc)) &&
       (*(undefined4 *)(iVar4 + 0x14) = 0, *(int *)(iVar4 + 0x10) != 0)) {
      FUN_00052308(0,DAT_00056d30 /* "handle_keep_alive" */,DAT_00056d34 /* "svr.c" */,DAT_00056d40);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      FUN_00056694(*(undefined4 *)(param_1 + 0x210),*(undefined4 *)(iVar4 + 8),4);
      FUN_00057860(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar4 + 8),4,DAT_00056d44 /* "OwnerForward" */);
    }
  }
  piVar1 = (int *)FUN_00056730();
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] != 0) {
      return;
    }
    FUN_00052308(0,DAT_00056a3c /* "forward_idle_cli" */,DAT_00056a40 /* "svr.c" */,0xdd,unaff_r4,unaff_r5,unaff_r6,unaff_lr);
    if (0 < *(int *)(*(int *)(param_1 + 0x210) + 0x1ac)) {
      piVar1[4] = 1;
      FUN_00056694(*(undefined4 *)(param_1 + 0x210),piVar1[2],3);
      uVar3 = DAT_00056a48 /* "PartnerForward" */;
      if (*piVar1 == param_1) {
        uVar3 = DAT_00056a44 /* "OwnerForward" */;
      }
      FUN_00057860(*(undefined4 *)(param_1 + 0x230),piVar1[2],3,uVar3);
      return;
    }
    return;
  }
  return;
}


