/* FUNCTION do_record @ 00401fa3 */

/* do_record */

void __cdecl do_record(char *param_1,sockaddr *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  char local_90c [1028];
  int local_508;
  int local_504;
  int local_500;
  char local_4fc [64];
  char local_4bc [80];
  char local_46c [68];
  int local_428;
  int local_424;
  int local_420;
  char local_41c [1036];
  undefined4 *local_10;
  
  local_10 = _kahead;
  memset(local_41c,0,0x400);
  pcVar1 = local_46c;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = pcVar1 + 4;
  }
  memset(local_4bc,0,0x41);
  pcVar1 = local_4fc;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    pcVar1[0] = '\0';
    pcVar1[1] = '\0';
    pcVar1[2] = '\0';
    pcVar1[3] = '\0';
    pcVar1 = pcVar1 + 4;
  }
  local_508 = 0;
  memset(local_90c,0,0x400);
  iVar2 = strncmp(param_1,"RECORD",6);
  if (iVar2 == 0) {
    local_508 = 1;
  }
  if (local_508 == 0) {
    sscanf(param_1,"EXPIRY:%d;id:%64[^;];password:%64[^;];exp:%d");
  }
  else {
    sscanf(param_1,"RECORD:%d;id:%64[^;];password:%64[^;];dir:%d;num:%s");
  }
  while ((local_10 != (undefined4 *)0x0 &&
         ((iVar2 = strcmp((char *)*local_10,local_46c), iVar2 != 0 ||
          (iVar2 = strcmp((char *)local_10[2],local_4fc), iVar2 != 0))))) {
    local_10 = (undefined4 *)local_10[0xb];
  }
  if (local_10 == (undefined4 *)0x0) {
    printf("recvive error\n");
    if (local_508 == 0) {
      sprintf(local_41c,"EXPIRY %d ERROR not find this id:%s, or password error",local_428,local_46c
             );
    }
    else {
      sprintf(local_41c,"RECORD %d ERROR not find this id:%s, or password error",local_428,local_46c
             );
    }
    iVar2 = strlen(local_41c);
    iVar2 = sendto(_phpsock,local_41c,iVar2,0,param_2,param_3);
    if (iVar2 < 0) {
      _WriteToLog();
    }
  }
  else {
    printf("recv:num:%s;dir:%d;exp:%d;\n",local_4bc,local_500,local_504);
    for (local_420 = 0; local_420 < 5; local_420 = local_420 + 1) {
      if (local_10[local_420 + 5] == local_428) {
        fprintf((FILE *)(_iob_exref + 0x40),"a old recv msg!!!!!!\n\n\n");
        break;
      }
    }
    if (local_420 == 5) {
      fprintf((FILE *)(_iob_exref + 0x40),"a new recv msg\n");
      if (local_10[10] == local_420 + -1) {
        local_10[10] = 0;
      }
      else {
        local_10[10] = local_10[10] + 1;
      }
      local_10[local_10[10] + 5] = local_428;
      mysql_init();
      iVar2 = mysql_real_connect();
      if (iVar2 == 0) {
        pcVar1 = (char *)mysql_error();
        printf("Error connecting to database:%s\n",pcVar1);
        mysql_close();
        return;
      }
      memset(local_90c,0,0x400);
      if (local_508 == 0) {
        sprintf(local_90c,
                "update record set expiry=\ncase expiry\nwhen \'-1\' then \'%d\'\nelse expiry\nend\n where goipid=\'%d\' order by `time` desc limit 1"
                ,local_504,local_10[1]);
      }
      else {
        sprintf(local_90c,
                "insert into record (goipid,dir,num,`time`)                                 values (\'%d\',\'%d\',\'%s\', now())"
                ,local_10[1],local_500,local_4bc);
      }
      strlen(local_90c);
      local_424 = mysql_real_query();
      if (local_424 == 0) {
        printf(&DAT_00409317);
      }
      else {
        mysql_error();
        printf(&DAT_00409300);
      }
      mysql_close();
    }
    if (local_508 == 0) {
      sprintf(local_41c,"EXPIRY %d OK",local_428);
    }
    else {
      sprintf(local_41c,"RECORD %d OK",local_428);
    }
    printf("recvive ok\n");
    iVar2 = strlen(local_41c);
    iVar2 = sendto(_phpsock,local_41c,iVar2,0,param_2,param_3);
    if (iVar2 < 0) {
      _WriteToLog();
    }
  }
  return;
}



