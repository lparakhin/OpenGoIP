/* 0003d044 svr_drop_call */

void svr_drop_call(undefined4 param_1)

{
  ata_emit_event(param_1,DAT_0003d050 /* GSMDropCall */,0);
  return;
}


