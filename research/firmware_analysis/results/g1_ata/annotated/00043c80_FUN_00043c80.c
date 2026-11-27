/* 00043c80 FUN_00043c80 */

void FUN_00043c80(int param_1,char *param_2)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  char *pcVar6;
  char *pcVar7;
  undefined4 unaff_lr;
  
  iVar1 = strncasecmp(param_2,DAT_00043d10 /* "KeepAlive" */,9);
  if (iVar1 == 0) {
    pcVar7 = (char *)0x0;
    pcVar6 = (char *)0x0;
    iVar1 = 0xf;
    do {
      iVar3 = strncasecmp(param_2 + 0x20,DAT_00043f3c /* "num" */,3);
      if (iVar3 == 0) {
        pcVar7 = param_2 + 0x40;
      }
      else {
        iVar3 = strncasecmp(param_2 + 0x20,DAT_00043f40 /* "state" */,5);
        if (iVar3 == 0) {
          pcVar6 = param_2 + 0x40;
        }
      }
      iVar1 = iVar1 + -1;
      param_2 = param_2 + 0xa0;
    } while (-1 < iVar1);
    if (pcVar7 == (char *)0x0 || pcVar6 == (char *)0x0) {
      return;
    }
    iVar1 = atoi(pcVar6);
    FUN_0003e1e4(0,DAT_00043f48 /* "partner_handle_keep_alive" */,DAT_00043f4c /* "partner.c" */,100,DAT_00043f44 /* "num=%s state=%d" */,pcVar7,iVar1);
    iVar1 = FUN_00042d14(*(undefined4 *)(param_1 + 0x210),pcVar7);
    if (iVar1 == 0) {
      iVar1 = atoi(pcVar6);
      uVar4 = FUN_00044194(param_1,pcVar7,iVar1);
      FUN_0001b2cc(*(undefined4 *)(param_1 + 0x210),uVar4);
    }
    else {
      iVar3 = atoi(pcVar6);
      *(int *)(iVar1 + 0xc) = iVar3;
      FUN_00041600(*(undefined4 *)(iVar1 + 4),0xffffffff);
      if ((0 < *(int *)(iVar1 + 0xc)) && (*(int *)(iVar1 + 0x10) != 0)) {
        FUN_0003e40c(0,DAT_00043f48 /* "partner_handle_keep_alive" */,DAT_00043f4c /* "partner.c" */,0x71);
        uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x210);
        *(undefined4 *)(iVar1 + 0x10) = 0;
        FUN_00042fc8(uVar4,*(undefined4 *)(iVar1 + 8),4);
        FUN_00043bbc(param_1,*(undefined4 *)(iVar1 + 8),4,DAT_00043f50 /* "PartnerForward" */);
      }
    }
  }
  else {
    iVar1 = strncasecmp(param_2,DAT_00043d14 /* "PartnerForward" */,0xe);
    if (iVar1 == 0) {
      pcVar7 = (char *)0x0;
      pcVar6 = (char *)0x0;
      iVar1 = 0xf;
      iVar3 = *(int *)(param_1 + 0x20c);
      do {
        iVar5 = strncasecmp(param_2 + 0x20,DAT_00044020 /* "num" */,3);
        if (iVar5 == 0) {
          pcVar7 = param_2 + 0x40;
        }
        else {
          iVar5 = strncasecmp(param_2 + 0x20,DAT_00044024 /* "state" */,5);
          if (iVar5 == 0) {
            pcVar6 = param_2 + 0x40;
          }
        }
        iVar1 = iVar1 + -1;
        param_2 = param_2 + 0xa0;
      } while (-1 < iVar1);
      if (pcVar7 == (char *)0x0 || pcVar6 == (char *)0x0) {
        return;
      }
      iVar1 = FUN_00042d14(*(undefined4 *)(iVar3 + 0x20c),pcVar7);
      if (iVar1 != 0) {
        iVar3 = strncmp(pcVar6,DAT_00044028 /* "reg" */,3);
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x14) = 1;
        }
        else {
          *(undefined4 *)(iVar1 + 0x14) = 0;
        }
      }
    }
    else {
      iVar1 = strncasecmp(param_2,DAT_00043d18 /* "OwnerForward" */,0xc);
      if (iVar1 != 0) {
        return;
      }
      pcVar7 = (char *)0x0;
      pcVar6 = (char *)0x0;
      iVar1 = 0xf;
      do {
        iVar3 = strncasecmp(param_2 + 0x20,DAT_000440f4 /* "num" */,3);
        if (iVar3 == 0) {
          pcVar7 = param_2 + 0x40;
        }
        else {
          iVar3 = strncasecmp(param_2 + 0x20,DAT_000440f8 /* "state" */,5);
          if (iVar3 == 0) {
            pcVar6 = param_2 + 0x40;
          }
        }
        iVar1 = iVar1 + -1;
        param_2 = param_2 + 0xa0;
      } while (-1 < iVar1);
      if (pcVar7 == (char *)0x0 || pcVar6 == (char *)0x0) {
        return;
      }
      iVar1 = FUN_00042d14(*(undefined4 *)(param_1 + 0x210),pcVar7);
      if (iVar1 != 0) {
        iVar3 = strncmp(pcVar6,DAT_000440fc /* "reg" */,3);
        if (iVar3 == 0) {
          *(undefined4 *)(iVar1 + 0x18) = 1;
        }
        else {
          *(undefined4 *)(iVar1 + 0x18) = 0;
        }
      }
    }
  }
  piVar2 = (int *)FUN_00042a1c(*(undefined4 *)(param_1 + 0x20c));
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (piVar2[4] == 0) {
    FUN_0003e40c(0,DAT_00043da8 /* "forward_idle_cli" */,DAT_00043dac /* "partner.c" */,0x4a,unaff_r4,unaff_r5,unaff_lr);
    iVar1 = *(int *)(*(int *)(param_1 + 0x20c) + 0x210);
    if (0 < *(int *)(iVar1 + 0x1a4)) {
      piVar2[4] = 1;
      FUN_00042fc8(iVar1,piVar2[2],3);
      uVar4 = DAT_00043db4 /* "OwnerForward" */;
      if (*piVar2 == param_1) {
        uVar4 = DAT_00043db0 /* "PartnerForward" */;
      }
      FUN_00043bbc(param_1,piVar2[2],3,uVar4);
      return;
    }
    return;
  }
  return;
}


