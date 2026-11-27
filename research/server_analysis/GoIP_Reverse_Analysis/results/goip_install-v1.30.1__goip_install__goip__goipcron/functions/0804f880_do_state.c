/* FUNCTION do_state @ 0804f880 */

void do_state(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  char local_2d8 [512];
  undefined4 local_d8 [16];
  char local_98 [64];
  char local_58 [64];
  int local_18;
  undefined4 *local_14;
  
  local_14 = kahead;
  pcVar6 = local_58;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  pcVar6 = local_98;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar6[0] = '\0';
    pcVar6[1] = '\0';
    pcVar6[2] = '\0';
    pcVar6[3] = '\0';
    pcVar6 = pcVar6 + 4;
  }
  puVar5 = local_d8;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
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
      db_query("update goip set voip_state=\'%s\' where name=\'%s\'",local_d8,local_58);
    }
    else {
      sprintf(local_2d8,"STATE %d DISABLE",local_18);
      uVar4 = 0xffffffff;
      pcVar6 = local_2d8;
      do {
        if (uVar4 == 0) break;
        uVar4 = uVar4 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      sVar2 = sendto(phpsock,local_2d8,~uVar4 - 1,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



