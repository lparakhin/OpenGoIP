/* 00016bc4 handle_cdr */

void handle_cdr(int param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char acStack_60 [32];
  char acStack_40 [32];
  char acStack_20 [16];
  
  iVar2 = *param_2 - 0x49;
  if (iVar2 != 0) {
    iVar2 = 1;
  }
  if (*(int *)(param_1 + 0x29c) == 0) {
    smb_log(param_1,DAT_00016ee4 /* call done:%d */,*(undefined4 *)(param_1 + 0x514));
  }
  if (iVar2 != 0) goto LAB_00016ed4;
  machine_limit_handler(*(undefined4 *)(param_1 + 0x514));
  if (-1 < *(int *)(param_1 + 0x514)) {
    iVar3 = *(int *)(param_1 + 0x520);
    iVar2 = *(int *)(param_1 + 0x524) + *(int *)(param_1 + 0x514);
    *(int *)(param_1 + 0x524) = iVar2;
    if (0 < iVar3) {
      uVar1 = __divsi3(iVar2,iVar3);
      *(undefined4 *)(param_1 + 0x518) = uVar1;
    }
    if (((*DAT_00016ee8 < 1) || (*DAT_00016eec < 1)) || (*DAT_00016ee8 < *(int *)(param_1 + 0x518)))
    {
      if ((0x1e < iVar3) && (iVar2 = *(int *)(param_1 + 0x518), 10 < iVar2)) {
        iVar3 = __divsi3(iVar2,10);
        *(int *)(param_1 + 0x518) = iVar2 + iVar3;
      }
    }
    else if (0x1d < iVar3) {
      line_limit_action(param_1,*DAT_00016eec,1);
    }
  }
  sprintf(acStack_20,DAT_00016ef0,*(undefined4 *)(param_1 + 0x518));
  sprintf(acStack_40,DAT_00016ef8 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00016ef4 /* ACD */);
  setsyscfg(acStack_40,acStack_20);
  if (0 < *(int *)(param_1 + 0x528)) {
    iVar2 = *(int *)(param_1 + 0x520);
    if (*(int *)(param_1 + 0x528) < iVar2) {
      *(int *)(param_1 + 0x528) = iVar2;
    }
    iVar4 = *(int *)(param_1 + 0x528);
    iVar2 = __divsi3(iVar2 * 100,iVar4);
    iVar3 = *DAT_00016efc;
    *(int *)(param_1 + 0x51c) = iVar2;
    if (((iVar3 < 1) || (*DAT_00016f00 < 1)) || (*DAT_00016f00 < iVar2)) {
      if ((0x1e < iVar4) && (iVar2 = *(int *)(param_1 + 0x51c), iVar2 < 0x50)) {
        iVar3 = __divsi3(iVar2,10);
        *(int *)(param_1 + 0x51c) = iVar2 + iVar3;
      }
    }
    else if (0x1d < iVar4) {
      line_limit_action(param_1,iVar3,2);
    }
  }
  sprintf(acStack_20,DAT_00016ef0,*(undefined4 *)(param_1 + 0x51c));
  sprintf(acStack_60,DAT_00016ef8 /* LINE%d_%s */,*(int *)(param_1 + 0x2ac) + 1,DAT_00016f04 /* ASR */);
  setsyscfg(acStack_60,acStack_20);
  set_callc(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x520));
  if (*(int *)(param_1 + 0x110) == 0) {
    if ((((0 < *DAT_00016f08) && (0 < *DAT_00016f0c)) && (0 < *(int *)(param_1 + 0x52c))) &&
       (*DAT_00016f08 <= *(int *)(param_1 + 0x52c))) {
      line_limit_action(param_1,*DAT_00016f0c,3);
    }
    if (((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_00016f10)) &&
       ((0 < *DAT_00016f14 &&
        ((0 < *(int *)(param_1 + 0x530) && (*DAT_00016f10 <= *(int *)(param_1 + 0x530))))))) {
      line_limit_action(param_1,*DAT_00016f14,4);
    }
  }
  iVar2 = *(int *)(param_1 + 0x514);
  if (*DAT_00016f18 < iVar2) {
LAB_00016e78:
    iVar2 = 0;
LAB_00016e7c:
    *(int *)(param_1 + 0x540) = iVar2;
  }
  else {
    if (0 < iVar2) {
      iVar2 = *(int *)(param_1 + 0x540) + 1;
      goto LAB_00016e7c;
    }
    if (*DAT_00016f18 < iVar2) goto LAB_00016e78;
  }
  if ((((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_00016f1c)) && (0 < *DAT_00016f20)) &&
     ((0 < *(int *)(param_1 + 0x540) && (*DAT_00016f1c <= *(int *)(param_1 + 0x540))))) {
    line_limit_action(param_1,*DAT_00016f20,5);
  }
  call_count_limit_change(*(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x514));
LAB_00016ed4:
  *(undefined4 *)(param_1 + 0x514) = 0;
  return;
}


