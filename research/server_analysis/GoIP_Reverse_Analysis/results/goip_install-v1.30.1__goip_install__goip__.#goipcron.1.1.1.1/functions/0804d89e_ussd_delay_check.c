/* FUNCTION ussd_delay_check @ 0804d89e */

void ussd_delay_check(int param_1)

{
  int local_8;
  
  for (local_8 = auto_ussd_head; local_8 != 0; local_8 = *(int *)(local_8 + 0x454)) {
    if ((*(int *)(local_8 + 0x34c) != 0) && (*(int *)(local_8 + 0x34c) < param_1)) {
      *(undefined4 *)(local_8 + 0x34c) = 0;
      *(int *)(local_8 + 0x344) = param_1;
      ussd_send(local_8);
    }
  }
  return;
}



