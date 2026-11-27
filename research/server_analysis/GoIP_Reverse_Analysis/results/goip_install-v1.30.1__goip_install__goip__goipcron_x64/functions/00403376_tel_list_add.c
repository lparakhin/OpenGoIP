/* FUNCTION tel_list_add @ 00403376 */

void tel_list_add(int *param_1,int param_2,int param_3,char *param_4,int param_5,int param_6,
                 int param_7)

{
  int *piVar1;
  char *pcVar2;
  int *local_10;
  
  local_10 = tel_list_head;
  dlog("tel_list_add","send_sms.c",0x1ac,"tel_list_add start");
  while( true ) {
    if (local_10 == (int *)0x0) {
      dlog("tel_list_add","send_sms.c",0x1b1,
           "add sms plan, num:%s, msg_id:%d, tel_id:%d, prov_id:%d, line_id:%d",param_4,*param_1,
           param_2,param_5,param_6);
      piVar1 = calloc(1,0x48);
      *(int **)(piVar1 + 0xe) = param_1;
      piVar1[1] = *param_1;
      *piVar1 = param_2;
      piVar1[2] = param_3;
      pcVar2 = strdup(param_4);
      *(char **)(piVar1 + 6) = pcVar2;
      piVar1[3] = param_5;
      piVar1[4] = param_6;
      piVar1[5] = param_7;
      if (tel_list_head == (int *)0x0) {
        tel_list_head = piVar1;
      }
      else {
        for (local_10 = tel_list_head; *(long *)(local_10 + 0x10) != 0;
            local_10 = *(int **)(local_10 + 0x10)) {
        }
        *(int **)(local_10 + 0x10) = piVar1;
      }
      send_sms_start_by_tel(piVar1);
      return;
    }
    if (*local_10 == param_2) break;
    local_10 = *(int **)(local_10 + 0x10);
  }
  return;
}



