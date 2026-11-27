/* FUNCTION send_sms_do_last_send @ 08058237 */

void send_sms_do_last_send(int *param_1)

{
  char cVar1;
  time_t tVar2;
  ssize_t sVar3;
  uint uVar4;
  char *pcVar5;
  char local_4c4 [1200];
  int local_14;
  
  memset(local_4c4,0,0x4b0);
  local_14 = kahead;
  if (param_1[4] != 0) {
    dlog("send_sms_do_last_send","send_sms.c",0x2f,"start");
    for (; (local_14 != 0 && (*(int *)(local_14 + 4) != *param_1));
        local_14 = *(int *)(local_14 + 0x120)) {
    }
    if (local_14 != 0) {
      if (param_1[1] == 4) {
        sprintf(local_4c4,"SEND %d %d %s\n",param_1[4],*(int *)param_1[5],
                *(char **)(param_1[5] + 0x18));
      }
      else if (param_1[1] == 1) {
        dlog("send_sms_do_last_send","send_sms.c",0x39,"L_MSG");
        sprintf(local_4c4,"MSG %d %d %s\n",param_1[4],*(int *)(*(int *)(param_1[5] + 0x30) + 0x1c),
                *(char **)(*(int *)(param_1[5] + 0x30) + 0x18));
        dlog("send_sms_do_last_send","send_sms.c",0x3b,"L_MSG");
      }
      else if (param_1[1] == 2) {
        sprintf(local_4c4,"PASSWORD %d %s\n",param_1[4],*(char **)(local_14 + 0x10));
      }
      else if (param_1[1] == 7) {
        sprintf(local_4c4,"DONE %d\n",param_1[4]);
      }
      printf("****\n%s****\n",local_4c4);
      tVar2 = time((time_t *)0x0);
      param_1[7] = tVar2;
      if (local_4c4[0] != '\0') {
        uVar4 = 0xffffffff;
        pcVar5 = local_4c4;
        do {
          if (uVar4 == 0) break;
          uVar4 = uVar4 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        sVar3 = sendto(phpsock,local_4c4,~uVar4 - 1,0,(sockaddr *)(local_14 + 0x48),
                       *(socklen_t *)(local_14 + 0x58));
        if (sVar3 < 0) {
          puts("sendto error");
        }
      }
    }
  }
  return;
}



