/* 000346d4 gsm_no_answer */

void gsm_no_answer(int param_1)

{
  gsm_out_call2();
  ata_emit_event(*(undefined4 *)(param_1 + 0x10c),DAT_000346f4 /* GSMDropCall */,0);
  return;
}


