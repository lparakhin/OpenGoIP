/* FUNCTION send_sms_do_last_send @ 00402099 */

void send_sms_do_last_send(int *param_1)

{
  sockaddr *__addr;
  socklen_t __addr_len;
  time_t tVar1;
  size_t __n;
  ssize_t sVar2;
  long lVar3;
  char *pcVar4;
  char local_4d8 [1208];
  long local_20;
  
  pcVar4 = local_4d8;
  for (lVar3 = 0x96; lVar3 != 0; lVar3 = lVar3 + -1) {
    pcVar4[0] = '\0';
    pcVar4[1] = '\0';
    pcVar4[2] = '\0';
    pcVar4[3] = '\0';
    pcVar4[4] = '\0';
    pcVar4[5] = '\0';
    pcVar4[6] = '\0';
    pcVar4[7] = '\0';
    pcVar4 = pcVar4 + 8;
  }
  local_20 = kahead;
  if (param_1[4] != 0) {
    dlog("send_sms_do_last_send","send_sms.c",0x2f,"start");
    for (; (local_20 != 0 && (*(int *)(local_20 + 8) != *param_1));
        local_20 = *(long *)(local_20 + 0x138)) {
    }
    if (local_20 != 0) {
      if (param_1[1] == 4) {
        sprintf(local_4d8,"SEND %d %d %s\n",param_1[4],**(int **)(param_1 + 6),
                *(char **)(*(long *)(param_1 + 6) + 0x18));
      }
      else if (param_1[1] == 1) {
        dlog("send_sms_do_last_send","send_sms.c",0x39,"L_MSG");
        sprintf(local_4d8,"MSG %d %d %s\n",param_1[4],
                *(int *)(*(long *)(*(long *)(param_1 + 6) + 0x38) + 0x20),
                *(char **)(*(long *)(*(long *)(param_1 + 6) + 0x38) + 0x18));
        dlog("send_sms_do_last_send","send_sms.c",0x3b,"L_MSG");
      }
      else if (param_1[1] == 2) {
        sprintf(local_4d8,"PASSWORD %d %s\n",param_1[4],*(char **)(local_20 + 0x18));
      }
      else if (param_1[1] == 7) {
        sprintf(local_4d8,"DONE %d\n",param_1[4]);
      }
      printf("****\n%s****\n",local_4d8);
      tVar1 = time((time_t *)0x0);
      param_1[10] = (int)tVar1;
      if (local_4d8[0] != '\0') {
        __addr_len = *(socklen_t *)(local_20 + 0x70);
        __addr = (sockaddr *)(local_20 + 0x60);
        __n = strlen(local_4d8);
        sVar2 = sendto(phpsock,local_4d8,__n,0,__addr,__addr_len);
        if (sVar2 < 0) {
          puts("sendto error");
        }
      }
    }
  }
  return;
}



