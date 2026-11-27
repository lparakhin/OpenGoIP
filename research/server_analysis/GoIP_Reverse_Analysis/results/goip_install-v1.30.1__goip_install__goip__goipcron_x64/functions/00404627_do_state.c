/* FUNCTION do_state @ 00404627 */

void do_state(undefined8 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t __n;
  ssize_t sVar2;
  long lVar3;
  char *pcVar4;
  undefined8 *puVar5;
  char local_2e8 [512];
  undefined8 local_e8 [8];
  char local_a8 [64];
  char local_68 [68];
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar4 = local_68;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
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
  pcVar4 = local_a8;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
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
  puVar5 = local_e8;
  for (lVar3 = 8; lVar3 != 0; lVar3 = lVar3 + -1) {
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
  }
  __isoc99_sscanf(param_1,"STATE:%d;id:%64[^;];password:%64[^;];gsm_remain_state:%64s",&local_24,
                  local_68,local_a8,local_e8);
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_68), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_a8), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("state error");
  }
  else {
    iVar1 = check_disable_status(*(undefined4 *)(local_20 + 1));
    if (iVar1 == 0) {
      db_query("update goip set voip_state=\'%s\' where name=\'%s\'",local_e8,local_68);
    }
    else {
      sprintf(local_2e8,"STATE %d DISABLE",local_24);
      __n = strlen(local_2e8);
      sVar2 = sendto(phpsock,local_2e8,__n,0,param_2,param_3);
      if (sVar2 < 0) {
        WriteToLog("sendto err");
      }
    }
  }
  return;
}



