/* FUNCTION send_sms_start_by_tel @ 00402ae3 */

undefined8 send_sms_start_by_tel(long param_1)

{
  int *piVar1;
  int local_14;
  int *local_10;
  
  piVar1 = send_line_head;
  local_10 = send_line_head;
  local_14 = 0;
  dlog("send_sms_start_by_tel","send_sms.c",0xe0,"start");
  if (piVar1 != (int *)0x0) {
    for (; local_10 != (int *)0x0; local_10 = *(int **)(local_10 + 0xe)) {
      if (((*(int *)(*(long *)(local_10 + 8) + 0x14c) != 0) && (local_10[1] == 0)) &&
         ((((*(int *)(param_1 + 0x10) == *local_10 ||
            ((*(int *)(param_1 + 0x10) == 0 &&
             (*(int *)(param_1 + 0xc) == *(int *)(*(long *)(local_10 + 8) + 0xc))))) ||
           ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x20) != *local_10 && (*(int *)(param_1 + 0x24) != *local_10)))))) {
        send_sms_start(local_10,param_1);
        return 0;
      }
      if ((*(int *)(*(long *)(local_10 + 8) + 0x14c) != 0) &&
         ((((*(int *)(param_1 + 0x10) == *local_10 ||
            ((*(int *)(param_1 + 0x10) == 0 &&
             (*(int *)(param_1 + 0xc) == *(int *)(*(long *)(local_10 + 8) + 0xc))))) ||
           ((*(int *)(param_1 + 0x10) == 0 && (*(int *)(param_1 + 0xc) == 0)))) &&
          ((*(int *)(param_1 + 0x20) != *local_10 && (*(int *)(param_1 + 0x24) != *local_10)))))) {
        local_14 = local_14 + 1;
      }
    }
    if ((local_14 == 0) && (*(int *)(param_1 + 0x20) != 0)) {
      tel_list_delete(param_1,*(undefined4 *)(param_1 + 0x28),0);
    }
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  return 0xffffffff;
}



