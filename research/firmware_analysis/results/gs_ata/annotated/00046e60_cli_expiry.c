/* 00046e60 cli_expiry */

void cli_expiry(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int iVar4;
  undefined4 unaff_lr;
  
  iVar4 = *param_1;
  if (param_1[4] != 0) {
    call_forward(*(undefined4 *)(iVar4 + 0x210),param_1[2],4);
    send_forward_msg(*(undefined4 *)(iVar4 + 0x230),param_1[2],4,DAT_00046ed4 /* OwnerForward */);
  }
  datalist_remove_data(*(undefined4 *)(iVar4 + 0x20c),param_1);
  if (param_1[1] != 0) {
    destroy_timer();
  }
  if ((void *)param_1[2] != (void *)0x0) {
    free((void *)param_1[2]);
  }
  free(param_1);
  piVar1 = (int *)get_idle_cli();
  if (piVar1 != (int *)0x0) {
    if (piVar1[4] == 0) {
      __debug_log(3,DAT_00046be4 /* forward_idle_cli */,DAT_00046be8 /* svr.c */,0xd7,DAT_00046bec /* CHECK POINT */,unaff_r4,unaff_r5,unaff_lr);
      iVar2 = *(int *)(iVar4 + 0x210);
      if (0 < *(int *)(iVar2 + 0x18c)) {
        piVar1[4] = 1;
        call_forward(iVar2,piVar1[2],3);
        uVar3 = DAT_00046bf4 /* PartnerForward */;
        if (*piVar1 == iVar4) {
          uVar3 = DAT_00046bf0 /* OwnerForward */;
        }
        send_forward_msg(*(undefined4 *)(iVar4 + 0x230),piVar1[2],3,uVar3);
        return;
      }
    }
  }
  return;
}


