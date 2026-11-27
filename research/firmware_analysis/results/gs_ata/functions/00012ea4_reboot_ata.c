/* 00012ea4 reboot_ata */

void reboot_ata(void)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = DAT_00012ed0;
  stop_timer(*DAT_00012ed0);
  iVar2 = all_lines_idle();
  if (iVar2 != 0) {
    ata_reboot();
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


