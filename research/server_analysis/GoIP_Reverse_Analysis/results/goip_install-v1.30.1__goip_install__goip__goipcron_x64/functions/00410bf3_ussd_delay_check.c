/* FUNCTION ussd_delay_check @ 00410bf3 */

void ussd_delay_check(int param_1)

{
  long local_10;
  
  for (local_10 = auto_ussd_head; local_10 != 0; local_10 = *(long *)(local_10 + 0x458)) {
    if ((*(int *)(local_10 + 0x34c) != 0) && (*(int *)(local_10 + 0x34c) < param_1)) {
      *(undefined4 *)(local_10 + 0x34c) = 0;
      *(int *)(local_10 + 0x344) = param_1;
      ussd_send(local_10);
    }
  }
  return;
}



