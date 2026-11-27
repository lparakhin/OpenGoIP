/* FUNCTION send_sms_recv @ 00402566 */

void send_sms_recv(undefined4 *param_1,char *param_2)

{
  int iVar1;
  long lVar2;
  char *pcVar3;
  undefined4 local_64;
  int local_60;
  int local_5c;
  char local_58 [68];
  int local_14;
  char *local_10;
  
  pcVar3 = local_58;
  for (lVar2 = 8; lVar2 != 0; lVar2 = lVar2 + -1) {
    pcVar3[0] = '\0';
    pcVar3[1] = '\0';
    pcVar3[2] = '\0';
    pcVar3[3] = '\0';
    pcVar3[4] = '\0';
    pcVar3[5] = '\0';
    pcVar3[6] = '\0';
    pcVar3[7] = '\0';
    pcVar3 = pcVar3 + 8;
  }
  __isoc99_sscanf(param_2,"%s %d",local_58,&local_5c);
  dlog("send_sms_recv","send_sms.c",0x75,"line_id:%d, cmd:%s, %d, line_status:%d, send_id:%d",
       *param_1,local_58,local_5c,param_1[1],param_1[4]);
  if (param_1[4] == local_5c) {
    iVar1 = param_1[1];
    if (iVar1 == 2) {
      iVar1 = strcmp(local_58,"SEND");
      if (iVar1 == 0) {
        param_1[0xb] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
    }
    else if (iVar1 == 4) {
      __isoc99_sscanf(param_2,"%*s %*s %d",&local_60);
      if (**(int **)(param_1 + 6) == local_60) {
        iVar1 = strcmp(local_58,"OK");
        if (iVar1 == 0) {
          local_64 = 0;
          __isoc99_sscanf(param_2,"%*s %*s %d %d",&local_60,&local_64);
          tel_list_delete(*(undefined8 *)(param_1 + 6),0,local_64);
          send_sms_start_by_line(param_1,1);
        }
        else {
          iVar1 = strcmp(local_58,"WAIT");
          if (iVar1 == 0) {
            param_1[0xb] = 3;
          }
          else {
            iVar1 = strcmp(local_58,"ERROR");
            if (iVar1 == 0) {
              local_14 = 500;
              for (local_10 = param_2; (*local_10 != ':' && (*local_10 != '\0'));
                  local_10 = local_10 + 1) {
              }
              if (*local_10 == ':') {
                local_10 = local_10 + 1;
                local_14 = atoi(local_10);
              }
              send_sms_error(param_1,local_14);
            }
          }
        }
      }
    }
    else if (iVar1 == 1) {
      iVar1 = strcmp(local_58,"SEND");
      if (iVar1 == 0) {
        param_1[0xb] = 3;
        param_1[1] = 4;
        send_sms_do_last_send(param_1);
      }
      else {
        iVar1 = strcmp(local_58,"PASSWORD");
        if (iVar1 == 0) {
          param_1[0xb] = 3;
          param_1[1] = 2;
          send_sms_do_last_send(param_1);
        }
        else {
          strcmp(local_58,"ERROR");
        }
      }
    }
  }
  return;
}



