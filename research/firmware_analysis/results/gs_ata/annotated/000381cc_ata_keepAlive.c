/* 000381cc ata_keepAlive */

void ata_keepAlive(void)

{
  undefined4 uVar1;
  
  uVar1 = create_timer(DAT_000381f4,0,DAT_000381f0);
  *DAT_000381f8 = uVar1;
  ata_keepalive();
  return;
}


