/* 00019280 ata_in_setting */

void ata_in_setting(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_000192f8;
  iVar3 = 0;
  if (0 < *DAT_000192f8) {
    do {
      iVar2 = get_channel_by_id(iVar3);
      iVar3 = iVar3 + 1;
      if (iVar2 != 0) {
        cli_update();
        svr_update(iVar2);
        *(undefined4 *)(iVar2 + 0x820) = 0xffffffff;
        disable_in(iVar2);
        *(undefined4 *)(iVar2 + 0x81c) = 0xffffffff;
        disable_out(iVar2);
        if (0 < *(int *)(*(int *)(iVar2 + 0x5ac) + 0x18c)) {
          gsm_call_forward_setting();
        }
      }
    } while (iVar3 < *piVar1);
    return;
  }
  return;
}


