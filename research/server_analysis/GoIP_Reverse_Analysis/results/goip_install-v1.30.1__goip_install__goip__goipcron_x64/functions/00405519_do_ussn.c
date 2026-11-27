/* FUNCTION do_ussn @ 00405519 */

void do_ussn(undefined8 param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  size_t sVar2;
  ssize_t sVar3;
  long lVar4;
  char *pcVar5;
  char local_1858 [2000];
  char local_1088 [64];
  char local_1048 [1504];
  char local_a68 [1504];
  char local_488 [76];
  int local_43c;
  char local_438 [1032];
  char *local_30;
  int local_28;
  int local_24;
  undefined8 *local_20;
  
  local_20 = kahead;
  pcVar5 = local_438;
  for (lVar4 = 0x80; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  local_28 = 0;
  pcVar5 = local_488;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_a68;
  for (lVar4 = 0xbb; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pcVar5 = local_1048;
  for (lVar4 = 0xbb; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5[0] = '\0';
  pcVar5[1] = '\0';
  pcVar5[2] = '\0';
  pcVar5[3] = '\0';
  pcVar5 = local_1088;
  for (lVar4 = 8; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  pcVar5 = local_1858;
  for (lVar4 = 0xfa; lVar4 != 0; lVar4 = lVar4 + -1) {
    pcVar5[0] = '\0';
    pcVar5[1] = '\0';
    pcVar5[2] = '\0';
    pcVar5[3] = '\0';
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\0';
    pcVar5 = pcVar5 + 8;
  }
  local_30 = local_a68;
  __isoc99_sscanf(param_1,"USSN:%d;id:%64[^;];password:%64[^;];msg:%1500c",&local_43c,local_488,
                  local_1088,local_a68);
  while (*local_30 != '\0') {
    if (*local_30 == '\'') {
      local_1048[local_28] = '\\';
      local_28 = local_28 + 1;
    }
    local_1048[local_28] = *local_30;
    local_30 = local_30 + 1;
    local_28 = local_28 + 1;
  }
  while ((local_20 != (undefined8 *)0x0 &&
         ((iVar1 = strcmp((char *)*local_20,local_488), iVar1 != 0 ||
          (iVar1 = strcmp((char *)local_20[3],local_1088), iVar1 != 0))))) {
    local_20 = (undefined8 *)local_20[0x27];
  }
  if (local_20 == (undefined8 *)0x0) {
    puts("recvive error");
    sprintf(local_438,"USSN %d ERROR not find this id:%s, or password error",local_43c,local_488);
    sVar2 = strlen(local_438);
    sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
    if (sVar3 < 0) {
      WriteToLog("sendto err");
    }
  }
  else {
    printf("recv ussd:%s\n",local_1048);
    for (local_24 = 0; local_24 < 5; local_24 = local_24 + 1) {
      if (*(int *)((long)local_20 + ((long)local_24 + 0xc) * 4) == local_43c) {
        fwrite("a old recv msg!!!!!!\n\n\n",1,0x17,stderr);
        break;
      }
    }
    if (local_24 == 5) {
      fwrite("a new recv msg\n",1,0xf,stderr);
      if (*(int *)((long)local_20 + 0x44) == local_24 + -1) {
        *(undefined4 *)((long)local_20 + 0x44) = 0;
      }
      else {
        *(int *)((long)local_20 + 0x44) = *(int *)((long)local_20 + 0x44) + 1;
      }
      *(int *)((long)local_20 + ((long)*(int *)((long)local_20 + 0x44) + 0xc) * 4) = local_43c;
      memset(local_1858,0,0x400);
      sprintf(local_1858,
              "insert into USSD (TERMID, USSD_RETURN , `INSERTTIME`) \t\t\t\tvalues (\'%s\',\'%s\', now())"
              ,local_488,local_1048);
      db_query("SET NAMES \'utf8\'");
      db_query(local_1858);
    }
    check_return_msg(local_1048,0,*(undefined4 *)(local_20 + 1),
                     *(undefined4 *)((long)local_20 + 0xc),*local_20,*(undefined4 *)(local_20 + 2),0
                    );
    sprintf(local_438,"USSN %d OK",local_43c);
    puts("recvive ok");
    sVar2 = strlen(local_438);
    sVar3 = sendto(phpsock,local_438,sVar2,0,param_2,param_3);
    if (sVar3 < 0) {
      WriteToLog("sendto error");
    }
  }
  return;
}



