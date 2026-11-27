/* 00034aa8 gsm_err_status */

void gsm_err_status(int param_1)

{
  ata_emit_event(*(undefined4 *)(param_1 + 0x10c),DAT_00034acc /* GSMDropCall */,0);
  gsm_drop_call(param_1);
  return;
}


