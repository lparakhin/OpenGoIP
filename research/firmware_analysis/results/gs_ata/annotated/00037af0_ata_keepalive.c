/* 00037af0 ata_keepalive */

void ata_keepalive(void)

{
  undefined4 *puVar1;
  
  puVar1 = DAT_00037b1c;
  stop_timer(*DAT_00037b1c);
  setsyscfg(DAT_00037b24 /* ALIVING */,DAT_00037b20);
  start_timer(*puVar1,0xffffffff);
  return;
}


