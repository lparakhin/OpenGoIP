/* FUNCTION do_ussn @ 080507ba */

void do_ussn(char *param_1,sockaddr *param_2,socklen_t param_3)

{
  char cVar1;
  ssize_t sVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  char local_182c [2000];
  char local_105c [64];
  char local_101c [1500];
  char local_a40 [1500];
  char local_464 [64];
  int local_424;
  char local_420 [1024];
  undefined4 *local_20;
  int local_1c;
  int local_18;
  char *local_14;
  
  local_20 = kahead;
  memset(local_420,0,0x400);
  local_18 = 0;
  pcVar5 = local_464;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  memset(local_a40,0,0x5dc);
  memset(local_101c,0,0x5dc);
  pcVar5 = local_105c;
  for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5 = pcVar5 + 4;
  }
  memset(local_182c,0,2000);
  local_14 = local_a40;
  sscanf(param_1,"USSN:%d;id:%64[^;];password:%64[^;];msg:%1500c",&local_424,local_464,local_105c,
         local_a40);
  for (; *local_14 != '\0'; local_14 = local_14 + 1) {
    if (*local_14 == '\'') {
      local_101c[local_18] = '\\';
      local_18 = local_18 + 1;
    }
    local_101c[local_18] = *local_14;
    local_18 = local_18 + 1;
  }
  while ((local_20 != (undefined4 *)0x0 &&
         ((iVar3 = strcmp((char *)*local_20,local_464), iVar3 != 0 ||
          (iVar3 = strcmp((char *)local_20[4],local_105c), iVar3 != 0))))) {
    local_20 = (undefined4 *)local_20[0x48];
  }
  if (local_20 == (undefined4 *)0x0) {
    puts("recvive error");
    sprintf(local_420,"USSN %d ERROR not find this id:%s, or password error",local_424,local_464);
    uVar4 = 0xffffffff;
    pcVar5 = local_420;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_420,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    printf("recv ussd:%s\n",local_101c);
    for (local_1c = 0; local_1c < 5; local_1c = local_1c + 1) {
      if (local_20[local_1c + 7] == local_424) {
        fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
        break;
      }
    }
    if (local_1c == 5) {
      fwrite("a new recv msg\n",1,0xf,stderr);
      if (local_20[0xc] == local_1c + -1) {
        local_20[0xc] = 0;
      }
      else {
        local_20[0xc] = local_20[0xc] + 1;
      }
      local_20[local_20[0xc] + 7] = local_424;
      memset(local_182c,0,0x400);
      sprintf(local_182c,
              "insert into USSD (TERMID, USSD_RETURN , `INSERTTIME`) \t\t\t\tvalues (\'%s\',\'%s\', now())"
              ,local_464,local_101c);
      db_query("SET NAMES \'utf8\'");
      db_query(local_182c);
    }
    check_return_msg(local_101c,0,local_20[1],local_20[2],*local_20,local_20[3],0);
    sprintf(local_420,"USSN %d OK",local_424);
    puts("recvive ok");
    uVar4 = 0xffffffff;
    pcVar5 = local_420;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar1 = *pcVar5;
      pcVar5 = pcVar5 + 1;
    } while (cVar1 != '\0');
    sVar2 = sendto(phpsock,local_420,~uVar4 - 1,0,param_2,param_3);
    if (sVar2 < 0) {
      WriteToLog("sendto error");
    }
  }
  return;
}



