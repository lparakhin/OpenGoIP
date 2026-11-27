/* 00047e24 partner_handle_keep_alive */

void partner_handle_keep_alive(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar5;
  char *__nptr;
  int iVar6;
  undefined4 unaff_lr;
  
  iVar6 = 0;
  __nptr = (char *)0x0;
  iVar5 = 0xf;
  do {
    iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00047fb0 /* num */,3);
    if (iVar2 == 0) {
      iVar6 = param_2 + 0x40;
    }
    else {
      iVar2 = strncasecmp((char *)(param_2 + 0x20),DAT_00047fb4 /* state */,5);
      if (iVar2 == 0) {
        __nptr = (char *)(param_2 + 0x40);
      }
    }
    iVar5 = iVar5 + -1;
    param_2 = param_2 + 0xa0;
  } while (-1 < iVar5);
  if (iVar6 == 0 || __nptr == (char *)0x0) {
    return;
  }
  iVar2 = atoi(__nptr);
  iVar5 = iVar6;
  __debug_log(4,DAT_00047fbc /* partner_handle_keep_alive */,DAT_00047fc0 /* partner.c */,100,DAT_00047fb8 /* num=%s state=%d */,iVar6,iVar2);
  iVar3 = search_exist_num(*(undefined4 *)(param_1 + 0x210),iVar6);
  if (iVar3 == 0) {
    iVar5 = atoi(__nptr);
    uVar4 = partner_client_create(param_1,iVar6,iVar5);
    datalist_append(*(undefined4 *)(param_1 + 0x210),uVar4);
  }
  else {
    iVar6 = atoi(__nptr);
    *(int *)(iVar3 + 0xc) = iVar6;
    start_timer(*(undefined4 *)(iVar3 + 4),0xffffffff);
    if ((0 < *(int *)(iVar3 + 0xc)) && (*(int *)(iVar3 + 0x10) != 0)) {
      __debug_log(3,DAT_00047fbc /* partner_handle_keep_alive */,DAT_00047fc0 /* partner.c */,0x71,DAT_00047fc4 /* CHECK POINT */,iVar5,iVar2);
      uVar4 = *(undefined4 *)(*(int *)(param_1 + 0x20c) + 0x210);
      *(undefined4 *)(iVar3 + 0x10) = 0;
      call_forward(uVar4,*(undefined4 *)(iVar3 + 8),4);
      send_forward_msg(param_1,*(undefined4 *)(iVar3 + 8),4,DAT_00047fc8 /* PartnerForward */);
    }
  }
  piVar1 = (int *)get_idle_cli(*(undefined4 *)(param_1 + 0x20c));
  if ((piVar1 != (int *)0x0) && (piVar1[4] == 0)) {
    __debug_log(3,DAT_00047e10 /* forward_idle_cli */,DAT_00047e14 /* partner.c */,0x4a,DAT_00047e18 /* CHECK POINT */,unaff_r4,unaff_r5,unaff_lr);
    iVar6 = *(int *)(*(int *)(param_1 + 0x20c) + 0x210);
    if (0 < *(int *)(iVar6 + 0x18c)) {
      piVar1[4] = 1;
      call_forward(iVar6,piVar1[2],3);
      uVar4 = DAT_00047e20 /* OwnerForward */;
      if (*piVar1 == param_1) {
        uVar4 = DAT_00047e1c /* PartnerForward */;
      }
      send_forward_msg(param_1,piVar1[2],3,uVar4);
      return;
    }
  }
  return;
}


