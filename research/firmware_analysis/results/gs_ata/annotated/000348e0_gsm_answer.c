/* 000348e0 gsm_answer */

void gsm_answer(undefined4 param_1)

{
  gsm_push_command3(param_1,0,0);
  _ata_load_state(param_1,DAT_00034924 /* GSM IN CALL STATE */,DAT_00034928,0xffffffff,1,0);
  return;
}


