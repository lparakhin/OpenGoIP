/* FUNCTION do_state @ 0804960e */

void do_state(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_2d8 [512];
  char local_d8 [64];
  char local_98 [64];
  char local_58 [64];
  int local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar5 = local_58;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_98;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  pcVar5 = local_d8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  sscanf(param_1,"STATE:%d;id:%64[^;];password:%64[^;];gsm_remain_state:%64s",&local_18,local_58,
         local_98,local_d8);
  for (; local_14 != (undefined4 *)0x0; local_14 = (undefined4 *)local_14[0x48]) {
    iVar3 = strcmp((char *)*local_14,local_58);
    if (iVar3 == 0) {
      iVar3 = strcmp((char *)local_14[4],local_98);
      if (iVar3 == 0) break;
    }
  }
  if (local_14 == (undefined4 *)0x0) {
    puts("state error");
  }
  else {
    iVar3 = check_disable_status(local_14[1]);
    if (iVar3 == 0) {
      snprintf(local_2d8,0x200,"update goip set voip_state=\'%s\' where name=\'%s\'",local_d8,
               local_58);
      my_mysql_query(local_2d8);
    }
    else {
      sprintf(local_2d8,"STATE %d DISABLE",local_18);
      uVar4 = 0xffffffff;
      pcVar5 = local_2d8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_2d8,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



