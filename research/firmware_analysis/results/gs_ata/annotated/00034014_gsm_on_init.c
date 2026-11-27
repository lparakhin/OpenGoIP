/* 00034014 gsm_on_init */

void gsm_on_init(int param_1)

{
  char *__format;
  undefined4 uVar1;
  char acStack_28 [32];
  
  *(undefined1 *)(param_1 + 0x22e) = 0;
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x8e4) = 0;
  *(undefined4 *)(param_1 + 0x194) = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  if (*DAT_000340b4 == 0) {
    uVar1 = *DAT_000340b8;
    __format = DAT_000340c0 /* AT+IPR=%d */;
  }
  else {
    uVar1 = *DAT_000340b8;
    __format = DAT_000340bc /* AT+IPR=%d&W */;
  }
  sprintf(acStack_28,__format,uVar1);
  gsm_push_command(param_1,acStack_28,DAT_000340c4);
  start_timer(*(undefined4 *)(param_1 + 0x120),0xffffffff);
  _ata_load_state(param_1,DAT_000340c8 /* GSM INIT STATE */,DAT_000340cc,0x1e,1,0);
  return;
}


