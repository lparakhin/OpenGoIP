/* FUNCTION do_recv @ 0040164b */

/* do_recv */

void __cdecl do_recv(void)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  size_t sVar4;
  int iVar5;
  size_t unaff_EBX;
  sockaddr *psVar6;
  int local_193c;
  size_t local_1564;
  size_t local_1560 [12];
  undefined4 auStack_1530 [15];
  char local_14f1;
  int local_14f0;
  char local_14ec [64];
  char local_14ac [1024];
  char local_10ac [3008];
  char local_4ec [64];
  sockaddr local_4ac [4];
  char local_46c [72];
  int local_424;
  int local_420;
  char local_41c [996];
  undefined4 uStack_38;
  undefined4 *puVar7;
  
  __alloca(unaff_EBX);
  memset(local_41c,0,0x400);
  pcVar2 = local_46c;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  psVar6 = local_4ac;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    psVar6->sa_family = 0;
    psVar6->sa_data[0] = '\0';
    psVar6->sa_data[1] = '\0';
    psVar6 = (sockaddr *)(psVar6->sa_data + 2);
  }
  pcVar2 = local_4ec;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  memset(local_10ac,0,3000);
  memset(local_14ac,0,0x400);
  pcVar2 = local_14ec;
  for (iVar5 = 0x10; iVar5 != 0; iVar5 = iVar5 + -1) {
    pcVar2[0] = '\0';
    pcVar2[1] = '\0';
    pcVar2[2] = '\0';
    pcVar2[3] = '\0';
    pcVar2 = pcVar2 + 4;
  }
  local_14f0 = 0;
  local_14f1 = '\0';
  local_1560[0] = 0;
  local_1564 = 0;
  pcVar2 = local_10ac;
  psVar6 = local_4ac;
  puVar7 = (undefined4 *)0x401785;
  sscanf(local_4ec,"RECEIVE:%d;id:%64[^;];password:%64[^;];srcnum:%64[^;];msg:%3000c");
  while (iVar5 = 0, puVar7 != (undefined4 *)0x0) {
    iVar5 = 0x4017a2;
    iVar1 = strcmp((char *)*puVar7,local_46c);
    if (iVar1 == 0) {
      puVar7 = (undefined4 *)(iVar5 + 8);
      iVar5 = 0x4017be;
      iVar1 = strcmp((char *)*puVar7,local_4ec);
      if (iVar1 == 0) break;
    }
    puVar7 = *(undefined4 **)(iVar5 + 0x2c);
  }
  if (iVar5 == 0) {
    printf("recvive error\n");
    sprintf(local_41c,"RECEIVE %d ERROR not find this id:%s, or password error",local_424,local_46c)
    ;
    iVar5 = strlen(local_41c);
    iVar5 = sendto(_phpsock,local_41c,iVar5,0,psVar6,(int)pcVar2);
    if (iVar5 < 0) {
      _WriteToLog();
    }
  }
  else {
    iVar5 = 0x40188c;
    printf("recv:num:%s;msg:%s\n",(char *)local_4ac,local_10ac);
    for (local_420 = 0; local_420 < 5; local_420 = local_420 + 1) {
      if (*(int *)(iVar5 + 0x14 + local_420 * 4) == local_424) {
        fprintf((FILE *)(_iob_exref + 0x40),"a old recv msg!!!!!!\n\n\n");
        break;
      }
    }
    if (local_420 == 5) {
      fprintf((FILE *)(_iob_exref + 0x40),"a new recv msg\n");
      if (*(int *)(iVar5 + 0x28) == local_420 + -1) {
        *(undefined4 *)(iVar5 + 0x28) = 0;
      }
      else {
        *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 1;
      }
      *(int *)(iVar5 + 0x14 + *(int *)(iVar5 + 0x28) * 4) = local_424;
      mysql_init();
      iVar5 = mysql_real_connect();
      if (iVar5 == 0) {
        pcVar2 = (char *)mysql_error();
        printf("Error connecting to database:%s\n",pcVar2);
        mysql_close();
        return;
      }
      memset(local_14ac,0,0x400);
      strcpy(local_14ac,"SET NAMES \'utf8\'");
      strlen(local_14ac);
      iVar5 = mysql_real_query();
      if (iVar5 == 0) {
        printf(&DAT_004091b7);
      }
      else {
        mysql_error();
        uStack_38 = 0x401a66;
        printf(&DAT_004091a2);
      }
      if ((char)local_4ac[0].sa_family == '+') {
        memset(local_14ac,0,0x400);
        sprintf(local_14ac,"select id, inter from prov order by id");
        local_193c = 0;
        strlen(local_14ac);
        iVar5 = mysql_real_query();
        if (iVar5 == 0) {
          mysql_store_result();
          printf(&DAT_00409202);
          for (; (iVar5 = mysql_fetch_row(), iVar5 != 0 && (local_193c < 10));
              local_193c = local_193c + 1) {
            uVar3 = strdup(*(char **)(iVar5 + 4));
            auStack_1530[local_193c + 1] = uVar3;
            sVar4 = strlen(*(char **)(iVar5 + 4));
            local_1560[local_193c + 1] = sVar4;
          }
        }
        else {
          pcVar2 = (char *)mysql_error();
          printf("sql error :%s[%s]\n",local_14ac,pcVar2);
        }
        mysql_free_result();
        memset(local_14ac,0,0x400);
        pcVar2 = local_4ac[0].sa_data + 3;
        sprintf(local_14ac,
                "(SELECT provider,tel,id,name,0 as level FROM receiver where tel like \'%%%s\') union (SELECT provider1,tel1,id,name1,1 FROM receiver where tel1 like \'%%%s\' ) union (SELECT provider2,tel2,id,name2,2 FROM receiver where tel2 like \'%%%s\' ) "
                ,pcVar2,pcVar2,pcVar2);
        strlen(local_14ac);
        iVar5 = mysql_real_query();
        if (iVar5 == 0) {
          printf(&DAT_00409317);
          mysql_store_result();
          local_193c = 0;
          while( true ) {
            pcVar2 = (char *)0x401cda;
            iVar5 = mysql_fetch_row();
            if ((iVar5 == 0) || (9 < local_193c)) goto LAB_00401e01;
            local_1560[0] = atoi(pcVar2);
            printf("get dianhua ben :%d",local_1560[0]);
            iVar1 = strncmp((char *)local_4ac,(char *)auStack_1530[local_1560[0]],
                            local_1560[local_1560[0]]);
            if ((iVar1 == 0) &&
               (iVar1 = strcmp(local_4ac[0].sa_data + (local_1560[local_1560[0]] - 2),
                               *(char **)(iVar5 + 4)), iVar1 == 0)) break;
            local_193c = local_193c + 1;
          }
          strncpy(local_14ec,*(char **)(iVar5 + 0xc),0x40);
          local_14f0 = atoi(*(char **)(iVar5 + 8));
          local_14f1 = atoi(*(char **)(iVar5 + 0x10));
          local_1564 = local_1560[0];
LAB_00401e01:
          mysql_free_result();
        }
        else {
          mysql_error();
          printf(&DAT_00409300);
        }
      }
      puVar7 = (undefined4 *)0x400;
      memset(local_14ac,0,0x400);
      sprintf(local_14ac,
              "insert into receive (srcnum,provid,msg,goipid,goipname,srcid,srcname,srclevel,`time`)                                 values (\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\',\'%s\',\'%d\', now())"
              ,(char *)local_4ac,local_1564,local_10ac,puVar7[1],(char *)*puVar7,local_14f0,
              local_14ec,(int)local_14f1);
      strlen(local_14ac);
      iVar5 = mysql_real_query();
      if (iVar5 == 0) {
        printf(&DAT_00409317);
      }
      else {
        mysql_error();
        printf(&DAT_00409300);
      }
      mysql_close();
    }
    sprintf(local_41c,"RECEIVE %d OK",local_424);
    printf("recvive ok\n");
    pcVar2 = local_41c;
    psVar6 = (sockaddr *)0x401f56;
    iVar5 = strlen(pcVar2);
    iVar5 = sendto(_phpsock,local_41c,iVar5,0,psVar6,(int)pcVar2);
    if (iVar5 < 0) {
      _WriteToLog();
    }
  }
  return;
}



