/* FUNCTION tel_list_delete @ 08059143 */

void tel_list_delete(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 *local_10;
  undefined4 local_c;
  int *local_8;
  
  puVar1 = tel_list_head;
  local_10 = tel_list_head;
  dlog("tel_list_delete","send_sms.c",0x14e,"start");
  if (puVar1 == param_1) {
    tel_list_head = (undefined4 *)param_1[0xd];
  }
  do {
    if (local_10[0xd] == 0) {
LAB_080591b6:
      if (param_2 == 0) {
        local_c = 0;
        if (param_1[0xb] == 0) {
          if (param_1[8] == 0) {
            if (param_1[7] != 0) {
              local_c = param_1[7];
            }
          }
          else {
            local_c = param_1[8];
          }
        }
        else {
          local_c = param_1[0xb];
        }
        db_query("update sends set goipid=%d,`over`=1,sms_no=\'%d\',time=now() where id=%d",local_c,
                 param_3,*param_1);
      }
      else {
        db_query("update sends set goipid=%d,error_no=%d,time=now() where id=%d",param_1[0xb],
                 param_2,*param_1);
      }
      send_json(&DAT_0805da2b,*param_1);
      *(int *)(param_1[0xc] + 8) = *(int *)(param_1[0xc] + 8) + -1;
      if (*(int *)(param_1[0xc] + 8) < 1) {
        msg_list_delete(param_1[0xc]);
        for (local_8 = send_line_head; local_8 != (int *)0x0; local_8 = (int *)local_8[10]) {
          if (local_8[4] == *(int *)(param_1[0xc] + 4) + *local_8) {
            local_8[1] = 7;
            send_sms_do_last_send(local_8);
            local_8[4] = 0;
          }
        }
      }
      free((void *)param_1[6]);
      free(param_1);
      return;
    }
    if ((undefined4 *)local_10[0xd] == param_1) {
      local_10[0xd] = param_1[0xd];
      goto LAB_080591b6;
    }
    local_10 = (undefined4 *)local_10[0xd];
  } while( true );
}



