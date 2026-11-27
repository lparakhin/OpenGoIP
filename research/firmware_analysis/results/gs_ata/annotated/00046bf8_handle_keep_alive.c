/* 00046bf8 handle_keep_alive */

void handle_keep_alive(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  char *__nptr;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_lr;
  
  iVar5 = 0;
  __nptr = (char *)0x0;
  iVar4 = 0xf;
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00046dac /* num */,3);
    if (iVar2 == 0) {
      iVar5 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00046db0 /* state */,5);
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
  __debug_log(4,DAT_00046db8 /* handle_keep_alive */,DAT_00046dbc /* svr.c */,0xf1,DAT_00046db4 /* num=%s state=%d */,iVar5,iVar4);
  iVar4 = search_exist_num(*(undefined4 *)(param_1 + 0x20c),iVar5);
  if (iVar4 == 0) {
    iVar4 = atoi(__nptr);
    uVar3 = client_create(param_1,iVar5,iVar4);
    datalist_append(*(undefined4 *)(param_1 + 0x20c),uVar3);
  }
  else {
    iVar5 = atoi(__nptr);
    *(int *)(iVar4 + 0xc) = iVar5;
    start_timer(*(undefined4 *)(iVar4 + 4),0xffffffff);
    uVar3 = *(undefined4 *)(iVar4 + 0xc);
    uVar6 = *(undefined4 *)(iVar4 + 0x10);
    __debug_log(4,DAT_00046db8 /* handle_keep_alive */,DAT_00046dbc /* svr.c */,0xfc,DAT_00046dc0 /* state=%d cf=%d */,uVar3,uVar6);
    if ((0 < *(int *)(iVar4 + 0xc)) &&
       (*(undefined4 *)(iVar4 + 0x14) = 0, *(int *)(iVar4 + 0x10) != 0)) {
      __debug_log(3,DAT_00046db8 /* handle_keep_alive */,DAT_00046dbc /* svr.c */,0x100,DAT_00046dc4 /* CHECK POINT */,uVar3,uVar6);
      uVar3 = *(undefined4 *)(param_1 + 0x210);
      *(undefined4 *)(iVar4 + 0x10) = 0;
      call_forward(uVar3,*(undefined4 *)(iVar4 + 8),4);
      send_forward_msg(*(undefined4 *)(param_1 + 0x230),*(undefined4 *)(iVar4 + 8),4,DAT_00046dc8 /* OwnerForward */);
    }
  }
  piVar1 = (int *)get_idle_cli();
  if ((piVar1 != (int *)0x0) && (piVar1[4] == 0)) {
    __debug_log(3,DAT_00046be4 /* forward_idle_cli */,DAT_00046be8 /* svr.c */,0xd7,DAT_00046bec /* CHECK POINT */,unaff_r4,unaff_r5,unaff_lr);
    iVar5 = *(int *)(param_1 + 0x210);
    if (0 < *(int *)(iVar5 + 0x18c)) {
      piVar1[4] = 1;
      call_forward(iVar5,piVar1[2],3);
      uVar3 = DAT_00046bf4 /* PartnerForward */;
      if (*piVar1 == param_1) {
        uVar3 = DAT_00046bf0 /* OwnerForward */;
      }
      send_forward_msg(*(undefined4 *)(param_1 + 0x230),piVar1[2],3,uVar3);
      return;
    }
  }
  return;
}


