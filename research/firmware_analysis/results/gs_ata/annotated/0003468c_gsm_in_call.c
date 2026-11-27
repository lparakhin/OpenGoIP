/* 0003468c gsm_in_call */

void gsm_in_call(int param_1)

{
  *(undefined1 *)(param_1 + 0x22e) = 0;
  _ata_load_state(param_1,DAT_000346c0 /* GSM IN CALL STATE */,DAT_000346c4,0xffffffff,1,0);
  return;
}


