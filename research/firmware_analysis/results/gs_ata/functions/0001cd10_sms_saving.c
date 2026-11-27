/* 0001cd10 sms_saving */

void sms_saving(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x5bc);
  stop_timer(*(undefined4 *)(iVar1 + 8));
  if (*DAT_0001cd90 != 0) {
    write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,iVar1 + 0xde4,iVar1 + 0xdc4,iVar1 + 0x8dc,
              *(undefined4 *)(iVar1 + 0x8b4),0);
    return;
  }
  save_long_sms(iVar1,1,iVar1 + 0xde4,iVar1 + 0xdc4);
  return;
}


