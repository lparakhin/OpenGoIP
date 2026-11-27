/* FUNCTION tel_list_delete @ 00402fa4 */

void tel_list_delete(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int *local_20;
  undefined4 local_14;
  undefined4 *local_10;
  
  puVar1 = tel_list_head;
  local_10 = tel_list_head;
  dlog("tel_list_delete","send_sms.c",0x14e,"start");
  if (puVar1 == param_1) {
    tel_list_head = *(undefined4 **)(param_1 + 0x10);
  }
  do {
    if (*(long *)(local_10 + 0x10) == 0) {
LAB_00403035:
      if (param_2 == 0) {
        local_14 = 0;
        if (param_1[0xc] == 0) {
          if (param_1[9] == 0) {
            if (param_1[8] != 0) {
              local_14 = param_1[8];
            }
          }
          else {
            local_14 = param_1[9];
          }
        }
        else {
          local_14 = param_1[0xc];
        }
        db_query("update sends set goipid=%d,`over`=1,sms_no=\'%d\',time=now() where id=%d",local_14
                 ,param_3,*param_1);
      }
      else {
        db_query("update sends set goipid=%d,error_no=%d,time=now() where id=%d",param_1[0xc],
                 param_2,*param_1);
      }
      send_json(&DAT_00412c3f,*param_1);
      *(int *)(*(long *)(param_1 + 0xe) + 8) = *(int *)(*(long *)(param_1 + 0xe) + 8) + -1;
      if (*(int *)(*(long *)(param_1 + 0xe) + 8) < 1) {
        msg_list_delete(*(undefined8 *)(param_1 + 0xe));
        for (local_20 = send_line_head; local_20 != (int *)0x0; local_20 = *(int **)(local_20 + 0xe)
            ) {
          if (local_20[4] == *local_20 + *(int *)(*(long *)(param_1 + 0xe) + 4)) {
            local_20[1] = 7;
            send_sms_do_last_send(local_20);
            local_20[4] = 0;
          }
        }
      }
      free(*(void **)(param_1 + 6));
      free(param_1);
      return;
    }
    if (*(undefined4 **)(local_10 + 0x10) == param_1) {
      *(undefined8 *)(local_10 + 0x10) = *(undefined8 *)(param_1 + 0x10);
      goto LAB_00403035;
    }
    local_10 = *(undefined4 **)(local_10 + 0x10);
  } while( true );
}



