/* 00012b60 asr_resetting */

void asr_resetting(void)

{
  undefined4 *puVar1;
  tm *ptVar2;
  time_t local_c;
  
  puVar1 = DAT_00012be4;
  stop_timer(*DAT_00012be4);
  if (*DAT_00012be8 == '\0') {
    local_c = time((time_t *)0x0);
    ptVar2 = localtime(&local_c);
    if ((ptVar2->tm_hour != (uint)*DAT_00012bec) || (ptVar2->tm_min != (uint)*DAT_00012bf0))
    goto LAB_00012bc4;
  }
  all_lines_reset_asr();
LAB_00012bc4:
  set_timer_interval(*puVar1,DAT_00012bf4);
  start_timer(*puVar1,0xffffffff);
  return;
}


