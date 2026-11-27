/* 00012dd8 ata_rebooting */

void ata_rebooting(void)

{
  undefined4 *puVar1;
  time_t tVar2;
  tm *ptVar3;
  int iVar4;
  int local_c;
  
  puVar1 = DAT_00012e88;
  stop_timer(*DAT_00012e88);
  if (*DAT_00012e8c == '\0') {
    tVar2 = time((time_t *)0x0);
    local_c = tVar2 + *DAT_00012e90;
    ptVar3 = localtime(&local_c);
    if ((ptVar3->tm_hour != (uint)*DAT_00012e94) || (ptVar3->tm_min != (uint)*DAT_00012e98))
    goto LAB_00012e68;
  }
  iVar4 = all_lines_idle();
  if (iVar4 != 0) {
    ata_reboot();
    return;
  }
  start_timer(*DAT_00012e9c,0xffffffff);
LAB_00012e68:
  set_timer_interval(*puVar1,DAT_00012ea0);
  start_timer(*puVar1,0xffffffff);
  return;
}


