/* FUNCTION tel_list_add @ 080594c0 */

void tel_list_add(int *param_1,int param_2,int param_3,char *param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  char *pcVar2;
  int *local_c;
  
  local_c = tel_list_head;
  dlog("tel_list_add","send_sms.c",0x1ac,"tel_list_add start");
  while( true ) {
    if (local_c == (int *)0x0) {
      dlog("tel_list_add","send_sms.c",0x1b1,
           "add sms plan, num:%s, msg_id:%d, tel_id:%d, prov_id:%d, line_id:%d",param_4,*param_1,
           param_2,param_5,param_6);
      piVar1 = calloc(1,0x38);
      piVar1[0xc] = (int)param_1;
      piVar1[1] = *param_1;
      *piVar1 = param_2;
      piVar1[2] = param_3;
      pcVar2 = strdup(param_4);
      piVar1[6] = (int)pcVar2;
      piVar1[3] = param_5;
      piVar1[4] = param_6;
      piVar1[5] = param_7;
      if (tel_list_head == (int *)0x0) {
        tel_list_head = piVar1;
      }
      else {
        for (local_c = tel_list_head; local_c[0xd] != 0; local_c = (int *)local_c[0xd]) {
        }
        local_c[0xd] = (int)piVar1;
      }
      send_sms_start_by_tel(piVar1);
      return;
    }
    if (*local_c == param_2) break;
    local_c = (int *)local_c[0xd];
  }
  return;
}



