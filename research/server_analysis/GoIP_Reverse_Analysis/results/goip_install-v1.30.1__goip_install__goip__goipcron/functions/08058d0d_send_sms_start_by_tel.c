/* FUNCTION send_sms_start_by_tel @ 08058d0d */

undefined4 send_sms_start_by_tel(int param_1)

{
  int *piVar1;
  int *local_c;
  int local_8;
  
  piVar1 = send_line_head;
  local_c = send_line_head;
  local_8 = 0;
  dlog("send_sms_start_by_tel","send_sms.c",0xe0,"start");
  if (piVar1 != (int *)0x0) {
    for (; local_c != (int *)0x0; local_c = (int *)local_c[10]) {
      if (((*(int *)(local_c[6] + 0x130) != 0) && (local_c[1] == 0)) &&
         ((((*(int *)(param_1 + 0x10) == *local_c ||
            ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == *(int *)(local_c[6] + 8))
             ))) || ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x1c) != *local_c && (*(int *)(param_1 + 0x20) != *local_c)))))) {
        send_sms_start(local_c,param_1);
        return 0;
      }
      if ((*(int *)(local_c[6] + 0x130) != 0) &&
         ((((*(int *)(param_1 + 0x10) == *local_c ||
            ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == *(int *)(local_c[6] + 8))
             ))) || ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x1c) != *local_c && (*(int *)(param_1 + 0x20) != *local_c)))))) {
        local_8 = local_8 + 1;
      }
    }
    if ((local_8 == 0) && (*(int *)(param_1 + 0x1c) != 0)) {
      tel_list_delete(param_1,*(undefined4 *)(param_1 + 0x24),0);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return 0xffffffff;
}



