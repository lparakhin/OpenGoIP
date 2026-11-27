
/* FUNCTION ___mingw_CRTStartup @ 00401100 */

void ___mingw_CRTStartup(void)

{
  int *piVar1;
  undefined4 *puVar2;
  UINT uExitCode;
  char **local_10;
  _startupinfo local_c;
  
  _SetUnhandledExceptionFilter_4((LPTOP_LEVEL_EXCEPTION_FILTER)&LAB_00401000);
  __fpreset();
  local_c.newmode = 0;
  ___getmainargs(&__argc,&DAT_0040b000,&local_10,__CRT_glob,&local_c);
  if (__CRT_fmode != 0) {
    __fmode = __CRT_fmode;
    if (_iob_exref != (code *)0x0) {
      __setmode(*(int *)(_iob_exref + 0x10),__CRT_fmode);
    }
    if (_iob_exref != (code *)0xffffffe0) {
      __setmode(*(int *)(_iob_exref + 0x30),__CRT_fmode);
    }
    if (_iob_exref != (code *)0xffffffc0) {
      __setmode(*(int *)(_iob_exref + 0x50),__CRT_fmode);
    }
  }
  piVar1 = (int *)___p__fmode();
  *piVar1 = __fmode;
  __pei386_runtime_relocator();
  puVar2 = (undefined4 *)___p__environ();
  uExitCode = _main(__argc,DAT_0040b000,(char **)*puVar2);
  __cexit();
                    /* WARNING: Subroutine does not return */
  _ExitProcess_4(uExitCode);
}



/* FUNCTION mainCRTStartup @ 00401220 */

/* mainCRTStartup */

void __cdecl mainCRTStartup(void)

{
  __set_app_type(1);
                    /* WARNING: Subroutine does not return */
  ___mingw_CRTStartup();
}



/* FUNCTION atexit @ 00401260 */

/* atexit */

void __cdecl atexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x0040126a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  atexit();
  return;
}



/* FUNCTION ___do_sjlj_init @ 00401280 */

void ___do_sjlj_init(void)

{
  ___w32_sharedptr_initialize();
  return;
}



/* FUNCTION _WriteToLog @ 00401290 */

undefined4 _WriteToLog(void)

{
  char *param3;
  time_t tVar1;
  char *in_stack_00000004;
  undefined4 local_10;
  undefined4 local_c;
  FILE *local_8;
  
  local_8 = (FILE *)fopen(PTR_s_goipsms_log_00408000,"a+");
  if (local_8 == (FILE *)0x0) {
    _OutputDebugStringA_4("Log file open failed.");
    local_10 = 0xffffffff;
  }
  else {
    tVar1 = time((time_t *)0x0);
    local_c = (undefined4)tVar1;
    param3 = (char *)ctime((time_t *)&local_c);
    fprintf(local_8,"%s %s",in_stack_00000004,param3);
    fclose(local_8);
    local_10 = 0;
  }
  return local_10;
}



/* FUNCTION _InitService @ 0040131b */

undefined4 _InitService(void)

{
  undefined4 uVar1;
  
  _OutputDebugStringA_4("Monitoring started.");
  uVar1 = _WriteToLog();
  return uVar1;
}



/* FUNCTION _ControlHandler @ 00401344 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __cdecl _ControlHandler(int param_1)

{
  if (param_1 == 1) {
    _OutputDebugStringA_4("Monitoring stopped.");
    _WriteToLog();
    _DAT_0040b08c = 0;
    DAT_0040b084 = 1;
    _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
  }
  else if (param_1 == 5) {
    _OutputDebugStringA_4("Monitoring stopped.");
    _WriteToLog();
    _DAT_0040b08c = 0;
    DAT_0040b084 = 1;
    _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
  }
  else {
    _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
  }
  return;
}



/* FUNCTION _ServiceMain @ 0040140d */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void _ServiceMain(void)

{
  CHAR local_4c [16];
  _MEMORYSTATUS local_3c;
  int local_10;
  
  __ServiceStatus = 0x30;
  DAT_0040b084 = 2;
  _DAT_0040b088 = 5;
  _DAT_0040b08c = 0;
  _DAT_0040b090 = 0;
  _DAT_0040b094 = 0;
  _DAT_0040b098 = 0;
  _hStatus = _RegisterServiceCtrlHandlerA_8("MemoryStatus",_ControlHandler);
  if (_hStatus != (SERVICE_STATUS_HANDLE)0x0) {
    local_10 = _InitService();
    if (local_10 == 0) {
      DAT_0040b084 = 4;
      _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
      _WriteToLog();
      if (DAT_0040b084 == 4) {
        _GlobalMemoryStatus_4(&local_3c);
        _OutputDebugStringA_4(local_4c);
        real_main();
        DAT_0040b084 = 1;
        _DAT_0040b08c = 0xffffffff;
        _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
      }
    }
    else {
      DAT_0040b084 = 1;
      _DAT_0040b08c = 0xffffffff;
      _SetServiceStatus_8(_hStatus,(LPSERVICE_STATUS)&_ServiceStatus);
    }
  }
  return;
}



/* FUNCTION _main @ 00401557 */

int __cdecl _main(int _Argc,char **_Argv,char **_Env)

{
  size_t in_stack_ffffffc0;
  SERVICE_TABLE_ENTRYA local_1c;
  undefined4 local_14;
  undefined4 local_10;
  
  __alloca(in_stack_ffffffc0);
  ___main();
  if (1 < _Argc) {
    PTR_s_goipsms_log_00408000 = (undefined *)strdup(_Argv[1]);
  }
  if (_Argc < 3) {
    getcfg((undefined *)0x0);
  }
  else {
    getcfg(_Argv[2]);
  }
  local_1c.lpServiceName = "goipcron";
  local_1c.lpServiceProc = _ServiceMain;
  local_14 = 0;
  local_10 = 0;
  _StartServiceCtrlDispatcherA_4(&local_1c);
  return 0;
}



/* FUNCTION free_telstr @ 00401600 */

/* free_telstr */

void __cdecl free_telstr(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_8;
  
  local_8 = *(undefined4 **)((int)param_1 + 4);
  while (local_8 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_8;
    free(local_8);
    local_8 = puVar1;
  }
  free(*(void **)((int)param_1 + 8));
  free(param_1);
  return;
}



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



/* FUNCTION keepalive_sendto @ 00402540 */

/* keepalive_sendto */

void __cdecl keepalive_sendto(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  sockaddr *psVar5;
  size_t unaff_EBX;
  time_t tVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined *puStack0000002c;
  undefined *puStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  char local_123c [4476];
  undefined4 *local_c0;
  char local_bc [32];
  char local_9c [64];
  char local_5c [72];
  undefined4 uStack_14;
  int in_stack_fffffff0;
  
  __alloca(unaff_EBX);
  local_c0 = _kahead;
  memset(local_5c,0,0x40);
  memset(local_9c,0,0x40);
  sscanf(local_5c,"req:%d;id:%[^;];pass:%[^;];num:%[^;];");
  printf("ka buf:%s\n id:%s pass:%s",local_9c,local_5c,local_9c);
  pcVar8 = local_123c;
  memset(pcVar8,0,0xdac);
  do {
    if (local_c0 == (undefined4 *)0x0) {
LAB_00402656:
      uVar3 = (uint)*(ushort *)(pcVar8 + 2);
      uVar4 = ntohs(*(ushort *)(pcVar8 + 2));
      pcVar8 = (char *)inet_ntoa((in_addr)((_union_1226 *)(uVar3 + 4))->S_un_b);
      pcVar9 = 
      "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\' where name=\'%s\' and password=\'%s\'"
      ;
      sprintf(local_123c,
              "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\' where name=\'%s\' and password=\'%s\'"
              ,pcVar8,uVar4 & 0xffff,local_bc,local_5c,local_9c);
      mysql_init();
      uStack0000003c = 0;
      uStack00000038 = 0;
      uStack00000034 = _dbport;
      puStack00000030 = _dbname;
      puStack0000002c = _password;
      iVar2 = mysql_real_connect();
      if (iVar2 == 0) {
        pcVar8 = (char *)mysql_error();
        printf("Error connecting to database:%s\n",pcVar8);
        memset(local_123c,0,0xdac);
        pcVar8 = "reg:%d;status:%d;";
        sprintf(local_123c,"reg:%d;status:%d;",in_stack_fffffff0,0x130);
        iVar2 = strlen(local_123c);
        iVar2 = sendto(_phpsock,local_123c,iVar2,0,(sockaddr *)pcVar8,in_stack_fffffff0);
        if (iVar2 < 0) {
          _WriteToLog();
        }
        mysql_close();
      }
      else {
        psVar5 = (sockaddr *)strlen(local_123c);
        iVar2 = mysql_real_query();
        if (iVar2 == 0) {
          printf(&DAT_00409317);
        }
        else {
          mysql_error();
          uStack_14 = 0x402849;
          printf(&DAT_00409300);
        }
        memset(local_123c,0,0xdac);
        iVar2 = 0x40288d;
        lVar7 = mysql_affected_rows();
        if (lVar7 == 0) {
          uStack_14 = 0x4028e2;
          sprintf(local_123c,"reg:%d;status:%d;",iVar2,0x194);
        }
        else {
          uStack_14 = 0x4028bb;
          sprintf(local_123c,"reg:%d;status:%d;",iVar2,200);
        }
        iVar2 = strlen(local_123c);
        iVar2 = sendto(_phpsock,local_123c,iVar2,0,psVar5,(int)pcVar9);
        if (iVar2 < 0) {
          _WriteToLog();
        }
        mysql_close();
      }
      return;
    }
    pcVar8 = (char *)*local_c0;
    iVar2 = strcmp(pcVar8,local_5c);
    puVar1 = local_c0;
    if (iVar2 == 0) {
      pcVar8 = (char *)0x0;
      tVar6 = time((time_t *)0x0);
      puVar1[3] = (int)tVar6;
      goto LAB_00402656;
    }
    local_c0 = (undefined4 *)local_c0[0xb];
  } while( true );
}



/* FUNCTION telpush @ 0040294c */

/* telpush */

void __cdecl telpush(int param_1)

{
  **(undefined4 **)(param_1 + 0xa4) = *(undefined4 *)(*(int *)(param_1 + 0xb8) * 4 + _telhead);
  *(undefined4 *)(*(int *)(param_1 + 0xb8) * 4 + _telhead) = *(undefined4 *)(param_1 + 0xa4);
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa8) = 0;
  return;
}



/* FUNCTION telpop @ 004029b0 */

/* telpop */

undefined4 __cdecl telpop(int param_1)

{
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 *local_c;
  
  if (*(int *)(*(int *)(param_1 + 0xb8) * 4 + _telhead) == 0) {
    local_18 = 0xffffffff;
  }
  else {
    local_10 = *(undefined4 **)(*(int *)(param_1 + 0xb8) * 4 + _telhead);
    local_14 = (undefined4 *)0x0;
    for (; local_10 != (undefined4 *)0x0; local_10 = (undefined4 *)*local_10) {
      for (local_c = (undefined4 *)local_10[1];
          (local_c != (undefined4 *)0x0 && (local_c[1] != param_1));
          local_c = (undefined4 *)*local_c) {
      }
      if (local_c == (undefined4 *)0x0) break;
      local_14 = local_10;
    }
    if (local_10 == (undefined4 *)0x0) {
      local_18 = 0xffffffff;
    }
    else {
      *(undefined4 *)(param_1 + 0xa0) = local_10[2];
      *(undefined4 **)(param_1 + 0xa4) = local_10;
      if (local_14 == (undefined4 *)0x0) {
        *(undefined4 *)(*(int *)(param_1 + 0xb8) * 4 + _telhead) =
             **(undefined4 **)(*(int *)(param_1 + 0xb8) * 4 + _telhead);
      }
      else {
        *local_14 = *local_10;
      }
      *(undefined4 *)(param_1 + 0xa8) = local_10[3];
      local_18 = 0;
    }
  }
  return local_18;
}



/* FUNCTION dolastsend @ 00402ad2 */

/* dolastsend */

void __cdecl dolastsend(int param_1)

{
  int iVar1;
  char acStack_4a6 [1186];
  
  memset(acStack_4a6 + -0x16,0,0x4b0);
  iVar1 = strcmp(*(char **)(param_1 + 0xac),"SEND");
  if (iVar1 == 0) {
    sprintf(acStack_4a6 + -0x16,"%s %d %d %s\n",*(char **)(param_1 + 0xac),*(int *)(param_1 + 0x48),
            *(int *)(param_1 + 0xa8),*(char **)(param_1 + 0xa0));
  }
  else {
    iVar1 = strcmp(*(char **)(param_1 + 0xac),"MSG");
    if (iVar1 == 0) {
      sprintf(acStack_4a6 + -0x16,"%s %d %d %s\n",*(char **)(param_1 + 0xac),
              *(int *)(param_1 + 0x48),_msglen,&_sendsmsg);
    }
    else {
      iVar1 = strcmp(*(char **)(param_1 + 0xac),"PASSWORD");
      if (iVar1 == 0) {
        sprintf(acStack_4a6 + -0x16,"%s %d %s\n",*(char **)(param_1 + 0xac),*(int *)(param_1 + 0x48)
                ,(char *)(param_1 + 0x4c));
      }
    }
  }
  printf("****\n%s****\n",acStack_4a6 + -0x16);
  iVar1 = strlen(acStack_4a6 + -0x16);
  iVar1 = sendto(*(SOCKET *)(param_1 + 0x9c),acStack_4a6 + -0x16,iVar1,0,
                 (sockaddr *)(param_1 + 0x8c),_addrlen);
  if (iVar1 < 0) {
    printf("sendto error\n");
  }
  return;
}



/* FUNCTION dosend @ 00402c8a */

/* dosend */

void __cdecl dosend(int param_1)

{
  int iVar1;
  
  printf("dosend\n");
  iVar1 = telpop(param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(param_1 + 0xb0) = 3;
    *(undefined **)(param_1 + 0xac) = &DAT_004096a3;
    *(undefined ***)(param_1 + 0xc4) = &_issend;
    *(undefined4 *)(param_1 + 0xc0) = 4;
    dolastsend(param_1);
  }
  else {
    *(undefined **)(param_1 + 0xac) = &DAT_004096bf;
    *(undefined **)(param_1 + 0xc4) = &_isok;
    *(undefined4 *)(param_1 + 0xc0) = 0;
  }
  return;
}



/* FUNCTION dooksend @ 00402d15 */

/* dooksend */

void __cdecl dooksend(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *local_dc4;
  char local_dbc [3512];
  
  printf("dooksend\n");
  memset(local_dbc,0,0xdac);
  local_dc4 = *(char **)(param_1 + 0xbc);
  do {
    pcVar1 = local_dc4 + 1;
    cVar2 = *local_dc4;
    local_dc4 = pcVar1;
  } while (cVar2 != ' ');
  iVar3 = atoi(pcVar1);
  sprintf(local_dbc,"update sends set over=1,goipid=%d where id=%d and messageid=%d",
          *(int *)(param_1 + 4),iVar3,_sendid);
  strlen(local_dbc);
  iVar4 = mysql_real_query();
  if (iVar4 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  if (*(int *)(param_1 + 0xa8) == iVar3) {
    free_telstr(*(void **)(param_1 + 0xa4));
    iVar3 = telpop(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xb0) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xac) = &DAT_004096bf;
      *(undefined **)(param_1 + 0xc4) = &_isok;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  return;
}



/* FUNCTION dosendwait @ 00402e9d */

/* dosendwait */

void __cdecl dosendwait(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *local_c;
  
  local_c = *(char **)(param_1 + 0xbc);
  do {
    pcVar1 = local_c + 1;
    cVar2 = *local_c;
    local_c = pcVar1;
  } while (cVar2 != ' ');
  iVar3 = atoi(pcVar1);
  if (*(int *)(param_1 + 0xa8) == iVar3) {
    *(undefined4 *)(param_1 + 0xb0) = 3;
  }
  return;
}



/* FUNCTION dosenderror @ 00402eec */

/* dosenderror */

void __cdecl dosenderror(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 *puVar3;
  char *pcVar4;
  char *param2;
  
  pcVar4 = *(char **)(param_1 + 0xbc);
  do {
    param2 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = param2;
  } while (cVar1 != ' ');
  printf("dosenderror:%d:%s\n",*(int *)(param_1 + 0xa8),param2);
  iVar2 = atoi(param2);
  if (*(int *)(param_1 + 0xa8) == iVar2) {
    puVar3 = (undefined4 *)calloc(1,8);
    puVar3[1] = param_1;
    *puVar3 = *(undefined4 *)(*(int *)(param_1 + 0xa4) + 4);
    *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4) = puVar3;
    *(undefined4 *)(param_1 + 0xb0) = 0;
    *(char **)(param_1 + 0xac) = "ERRORSEND";
    dosendtimeout(param_1);
  }
  return;
}



/* FUNCTION dosendtimeout @ 00402fb3 */

/* dosendtimeout */

void __cdecl dosendtimeout(int param_1)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int local_10;
  undefined4 *local_c;
  
  printf("dosendtimeout\n");
  iVar2 = *(int *)(param_1 + 0xb0);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  if (iVar2 < 1) {
    for (local_10 = 0; local_10 < _goipnum; local_10 = local_10 + 1) {
      iVar2 = local_10 * 200 + _goiphead;
      if (((*(int *)(iVar2 + 0x9c) != -1) &&
          (iVar3 = strcmp(*(char **)(iVar2 + 0xac),"OK"), iVar3 == 0)) &&
         (*(int *)(iVar2 + 0xb8) == *(int *)(param_1 + 0xb8))) {
        bVar1 = false;
        for (local_c = *(undefined4 **)(*(int *)(param_1 + 0xa4) + 4); local_c != (undefined4 *)0x0;
            local_c = (undefined4 *)*local_c) {
          if (local_c[1] == iVar2) {
            bVar1 = true;
            break;
          }
        }
        if (!bVar1) {
          *(undefined4 *)(iVar2 + 0xa4) = *(undefined4 *)(param_1 + 0xa4);
          *(undefined4 *)(iVar2 + 0xa0) = *(undefined4 *)(param_1 + 0xa0);
          *(undefined4 *)(iVar2 + 0xa8) = *(undefined4 *)(param_1 + 0xa8);
          *(undefined4 *)(iVar2 + 0xb0) = 3;
          *(undefined **)(iVar2 + 0xac) = &DAT_004096a3;
          *(undefined ***)(iVar2 + 0xc4) = &_issend;
          *(undefined4 *)(iVar2 + 0xc0) = 4;
          dotimeout(iVar2);
          break;
        }
      }
    }
    if (_goipnum <= local_10) {
      telpush(param_1);
    }
    iVar2 = strcmp(*(char **)(param_1 + 0xac),"ERRORSEND");
    if (iVar2 == 0) {
      iVar2 = telpop(param_1);
      if (iVar2 == 0) {
        *(undefined **)(param_1 + 0xac) = &DAT_004096a3;
        *(undefined4 *)(param_1 + 0xb0) = 4;
        dolastsend(param_1);
      }
      else {
        *(undefined **)(param_1 + 0xac) = &DAT_004096bf;
        *(undefined **)(param_1 + 0xc4) = &_isok;
        *(undefined4 *)(param_1 + 0xc0) = 0;
      }
    }
    else {
      dotimeout(param_1);
    }
  }
  else {
    dolastsend(param_1);
  }
  return;
}



/* FUNCTION dotimeout @ 004031d0 */

/* dotimeout */

void __cdecl dotimeout(int param_1)

{
  int iVar1;
  
  printf("dotimeout:%d\n",*(int *)(param_1 + 0xb0));
  iVar1 = *(int *)(param_1 + 0xb0);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  if (iVar1 < 1) {
    printf("do rmsg\n");
    *(undefined4 *)(param_1 + 0xb0) = 0x14;
    *(undefined **)(param_1 + 0xac) = &DAT_00409796;
    *(undefined ***)(param_1 + 0xc4) = &_isrmsg;
    *(undefined4 *)(param_1 + 0xc0) = 1;
  }
  else {
    dolastsend(param_1);
  }
  return;
}



/* FUNCTION dormsg @ 00403251 */

/* dormsg */

void __cdecl dormsg(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0xb0);
  *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + -1;
  if (iVar1 < 1) {
    *(undefined4 *)(param_1 + 0xb0) = 6;
    *(undefined **)(param_1 + 0xac) = &DAT_004096d9;
    *(undefined ***)(param_1 + 0xc4) = &_ismsg;
    *(undefined4 *)(param_1 + 0xc0) = 4;
    dotimeout(param_1);
  }
  return;
}



/* FUNCTION dopass @ 004032ad */

/* dopass */

void __cdecl dopass(int param_1)

{
  *(undefined4 *)(param_1 + 0xb0) = 3;
  *(char **)(param_1 + 0xac) = "PASSWORD";
  dolastsend(param_1);
  return;
}



/* FUNCTION goip_handleEvent @ 004032da */

/* goip_handleEvent */

void __cdecl goip_handleEvent(int param_1,char *param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  printf("handle:%s,%s,%d\n",param_2,*(char **)(param_1 + 0xac),*(int *)(param_1 + 4));
  pcVar2 = (char *)0x0;
  while( true ) {
    if (*(int *)(param_1 + 0xc0) <= (int)pcVar2) {
      return;
    }
    pcVar3 = param_2;
    iVar1 = strcmp(*(char **)((int)pcVar2 * 8 + *(int *)(param_1 + 0xc4)),param_2);
    if (iVar1 == 0) break;
    pcVar2 = pcVar3 + 1;
  }
  (**(code **)((int)pcVar3 * 8 + 4 + *(int *)(param_1 + 0xc4)))(param_1);
  return;
}



/* FUNCTION release_all @ 00403372 */

/* release_all */

void __cdecl release_all(void *param_1)

{
  undefined4 *puVar1;
  undefined4 *local_c;
  uint local_8;
  
  free(param_1);
  for (local_8 = 0; local_8 < _telstrcount; local_8 = local_8 + 1) {
    local_c = *(undefined4 **)(local_8 * 4 + _telhead);
    while (local_c != (undefined4 *)0x0) {
      puVar1 = (undefined4 *)*local_c;
      free_telstr(local_c);
      *(undefined4 *)(local_8 * 4 + _telhead) = 0;
      local_c = puVar1;
    }
  }
  return;
}



/* FUNCTION send_done @ 004033f1 */

/* send_done */

void __cdecl send_done(int param_1,int param_2)

{
  int iVar1;
  int local_90;
  char local_8c [136];
  
  _WriteToLog();
  for (local_90 = 0; local_90 < param_2; local_90 = local_90 + 1) {
    if (*(int *)(local_90 * 200 + 0x9c + param_1) != -1) {
      memset(local_8c,0,0x78);
      sprintf(local_8c,"DONE %d\n",*(int *)(local_90 * 200 + 0x48 + param_1));
      iVar1 = strlen(local_8c);
      sendto(*(SOCKET *)(local_90 * 200 + 0x9c + param_1),local_8c,iVar1,0,
             (sockaddr *)(local_90 * 200 + param_1 + 0x8c),_addrlen);
    }
  }
  return;
}



/* FUNCTION del_phplist @ 0040353e */

/* del_phplist */

void * __cdecl del_phplist(void *param_1)

{
  void *local_8;
  
  local_8 = _phphead;
  if (param_1 == _phphead) {
    _phphead = *(void **)((int)param_1 + 0x28);
    local_8 = _phphead;
  }
  else {
    for (; *(int *)((int)local_8 + 0x28) != 0; local_8 = *(void **)((int)local_8 + 0x28)) {
      if (*(int *)((int)param_1 + 0x20) == *(int *)(*(int *)((int)local_8 + 0x28) + 0x20)) {
        *(undefined4 *)((int)local_8 + 0x28) = *(undefined4 *)((int)param_1 + 0x28);
        local_8 = *(void **)((int)local_8 + 0x28);
        break;
      }
    }
  }
  printf("free phplist messageid:%d\n",*(int *)((int)param_1 + 0x20));
  free(param_1);
  return local_8;
}



/* FUNCTION do_phplist @ 004035ce */

/* WARNING: Removing unreachable block (ram,0x00403655) */
/* WARNING: Removing unreachable block (ram,0x004036d2) */
/* WARNING: Removing unreachable block (ram,0x00403681) */
/* WARNING: Removing unreachable block (ram,0x00403728) */
/* WARNING: Removing unreachable block (ram,0x00403747) */
/* WARNING: Removing unreachable block (ram,0x00403752) */
/* do_phplist */

undefined4 __cdecl do_phplist(int param_1,int param_2,char *param_3,int param_4)

{
  int local_c;
  
  printf("do_phplist\n");
  local_c = _phphead;
  while (local_c != 0) {
    if ((*(int *)(local_c + 0x20) == param_2) &&
       (((*(int *)(local_c + 4) == *(int *)(param_1 + 4) &&
         (*(short *)(local_c + 2) == *(short *)(param_1 + 2))) ||
        ((*(int *)(local_c + 0x14) == *(int *)(param_1 + 4) &&
         (*(short *)(local_c + 0x12) == *(short *)(param_1 + 2))))))) {
      local_c = *(int *)(local_c + 0x28);
    }
  }
  return 0xffffffff;
}



/* FUNCTION start_phplist @ 00403761 */

/* start_phplist */

undefined4 __cdecl start_phplist(int param_1,int param_2,char *param_3,u_short param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 uVar3;
  time_t tVar4;
  undefined4 local_14;
  undefined2 *local_10;
  
  local_10 = _phphead;
  while( true ) {
    if (local_10 == (undefined2 *)0x0) {
      puVar2 = (undefined2 *)malloc(0x2c);
      tVar4 = time((time_t *)0x0);
      *(int *)(puVar2 + 0x12) = (int)tVar4;
      *(int *)(puVar2 + 0x10) = param_2;
      *puVar2 = 2;
      *(undefined4 *)(puVar2 + 2) = *(undefined4 *)(param_1 + 4);
      puVar2[1] = *(undefined2 *)(param_1 + 2);
      puVar2[8] = 2;
      uVar3 = inet_addr(param_3);
      *(undefined4 *)(puVar2 + 10) = uVar3;
      if (*(int *)(puVar2 + 10) == 0) {
        printf(&DAT_00409806);
        local_14 = 0xffffffff;
      }
      else {
        printf("start.=,%u,%u\n",*(uint *)(puVar2 + 10),*(uint *)(puVar2 + 2));
        uVar1 = htons(param_4);
        puVar2[9] = uVar1;
        *(undefined2 **)(puVar2 + 0x14) = _phphead;
        local_14 = 0;
        _phphead = puVar2;
      }
      return local_14;
    }
    if ((*(int *)(local_10 + 0x10) == param_2) && (local_10[1] == *(short *)(param_1 + 2))) break;
    local_10 = *(undefined2 **)(local_10 + 0x14);
  }
  return 0;
}



/* FUNCTION do_select @ 0040388c */

/* do_select */

undefined4 __cdecl do_select(void *param_1,sockaddr *param_2)

{
  char *pcVar1;
  sockaddr *param0;
  int iVar2;
  size_t unaff_EDI;
  char *pcVar3;
  time_t tVar4;
  undefined4 local_1428;
  int local_1424;
  undefined4 local_1420;
  char local_141c [64];
  char local_13dc [64];
  char local_139c [208];
  char local_12cc [64];
  char local_128c [64];
  char local_124c [208];
  char local_117c [64];
  char local_113c [64];
  char local_10fc [216];
  int local_1024;
  int local_1020;
  sockaddr local_101c;
  int local_1004;
  char *local_1000;
  char local_ffc [3504];
  timeval local_24c;
  int local_240;
  int local_23c;
  int local_238;
  int local_234;
  sockaddr *local_230;
  undefined4 local_22c;
  sockaddr *psStack_228;
  fd_set local_11c;
  undefined4 uStack_c;
  
  uStack_c = 0x40389a;
  __alloca(unaff_EDI);
  local_24c.tv_sec = 5;
  local_24c.tv_usec = 0;
  _goiphead = param_1;
  _goipnum = param_2;
  local_230 = (sockaddr *)0xffffffff;
  psStack_228 = _phpsock;
  local_22c = 1;
  if (-1 < (int)_phpsock) {
    local_230 = _phpsock;
  }
  local_230 = (sockaddr *)((int)&local_230->sa_family + 1);
LAB_00403922:
  local_1024 = 1;
  for (local_234 = 0; local_234 < (int)param_2; local_234 = local_234 + 1) {
    if (-1 < *(int *)(local_234 * 200 + 0x9c + (int)param_1)) {
      uStack_c = 0x4039aa;
      iVar2 = strcmp(*(char **)(local_234 * 200 + 0xac + (int)param_1),"OK");
      if (iVar2 != 0) {
        uStack_c = 0x4039e5;
        iVar2 = strcmp(*(char **)(local_234 * 200 + 0xac + (int)param_1),"RMSG");
        if (iVar2 != 0) {
          local_1024 = 0;
          break;
        }
      }
    }
  }
  if (local_1024 == 0) {
    uStack_c = 0x403a5f;
    memcpy(&local_11c,&local_22c,0x104);
    local_24c.tv_usec = 0;
    local_24c.tv_sec = 5;
    uStack_c = 0x403aa5;
    local_238 = select((int)local_230,&local_11c,(fd_set *)0x0,(fd_set *)0x0,&local_24c);
    uStack_c = 0x403ad8;
    printf("nready:%d,sec:%u,usec:%u\n",local_238,local_24c.tv_sec,local_24c.tv_usec);
    param_2 = (sockaddr *)0x0;
    param_1 = (void *)0x403ae4;
    tVar4 = time((time_t *)0x0);
    local_240 = (int)tVar4;
    if (local_238 != -1) {
      if (local_238 != 0) {
        param_2 = _phpsock;
        param_1 = (void *)0x403c06;
        iVar2 = ___WSAFDIsSet_8((SOCKET)_phpsock,&local_11c);
        if (iVar2 != 0) goto code_r0x00403c11;
        goto LAB_0040458d;
      }
      for (local_234 = 0; local_234 < (int)param_2; local_234 = local_234 + 1) {
        if (*(int *)(local_234 * 200 + 0x9c + (int)param_1) != -1) {
          param_2 = (sockaddr *)(local_234 * 200 + (int)param_1);
          param_1 = (void *)0x403bb5;
          goip_handleEvent((int)param_2,"TIMEOUT");
          *(int *)(local_234 * 200 + 0x403c69) = local_240;
        }
      }
      goto LAB_00404673;
    }
    send_done(0x403ae4,0);
    perror("select error");
    release_all((void *)0x403b11);
    local_1428 = 0xffffffff;
  }
  else {
    uStack_c = 0x403a1d;
    send_done((int)param_1,(int)param_2);
    uStack_c = 0x403a2f;
    release_all(param_1);
    local_1428 = 0;
  }
  return local_1428;
code_r0x00403c11:
  memset(local_ffc,0,0xdac);
  local_1020 = 0x10;
  memset(&local_101c,0,0x10);
  param0 = _phpsock;
  param_2 = _phpsock;
  param_1 = (void *)0x403c94;
  local_23c = recvfrom((SOCKET)_phpsock,local_ffc,0xdac,0,&local_101c,&local_1020);
  if (0 < local_23c) {
    local_1000 = local_ffc;
    param_1 = (void *)0x403ccd;
    printf((char *)param0,local_ffc);
    iVar2 = strncmp(local_ffc,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv();
    }
    else {
      iVar2 = strncmp(local_ffc,"STATE",5);
      if (iVar2 == 0) {
        memset(local_10fc,0,200);
        pcVar3 = local_113c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        pcVar3 = local_117c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        sscanf(local_ffc,"%[^:]:%[^;]");
        _snprintf(local_10fc,200,"%s %s OK",local_113c,local_117c);
        iVar2 = strlen(local_10fc);
        sendto((SOCKET)_phpsock,local_10fc,iVar2,0,&local_101c,local_1020);
      }
      else {
        iVar2 = strncmp(local_ffc,"REMAIN",6);
        if (iVar2 == 0) {
          memset(local_124c,0,200);
          pcVar3 = local_128c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          pcVar3 = local_12cc;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          sscanf(local_ffc,"%[^:]:%[^;]");
          _snprintf(local_124c,200,"%s %s OK",local_128c,local_12cc);
          iVar2 = strlen(local_124c);
          sendto((SOCKET)_phpsock,local_124c,iVar2,0,&local_101c,local_1020);
        }
        else {
          iVar2 = strncmp(local_ffc,"RECORD",6);
          if (iVar2 == 0) {
            do_record(local_ffc,&local_101c,local_1020);
          }
          else {
            iVar2 = strncmp(local_ffc,"NUMRECORD",9);
            if (iVar2 == 0) {
              memset(local_139c,0,200);
              pcVar3 = local_13dc;
              for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              pcVar3 = local_141c;
              for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                pcVar3[0] = '\0';
                pcVar3[1] = '\0';
                pcVar3[2] = '\0';
                pcVar3[3] = '\0';
                pcVar3 = pcVar3 + 4;
              }
              sscanf(local_ffc,"%[^:]:%[^;]");
              fprintf((FILE *)(_iob_exref + 0x40),"%s:%s",local_13dc,local_141c);
              _snprintf(local_139c,200,"%s %s OK",local_13dc,local_141c);
              iVar2 = strlen(local_139c);
              sendto((SOCKET)_phpsock,local_139c,iVar2,0,&local_101c,local_1020);
            }
            else {
              iVar2 = strncmp(local_ffc,"CRON",4);
              if (iVar2 == 0) {
                sendto((SOCKET)_phpsock,"OK",2,0,&local_101c,local_1020);
              }
              else {
                iVar2 = strncmp(local_ffc,"reg",3);
                if (iVar2 == 0) {
                  keepalive_sendto();
                }
                else {
                  iVar2 = strncmp(local_ffc,"goip",4);
                  if (iVar2 == 0) {
                    goipka_init();
                    sendto((SOCKET)_phpsock,"OK",2,0,&local_101c,local_1020);
                  }
                  else {
                    iVar2 = strncmp(local_ffc,"START",5);
                    if (iVar2 == 0) {
                      sscanf(local_ffc,"START %d %*[^ ] %d");
                      pcVar3 = local_1000;
                      do {
                        local_1000 = pcVar3;
                        pcVar3 = local_1000 + 1;
                      } while (*pcVar3 != ' ');
                      *pcVar3 = '\0';
                      pcVar3 = local_1000 + 2;
                      do {
                        local_1000 = pcVar3;
                        pcVar3 = local_1000 + 1;
                      } while (*pcVar3 != ' ');
                      *pcVar3 = '\0';
                      pcVar3 = local_1000 + 2;
                      pcVar1 = pcVar3;
                      do {
                        local_1000 = pcVar1;
                        pcVar1 = local_1000 + 1;
                      } while (*pcVar1 != ' ');
                      *pcVar1 = '\0';
                      local_1000 = local_1000 + 2;
                      start_phplist((int)&local_101c,local_1004,pcVar3,(u_short)local_1420);
                      sendto((SOCKET)_phpsock,"OK",2,0,&local_101c,local_1020);
                    }
                    else {
                      printf("goip:%d,prov:%d\n",local_234,*(int *)(local_234 * 200 + 0x403d85));
                      for (; (*local_1000 != ' ' && (*local_1000 != ':'));
                          local_1000 = local_1000 + 1) {
                      }
                      local_1000 = local_1000 + 1;
                      sscanf(local_1000,"%d");
                      for (local_234 = 0;
                          (local_234 < (int)param0 &&
                          ((*(int *)(local_234 * 200 + 0x403d69) == -1 ||
                           (*(int *)(local_234 * 200 + 0x403d15) != local_1004))));
                          local_234 = local_234 + 1) {
                      }
                      if (local_234 < (int)param0) {
                        local_1000[-1] = '\0';
                        *(char **)(local_234 * 200 + 0x403d89) = local_1000;
                        printf("recv:%s\n",*(char **)(local_234 * 200 + 0x403d89));
                        goip_handleEvent(local_234 * 200 + 0x403ccd,local_ffc);
                        *(int *)(local_234 * 200 + 0x403d81) = local_240;
                      }
                      else {
                        for (local_1424 = _phphead; local_1424 != 0;
                            local_1424 = *(int *)(local_1424 + 0x28)) {
                          if (*(int *)(local_1424 + 0x20) == local_1004) {
                            do_phplist((int)&local_101c,local_1004,local_ffc,local_23c);
                            break;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_0040458d:
    for (local_234 = 0; local_234 < (int)param_2; local_234 = local_234 + 1) {
      if ((*(int *)(local_234 * 200 + 0x9c + (int)param_1) != -1) &&
         (*(int *)(local_234 * 200 + 0xb4 + (int)param_1) + 5 < local_240)) {
        goip_handleEvent((int)(local_234 * 200 + (int)param_1),"TIMEOUT");
        *(int *)(local_234 * 200 + 0xb4 + (int)param_1) = local_240;
      }
    }
LAB_00404673:
    uStack_c = 0x404678;
    goipka_timeout();
  }
  goto LAB_00403922;
}



/* FUNCTION calloc_tel @ 00404688 */

/* calloc_tel */

int __cdecl calloc_tel(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int local_de0;
  char *local_dd0;
  char local_dcc [3516];
  
  local_de0 = 0;
  mysql_store_result();
  iVar1 = mysql_num_rows();
  printf("recv1:num:%d\n",iVar1);
  memset(local_dcc,0,0xdac);
  while( true ) {
    pcVar6 = (char *)0x4046ff;
    puVar2 = (undefined4 *)mysql_fetch_row();
    if (puVar2 == (undefined4 *)0x0) break;
    if ((puVar2[1] != 0) && (*(char *)puVar2[1] != '\0')) {
      iVar1 = atoi(pcVar6);
      iVar1 = iVar1 + -1;
      if (((*(int *)(iVar1 * 4 + param_3) == 0) ||
          (iVar3 = strncmp((char *)puVar2[1],*(char **)(iVar1 * 4 + param_5),
                           *(size_t *)(iVar1 * 4 + param_3)), iVar3 != 0)) &&
         (*(char *)puVar2[1] != '+')) {
        iVar3 = strlen((char *)puVar2[1]);
        local_dd0 = (char *)calloc(1,iVar3 + *(int *)(iVar1 * 4 + param_2) + 1);
        sprintf(local_dd0,"%s%s");
        printf("intertel:%s\n",local_dd0);
      }
      else {
        printf("localtel:%d,%s\n",*(int *)(iVar1 * 4 + param_3),*(char **)(iVar1 * 4 + param_5));
        local_dd0 = (char *)strdup((char *)puVar2[1]);
      }
      if ((*(int *)(iVar1 * 4 + _telhead) == 0) ||
         (iVar3 = strcmp(*(char **)(*(int *)(iVar1 * 4 + _telhead) + 8),local_dd0), iVar3 != 0)) {
        _teltmp = (undefined4 *)calloc(1,0x18);
        _teltmp[2] = local_dd0;
        puVar5 = _teltmp;
        uVar4 = atoi((char *)puVar2[2]);
        puVar5[5] = uVar4;
        puVar5 = _teltmp;
        uVar4 = atoi((char *)puVar2[3]);
        puVar5[4] = uVar4;
        sprintf(local_dcc,
                "INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider) VALUES (%d,%d,\'%s\',%s,%s,%s)"
                ,_sendid,_userid,local_dd0,(char *)puVar2[2],(char *)puVar2[3],(char *)*puVar2);
        strlen(local_dcc);
        iVar3 = mysql_real_query();
        if (iVar3 == 0) {
          printf(&DAT_00409965);
        }
        else {
          mysql_error();
          printf(&DAT_00409300);
        }
        memset(local_dcc,0,0xdac);
        mysql_real_query();
        mysql_store_result();
        puVar5 = (undefined4 *)mysql_fetch_row();
        puVar2 = _teltmp;
        uVar4 = atoi((char *)*puVar5);
        puVar2[3] = uVar4;
        mysql_free_result();
        local_de0 = local_de0 + 2;
        if (*(int *)(iVar1 * 4 + _telhead) == 0) {
          *(undefined4 **)(iVar1 * 4 + _telhead) = _teltmp;
        }
        else {
          *_teltmp = *(undefined4 *)(iVar1 * 4 + _telhead);
          *(undefined4 **)(iVar1 * 4 + _telhead) = _teltmp;
        }
      }
      else {
        free(local_dd0);
      }
    }
  }
  mysql_free_result();
  return local_de0;
}



/* FUNCTION checkcron @ 00404b5d */

/* WARNING: Removing unreachable block (ram,0x00405b6e) */
/* checkcron */

int __cdecl checkcron(void)

{
  void *pvVar1;
  void *pvVar2;
  u_short uVar3;
  undefined2 uVar4;
  int iVar5;
  char *param1;
  undefined4 uVar6;
  longlong lVar7;
  char *local_ed0;
  char *local_ec4;
  char *local_ec0;
  char *local_ebc;
  char *local_eb8;
  char *local_eb4;
  char *local_eb0;
  int local_ea4;
  char local_e9c [136];
  int local_e14;
  void *local_e10;
  int local_e0c;
  int local_e08;
  void *local_e04;
  void *local_e00;
  ulonglong local_dfc;
  ulong local_df4;
  int local_df0;
  int local_dec;
  int local_de8;
  sockaddr *local_de4;
  int local_de0;
  char local_ddc [3516];
  undefined4 *local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  undefined4 local_14;
  int local_10;
  
  local_10 = 0;
  local_de0 = 0;
  local_df0 = 5;
  local_e10 = (void *)0x0;
  mysql_init();
  while (iVar5 = mysql_real_connect(), iVar5 == 0) {
    param1 = (char *)mysql_error();
    printf("Error connecting to database:%s\n",param1);
    _Sleep_4(local_df0 * 1000);
    if (0x3b < local_df0) {
      return 0x3c;
    }
    local_df0 = local_df0 << 1;
    mysql_init();
  }
  memset(local_ddc,0,0xdac);
  strcpy(local_ddc,"SET NAMES \'utf8\'");
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 != 0) {
    printf(&DAT_0040998c);
  }
  time((time_t *)&local_df4);
  memset(local_ddc,0,0xdac);
  sprintf(local_ddc,"update message set over=2 where stoptime>0 and over=0 and stoptime<%lu",
          local_df4);
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  memset(local_ddc,0,0xdac);
  sprintf(local_ddc,
          "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,goipid from message where stoptime>0 and over=0 and crontime<%lu order by stoptime limit 1"
          ,local_df4);
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  local_14 = mysql_store_result();
  lVar7 = mysql_num_rows();
  if (lVar7 == 0) {
    mysql_free_result();
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,
            "select id,userid,receiverid,receiverid1,receiverid2,msg,crontime,groupid,groupid1,groupid2,type,recv,recv1,recv2,tel,prov,goipid from message where over=0 and crontime>0 order BY crontime LIMIT 1"
           );
    strlen(local_ddc);
    local_de0 = mysql_real_query();
    if (local_de0 == 0) {
      printf(&DAT_00409317);
    }
    else {
      mysql_error();
      printf(&DAT_00409300);
    }
    local_14 = mysql_store_result();
    local_de4 = (sockaddr *)mysql_num_rows();
    if ((int)local_de4 < 1) {
      mysql_free_result();
      mysql_close();
      return 0xe10;
    }
    printf("num:%d\n",(int)local_de4);
  }
  local_1c = (undefined4 *)mysql_fetch_row();
  local_e14 = atoi((char *)local_1c[6]);
  if ((int)local_df4 < local_e14) {
    mysql_free_result();
    mysql_close();
    return local_e14 - local_df4;
  }
  memset(&_sendsmsg,0,0xdac);
  sprintf(&_sendsmsg,
          "<do cron>id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s",
          (char *)*local_1c,(char *)local_1c[1],(char *)local_1c[2],(char *)local_1c[3],
          (char *)local_1c[4],(char *)local_1c[5]);
  _WriteToLog();
  _sendid = atoi((char *)*local_1c);
  printf("id:%s userid:%s receiverid:%s receiverid1:%s receiverid2:%s message:%s\n",
         (char *)*local_1c,(char *)local_1c[1],(char *)local_1c[2],(char *)local_1c[3],
         (char *)local_1c[4],(char *)local_1c[5]);
  _userid = atoi((char *)local_1c[1]);
  memset(&_sendsmsg,0,0xdac);
  _msglen = strlen((char *)local_1c[5]);
  strncpy(&_sendsmsg,(char *)local_1c[5],0xdac);
  memset(local_ddc,0,0xdac);
  strcpy(local_ddc,"select id,inter,local from prov order by id ");
  strlen(local_ddc);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409965);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  local_18 = mysql_store_result();
  local_dfc = mysql_num_rows();
  local_e00 = (void *)calloc(4,(size_t)local_dfc);
  local_e04 = (void *)calloc(4,(size_t)local_dfc);
  local_e08 = calloc(4,(size_t)local_dfc);
  local_e0c = calloc(4,(size_t)local_dfc);
  local_de8 = 0;
  while( true ) {
    local_20 = (undefined4 *)mysql_fetch_row();
    if (local_20 == (undefined4 *)0x0) break;
    uVar6 = strdup((char *)local_20[1]);
    *(undefined4 *)(local_de8 * 4 + local_e08) = uVar6;
    if (*(int *)(local_de8 * 4 + local_e08) == 0) {
      printf("error!\n");
    }
    pvVar1 = local_e00;
    iVar5 = local_de8 * 4;
    uVar6 = strlen((char *)local_20[1]);
    *(undefined4 *)(iVar5 + (int)pvVar1) = uVar6;
    uVar6 = strdup((char *)local_20[2]);
    *(undefined4 *)(local_de8 * 4 + local_e0c) = uVar6;
    if (*(int *)(local_de8 * 4 + local_e0c) == 0) {
      printf("error!\n");
    }
    pvVar1 = local_e04;
    iVar5 = local_de8 * 4;
    uVar6 = strlen((char *)local_20[2]);
    *(undefined4 *)(iVar5 + (int)pvVar1) = uVar6;
    _telstrcount = atoi((char *)*local_20);
    printf("********\ni:%d, inter:%s,local:%s\n********\n",local_de8,
           *(char **)(local_de8 * 4 + local_e08),*(char **)(local_de8 * 4 + local_e0c));
    local_de8 = local_de8 + 1;
  }
  mysql_free_result();
  printf("telstrcount:%d\n",_telstrcount);
  _telhead = calloc(4,_telstrcount);
  iVar5 = strcmp("4",(char *)local_1c[10]);
  if (iVar5 == 0) {
    printf("do 4\n");
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,
            "select prov.id,message.tel,0,0 from message,prov where prov.id=message.prov and message.id=%s"
            ,(char *)*local_1c);
    printf("%s\n");
    strlen(local_ddc);
    local_de0 = mysql_real_query();
    if (local_de0 == 0) {
      printf(&DAT_00409965);
    }
    else {
      mysql_error();
      printf(&DAT_00409300);
    }
    local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
  }
  else {
    iVar5 = strcmp("3",(char *)local_1c[10]);
    if (iVar5 == 0) {
      printf("do 3\n");
      memset(local_ddc,0,0xdac);
      sprintf(local_ddc,
              "select prov.id,message.tel,0,0 from message,prov where prov.prov=message.prov and message.id=%s"
              ,(char *)*local_1c);
      printf("%s\n");
      strlen(local_ddc);
      local_de0 = mysql_real_query();
      if (local_de0 == 0) {
        printf(&DAT_00409965);
      }
      else {
        mysql_error();
        printf(&DAT_00409300);
      }
      local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
    }
    else {
      iVar5 = strcmp("0",(char *)local_1c[10]);
      if (iVar5 == 0) {
        printf("do 0\n");
        memset(local_ddc,0,0xdac);
        if (*(char *)local_1c[4] == '\0') {
          local_eb0 = "0";
        }
        else {
          local_eb0 = (char *)local_1c[4];
        }
        if (*(char *)local_1c[3] == '\0') {
          local_eb4 = "0";
        }
        else {
          local_eb4 = (char *)local_1c[3];
        }
        if (*(char *)local_1c[2] == '\0') {
          local_eb8 = "0";
        }
        else {
          local_eb8 = (char *)local_1c[2];
        }
        sprintf(local_ddc,
                "(SELECT provider,tel,id,0 as level FROM receiver where id in (%s)) union (SELECT provider1,tel1,id,1 FROM receiver where id in (%s) ) union (SELECT provider2,tel2,id,2 FROM receiver where id in (%s) ) ORDER BY tel"
                ,local_eb8,local_eb4,local_eb0);
        printf("query:%s\n",local_ddc);
        strlen(local_ddc);
        local_de0 = mysql_real_query();
        if (local_de0 == 0) {
          printf(&DAT_00409965);
        }
        else {
          mysql_error();
          printf(&DAT_00409300);
        }
        local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
      }
      else {
        iVar5 = strcmp("1",(char *)local_1c[10]);
        if (iVar5 == 0) {
          memset(local_ddc,0,0xdac);
          if (*(char *)local_1c[9] == '\0') {
            local_ebc = "0";
          }
          else {
            local_ebc = (char *)local_1c[9];
          }
          if (*(char *)local_1c[8] == '\0') {
            local_ec0 = "0";
          }
          else {
            local_ec0 = (char *)local_1c[8];
          }
          if (*(char *)local_1c[7] == '\0') {
            local_ec4 = "0";
          }
          else {
            local_ec4 = (char *)local_1c[7];
          }
          sprintf(local_ddc,
                  "(SELECT provider,tel,receiver.id,0 as level ROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider1,tel1,receiver.id,1 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) union ( SELECT provider2,tel2,receiver.id,2 FROM receiver inner join recvgroup on (receiver.id=recvgroup.recvid ) where groupsid in (%s)) order by tel"
                  ,local_ec4,local_ec0,local_ebc);
          printf("%s\n");
          strlen(local_ddc);
          local_de0 = mysql_real_query();
          if (local_de0 == 0) {
            printf(&DAT_00409965);
          }
          else {
            mysql_error();
            printf(&DAT_00409300);
          }
          local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
        }
        else {
          memset(local_ddc,0,0xdac);
          sprintf(local_ddc,
                  "(SELECT provider,tel,id,0 as level FROM receiver where %s) union (SELECT provider1,tel1,id,1 FROM receiver where %s) union (SELECT provider2,tel2,id,2 FROM receiver where %s) ORDER BY tel"
                  ,(char *)local_1c[0xb],(char *)local_1c[0xc],(char *)local_1c[0xd]);
          printf("%s\n");
          strlen(local_ddc);
          local_de0 = mysql_real_query();
          if (local_de0 == 0) {
            printf(&DAT_00409965);
          }
          else {
            mysql_error();
            printf(&DAT_0040a0bc);
          }
          local_10 = calloc_tel(&_mysql,(int)local_e00,(int)local_e04,local_e08,local_e0c);
        }
      }
    }
  }
  mysql_free_result();
  for (local_de8 = 0; (ulonglong)(longlong)local_de8 < local_dfc; local_de8 = local_de8 + 1) {
    free(*(void **)(local_de8 * 4 + local_e08));
    free(*(void **)(local_de8 * 4 + local_e0c));
  }
  free(local_e00);
  free(local_e04);
  if (local_1c[0x10] != 0) {
    iVar5 = atoi((char *)local_1c[0x10]);
    if (iVar5 != 0) {
      local_ed0 = (char *)local_1c[0x10];
      goto LAB_00405c1a;
    }
  }
  local_ed0 = "id";
LAB_00405c1a:
  _snprintf(local_e9c,0x80,
            "SELECT name,provider,host,port,id,password FROM goip where alive=1 and id=%s ORDER BY name "
            ,local_ed0);
  iVar5 = strlen(local_e9c);
  printf("[%s]  %d\n",local_e9c,iVar5);
  strlen(local_e9c);
  local_de0 = mysql_real_query();
  if (local_de0 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  mysql_store_result();
  local_de4 = (sockaddr *)mysql_num_rows();
  printf("start to goip info:%d\n",(int)local_de4);
  if (local_de4 == (sockaddr *)0x0) {
    printf("not find goip\n");
    _WriteToLog();
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,"delete from sends where messageid=%d",_sendid);
    strlen(local_ddc);
    mysql_real_query();
    mysql_free_result();
    mysql_close();
    local_ea4 = 0x3c;
  }
  else {
    local_e10 = (void *)calloc((size_t)local_de4,200);
    local_de8 = 0;
    while( true ) {
      local_1c = (undefined4 *)mysql_fetch_row();
      if (local_1c == (undefined4 *)0x0) break;
      local_dec = atoi((char *)local_1c[1]);
      pvVar1 = local_e10;
      local_dec = local_dec + -1;
      if (*(int *)(local_dec * 4 + _telhead) == 0) {
        *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = 0xffffffff;
      }
      else {
        *(int *)(local_de8 * 200 + 0xb8 + (int)local_e10) = local_dec;
        iVar5 = local_de8 * 200;
        uVar6 = atoi((char *)local_1c[4]);
        *(undefined4 *)(iVar5 + 4 + (int)pvVar1) = uVar6;
        strncpy((char *)((int)local_e10 + local_de8 * 200 + 8),(char *)*local_1c,0x40);
        strncpy((char *)((int)local_e10 + local_de8 * 200 + 0x4c),(char *)local_1c[5],0x40);
        pvVar1 = local_e10;
        *(undefined2 *)(local_de8 * 200 + 0x8c + (int)local_e10) = 2;
        iVar5 = local_de8 * 200;
        uVar6 = inet_addr((char *)local_1c[2]);
        pvVar2 = local_e10;
        *(undefined4 *)(iVar5 + 0x90 + (int)pvVar1) = uVar6;
        if (*(int *)(iVar5 + 0x90 + (int)pvVar1) == 0) {
          printf(&DAT_00409806);
          *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = 0xffffffff;
        }
        else {
          iVar5 = local_de8 * 200;
          uVar3 = atoi((char *)local_1c[3]);
          uVar4 = htons(uVar3);
          *(undefined2 *)(iVar5 + 0x8e + (int)pvVar2) = uVar4;
          *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = _phpsock;
          *(int *)(local_de8 * 200 + 0x48 + (int)local_e10) = local_de8 * 0x10000 + _sendid;
          memset(local_ddc,0,0xdac);
          sprintf(local_ddc,"MSG %d %d %s\n",*(int *)(local_de8 * 200 + 0x48 + (int)local_e10),
                  _msglen,&_sendsmsg);
          iVar5 = strlen(local_ddc);
          iVar5 = sendto(*(SOCKET *)(local_de8 * 200 + 0x9c + (int)local_e10),local_ddc,iVar5,0,
                         (sockaddr *)((int)local_e10 + local_de8 * 200 + 0x8c),_addrlen);
          if (iVar5 < 0) {
            printf("sendto error\n");
            *(undefined4 *)(local_de8 * 200 + 0x9c + (int)local_e10) = 0xffffffff;
          }
          else {
            *(undefined **)(local_de8 * 200 + 0xac + (int)local_e10) = &DAT_004096d9;
            *(undefined4 *)(local_de8 * 200 + 0xb0 + (int)local_e10) = 3;
            *(undefined ***)(local_de8 * 200 + 0xc4 + (int)local_e10) = &_ismsg;
            *(undefined4 *)(local_de8 * 200 + 0xc0 + (int)local_e10) = 4;
          }
        }
      }
      local_de8 = local_de8 + 1;
    }
    mysql_free_result();
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,"update message set over=1,time=NOW() where id=%d",_sendid);
    strlen(local_ddc);
    mysql_real_query();
    do_select(local_e10,local_de4);
    memset(local_ddc,0,0xdac);
    sprintf(local_ddc,"update message set over=2 where id=%d",_sendid);
    strlen(local_ddc);
    mysql_real_query();
    printf("start to cron info\n");
    mysql_close();
    printf("over\n");
    local_ea4 = 0;
  }
  return local_ea4;
}



/* FUNCTION goipka_timeout @ 00406418 */

/* goipka_timeout */

void __cdecl goipka_timeout(void)

{
  int iVar1;
  int iVar2;
  char *param1;
  size_t unaff_EBX;
  time_t tVar3;
  undefined *puStack00000004;
  undefined *puStack00000008;
  undefined *puStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined1 local_119c [972];
  undefined4 local_dd0;
  char local_dcc [3480];
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  void *local_18;
  int local_14;
  
  __alloca(unaff_EBX);
  tVar3 = time((time_t *)0x0);
  iVar2 = (int)tVar3;
  local_14 = _kahead;
  local_18 = _phphead;
  memset(local_dcc,0,0xdac);
  local_dd0 = 0;
  printf("check timeout\n");
  while (local_18 != (void *)0x0) {
    if (iVar2 - *(int *)((int)local_18 + 0x24) < 0x4b1) {
      local_18 = *(void **)((int)local_18 + 0x28);
    }
    else {
      local_18 = del_phplist(local_18);
    }
  }
  strcpy(local_dcc,"update goip set alive=0 where id in(");
  for (; local_14 != 0; local_14 = *(int *)(local_14 + 0x2c)) {
    if (0x3c < iVar2 - *(int *)(local_14 + 0xc)) {
      printf("timeout\n");
      local_dd0 = 1;
      *(int *)(local_14 + 0xc) = iVar2;
      iVar1 = strlen(local_dcc);
      sprintf(local_dcc + iVar1,"%d,");
    }
  }
  if (local_dd0 != 0) {
    iVar2 = strlen(local_dcc);
    local_dcc[iVar2 + -1] = ')';
    printf("query:%s\n",local_dcc);
    mysql_init();
    uStack00000018 = 0;
    uStack00000014 = 0;
    uStack00000010 = _dbport;
    puStack0000000c = _dbname;
    puStack00000008 = _password;
    puStack00000004 = _user;
    iVar2 = mysql_real_connect();
    if (iVar2 == 0) {
      param1 = (char *)mysql_error();
      uStack_2c = 0x4065f2;
      printf("Error connecting to database:%s\n",param1);
      mysql_close();
    }
    else {
      strlen(local_dcc);
      mysql_real_query();
      puStack_30 = local_119c;
      uStack_34 = 0x406640;
      mysql_close();
    }
  }
  return;
}



/* FUNCTION goipka_init @ 00406648 */

/* goipka_init */

undefined4 __cdecl goipka_init(void)

{
  int iVar1;
  char *param1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t unaff_EBX;
  time_t tVar4;
  undefined *puStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  int local_1198;
  char local_118c [3508];
  int local_3d8;
  undefined4 *local_3d4;
  undefined4 local_3d0;
  undefined1 local_3cc [880];
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  
  __alloca(unaff_EBX);
  memset(local_118c,0,0xdac);
  local_1198 = 5;
  mysql_init();
  while( true ) {
    uStack00000010 = 0;
    uStack0000000c = 0;
    uStack00000008 = _dbport;
    puStack00000004 = _dbname;
    iVar1 = mysql_real_connect();
    if (iVar1 != 0) break;
    param1 = (char *)mysql_error();
    printf("Error connecting to database:%s\n",param1);
    _WriteToLog();
    _Sleep_4(local_1198 * 1000);
    if (local_1198 < 0x3c) {
      local_1198 = local_1198 << 1;
    }
    mysql_init();
  }
  strcpy(local_118c,"update message set over=2 where over=1");
  strlen(local_118c);
  mysql_real_query();
  local_3d0 = mysql_store_result();
  mysql_free_result();
  memset(local_118c,0,0xdac);
  strcpy(local_118c,"select id,name,password from goip order by id");
  strlen(local_118c);
  local_3d8 = mysql_real_query();
  if (local_3d8 != 0) {
    printf("select goip error\n");
  }
  local_3d0 = mysql_store_result();
  while (_kahead != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)_kahead[0xb];
    free((void *)*_kahead);
    free(_kahead);
    _kahead = puVar2;
  }
  tVar4 = time((time_t *)0x0);
  while( true ) {
    local_3d4 = (undefined4 *)mysql_fetch_row();
    if (local_3d4 == (undefined4 *)0x0) break;
    puStack_58 = (undefined1 *)0x4068cd;
    printf("goip\n");
    puStack_58 = (undefined1 *)0x4068e1;
    puVar2 = (undefined4 *)calloc(0x30,1);
    puStack_58 = (undefined1 *)0x4068fd;
    uVar3 = atoi((char *)*local_3d4);
    puVar2[1] = uVar3;
    puStack_58 = (undefined1 *)0x406919;
    uVar3 = strdup((char *)local_3d4[1]);
    *puVar2 = uVar3;
    puStack_58 = (undefined1 *)0x406934;
    uVar3 = strdup((char *)local_3d4[2]);
    puVar2[2] = uVar3;
    puVar2[3] = (int)tVar4;
    puVar2[0xb] = _kahead;
    _kahead = puVar2;
  }
  puStack_58 = (undefined1 *)0x406972;
  mysql_free_result();
  puStack_58 = local_3cc;
  uStack_5c = 0x406983;
  mysql_close();
  return 0;
}



/* FUNCTION real_main @ 00406990 */

/* real_main */

undefined4 __cdecl real_main(void)

{
  char *pcVar1;
  int iVar2;
  size_t unaff_EDI;
  char *pcVar3;
  time_t tVar4;
  int local_1434;
  int local_1430;
  char local_142c [64];
  char local_13ec [64];
  char local_13ac [208];
  char local_12dc [64];
  char local_129c [64];
  char local_125c [208];
  char local_118c [64];
  char local_114c [64];
  char local_110c [220];
  int local_1030;
  int local_102c;
  int local_1028;
  char *local_1024;
  int local_1020;
  char local_101c [3512];
  timeval local_264;
  int local_25c;
  int local_258;
  int local_254;
  char *local_250;
  undefined4 local_24c;
  char *pcStack_248;
  fd_set local_13c;
  sockaddr local_2c;
  sockaddr local_1c;
  undefined4 uStack_c;
  
  uStack_c = 0x40699e;
  __alloca(unaff_EDI);
  local_264.tv_sec = 0;
  local_264.tv_usec = 0;
  local_1030 = 0x20;
  uStack_c = 0x4069c1;
  goipka_init();
  local_1c.sa_family = 2;
  uStack_c = 0x4069d3;
  local_1c.sa_data._2_4_ = htonl(0);
  uStack_c = 0x4069e9;
  local_1c.sa_data._0_2_ = htons((u_short)_phpport);
  uStack_c = 0x406a0c;
  _phpsock = (char *)socket(2,2,0);
  if ((int)_phpsock < 0) {
    uStack_c = 0x406a29;
    perror("socket error:");
  }
  else {
    uStack_c = 0x406a54;
    iVar2 = bind((SOCKET)_phpsock,&local_1c,0x10);
    if (iVar2 < 0) {
      uStack_c = 0x406a67;
      perror("bind error:");
    }
    else {
      pcStack_248 = _phpsock;
      local_24c = 1;
      local_250 = _phpsock + 1;
      uStack_c = 0x406ac7;
      tVar4 = time((time_t *)0x0);
      local_1028 = (int)tVar4;
      local_264.tv_sec = 0x20;
      uStack_c = 0x406ae3;
      _WriteToLog();
LAB_00406ae3:
      local_264.tv_usec = 0;
      uStack_c = 0x406b0d;
      printf("sleep:%lds, %ldus\n",local_264.tv_sec,0);
      memcpy(&local_13c,&local_24c,0x104);
      local_25c = select((int)local_250,&local_13c,(fd_set *)0x0,(fd_set *)0x0,&local_264);
      printf("only phpsock nready:%d\n",local_25c);
      if (local_25c != -1) {
        if (0 < local_25c) goto code_r0x00406bb0;
        goto LAB_00407416;
      }
      perror("select error");
    }
  }
  return 0xffffffff;
code_r0x00406bb0:
  memset(local_101c,0,0xdac);
  local_254 = 0x10;
  memset(&local_2c,0,0x10);
  pcVar3 = _phpsock;
  local_258 = recvfrom((SOCKET)_phpsock,local_101c,0xdac,0,&local_2c,&local_254);
  if (0 < local_258) {
    printf(pcVar3,local_101c);
    iVar2 = strncmp(local_101c,"RECEIVE",7);
    if (iVar2 == 0) {
      do_recv();
    }
    else {
      iVar2 = strncmp(local_101c,"STATE",5);
      if (iVar2 == 0) {
        memset(local_110c,0,200);
        pcVar3 = local_114c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        pcVar3 = local_118c;
        for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
          pcVar3[0] = '\0';
          pcVar3[1] = '\0';
          pcVar3[2] = '\0';
          pcVar3[3] = '\0';
          pcVar3 = pcVar3 + 4;
        }
        sscanf(local_101c,"%[^:]:%[^;]");
        _snprintf(local_110c,200,"%s %s OK",local_114c,local_118c);
        iVar2 = strlen(local_110c);
        sendto((SOCKET)_phpsock,local_110c,iVar2,0,&local_2c,local_254);
      }
      else {
        iVar2 = strncmp(local_101c,"REMAIN",6);
        if (iVar2 == 0) {
          memset(local_125c,0,200);
          pcVar3 = local_129c;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          pcVar3 = local_12dc;
          for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
            pcVar3[0] = '\0';
            pcVar3[1] = '\0';
            pcVar3[2] = '\0';
            pcVar3[3] = '\0';
            pcVar3 = pcVar3 + 4;
          }
          sscanf(local_101c,"%[^:]:%[^;]");
          _snprintf(local_125c,200,"%s %s OK",local_129c,local_12dc);
          iVar2 = strlen(local_125c);
          sendto((SOCKET)_phpsock,local_125c,iVar2,0,&local_2c,local_254);
        }
        else {
          iVar2 = strncmp(local_101c,"RECORD",6);
          if (iVar2 == 0) {
            do_record(local_101c,&local_2c,local_254);
          }
          else {
            iVar2 = strncmp(local_101c,"EXPIRY",6);
            if (iVar2 == 0) {
              do_record(local_101c,&local_2c,local_254);
            }
            else {
              iVar2 = strncmp(local_101c,"NUMRECORD",9);
              if (iVar2 == 0) {
                memset(local_13ac,0,200);
                pcVar3 = local_13ec;
                for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                  pcVar3[0] = '\0';
                  pcVar3[1] = '\0';
                  pcVar3[2] = '\0';
                  pcVar3[3] = '\0';
                  pcVar3 = pcVar3 + 4;
                }
                pcVar3 = local_142c;
                for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
                  pcVar3[0] = '\0';
                  pcVar3[1] = '\0';
                  pcVar3[2] = '\0';
                  pcVar3[3] = '\0';
                  pcVar3 = pcVar3 + 4;
                }
                sscanf(local_101c,"%[^:]:%[^;]");
                fprintf((FILE *)(_iob_exref + 0x40),"%s:%s",local_13ec,local_142c);
                _snprintf(local_13ac,200,"%s %s OK",local_13ec,local_142c);
                iVar2 = strlen(local_13ac);
                sendto((SOCKET)_phpsock,local_13ac,iVar2,0,&local_2c,local_254);
              }
              else {
                iVar2 = strncmp(local_101c,"CRON",4);
                if (iVar2 == 0) {
                  sendto((SOCKET)_phpsock,"OK",2,0,&local_2c,local_254);
                }
                else {
                  iVar2 = strncmp(local_101c,"req",3);
                  if (iVar2 == 0) {
                    keepalive_sendto();
                  }
                  else {
                    iVar2 = strncmp(local_101c,"goip",4);
                    if (iVar2 == 0) {
                      goipka_init();
                      sendto((SOCKET)_phpsock,"OK",2,0,&local_2c,local_254);
                    }
                    else {
                      iVar2 = strncmp(local_101c,"START",5);
                      if (iVar2 == 0) {
                        printf("ssss:%s",local_101c);
                        local_1024 = local_101c;
                        sscanf(local_101c,"START %d %*[^ ] %d");
                        if ((local_1020 == 0) || (pcVar3 = local_1024, local_1430 == 0))
                        goto LAB_00406ae3;
                        do {
                          local_1024 = pcVar3;
                          pcVar3 = local_1024 + 1;
                        } while (*pcVar3 != ' ');
                        *pcVar3 = '\0';
                        pcVar3 = local_1024 + 2;
                        do {
                          local_1024 = pcVar3;
                          pcVar3 = local_1024 + 1;
                        } while (*pcVar3 != ' ');
                        *pcVar3 = '\0';
                        pcVar3 = local_1024 + 2;
                        pcVar1 = pcVar3;
                        do {
                          local_1024 = pcVar1;
                          pcVar1 = local_1024 + 1;
                        } while (*pcVar1 != ' ');
                        *pcVar1 = '\0';
                        local_1024 = local_1024 + 2;
                        printf(local_101c,pcVar3);
                        start_phplist((int)&local_2c,local_1020,pcVar3,(u_short)local_1430);
                        sendto((SOCKET)_phpsock,"OK",2,0,&local_2c,local_254);
                      }
                      else {
                        local_1024 = local_101c;
                        printf("buf:%s",local_101c);
                        for (; (*local_1024 != ' ' && (*local_1024 != ':'));
                            local_1024 = local_1024 + 1) {
                        }
                        pcVar3 = local_1024 + 1;
                        local_1024 = pcVar3;
                        sscanf(pcVar3,"%d");
                        if (local_1020 == 0) goto LAB_00406ae3;
                        for (local_1434 = _phphead; local_1434 != 0;
                            local_1434 = *(int *)(local_1434 + 0x28)) {
                          if (*(int *)(local_1434 + 0x20) == local_1020) {
                            do_phplist((int)pcVar3,local_1020,local_101c,local_258);
                            break;
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
LAB_00407416:
    uStack_c = 0x407422;
    tVar4 = time((time_t *)0x0);
    local_102c = (int)tVar4;
    if (local_102c - local_1030 < local_1028) {
      local_264.tv_sec = (local_1030 - local_102c) + local_1028;
    }
    else {
      local_1028 = local_102c;
      do {
        uStack_c = 0x40744f;
        local_264.tv_sec = checkcron();
      } while (local_264.tv_sec < 1);
      if (0x3e < local_264.tv_sec) {
        local_264.tv_sec = 0x3e;
      }
    }
    uStack_c = 0x407495;
    goipka_timeout();
  }
  goto LAB_00406ae3;
}



/* FUNCTION getcfg @ 004074a5 */

/* getcfg */

void __cdecl getcfg(undefined *param_1)

{
  int iVar1;
  size_t unaff_EBP;
  char local_292c [3504];
  char local_1b7c [3504];
  char local_dcc [3516];
  FILE *local_10;
  undefined4 uStack_8;
  
  uStack_8 = 0x4074b2;
  __alloca(unaff_EBP);
  if (param_1 != (undefined *)0x0) {
    _cfgfile = param_1;
  }
  uStack_8 = 0x4074d5;
  local_10 = (FILE *)fopen(_cfgfile,"r");
  if (local_10 != (FILE *)0x0) {
    while (((uint)local_10->_flag >> 4 & 1) == 0) {
      uStack_8 = 0x407515;
      memset(local_dcc,0,0xdac);
      uStack_8 = 0x407533;
      memset(local_1b7c,0,0xdac);
      uStack_8 = 0x407551;
      memset(local_292c,0,0xdac);
      uStack_8 = 0x40756e;
      fgets(local_dcc,0xdac,local_10);
      uStack_8 = 0x407590;
      fprintf((FILE *)(_iob_exref + 0x40),"read:%s",local_dcc);
      sscanf(local_dcc,"%[^=]=\'%[^\']\'");
      iVar1 = strcmp(local_1b7c,"$dbhost");
      if (iVar1 == 0) {
        _mysqlhost = (undefined *)strdup(local_292c);
      }
      else {
        iVar1 = strcmp(local_1b7c,"$dbuser");
        if (iVar1 == 0) {
          _user = (undefined *)strdup(local_292c);
        }
        else {
          iVar1 = strcmp(local_1b7c,"$dbpw");
          if (iVar1 == 0) {
            _password = (undefined *)strdup(local_292c);
          }
          else {
            iVar1 = strcmp(local_1b7c,"$dbname");
            if (iVar1 == 0) {
              _dbname = (undefined *)strdup(local_292c);
            }
            else {
              iVar1 = strcmp(local_1b7c,"$goipcronport");
              if (iVar1 == 0) {
                _phpport = atoi(local_1b7c);
              }
            }
          }
        }
      }
    }
    uStack_8 = 0x4076c3;
    fclose(local_10);
  }
  return;
}



/* FUNCTION mysql_init @ 004076d0 */

/* __stdcall mysql_init,4 */

void mysql_init(void)

{
                    /* WARNING: Could not recover jumptable at 0x004076d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_init();
  return;
}



/* FUNCTION mysql_real_connect @ 004076e0 */

/* __stdcall mysql_real_connect,32 */

void mysql_real_connect(void)

{
                    /* WARNING: Could not recover jumptable at 0x004076e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_real_connect();
  return;
}



/* FUNCTION mysql_error @ 004076f0 */

/* __stdcall mysql_error,4 */

void mysql_error(void)

{
                    /* WARNING: Could not recover jumptable at 0x004076f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_error();
  return;
}



/* FUNCTION mysql_close @ 00407700 */

/* __stdcall mysql_close,4 */

void mysql_close(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407700. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_close();
  return;
}



/* FUNCTION mysql_real_query @ 00407710 */

/* __stdcall mysql_real_query,12 */

void mysql_real_query(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407710. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_real_query();
  return;
}



/* FUNCTION mysql_store_result @ 00407720 */

/* __stdcall mysql_store_result,4 */

void mysql_store_result(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407720. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_store_result();
  return;
}



/* FUNCTION mysql_fetch_row @ 00407730 */

/* __stdcall mysql_fetch_row,4 */

void mysql_fetch_row(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407730. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_fetch_row();
  return;
}



/* FUNCTION mysql_free_result @ 00407740 */

/* __stdcall mysql_free_result,4 */

void mysql_free_result(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407740. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_free_result();
  return;
}



/* FUNCTION mysql_affected_rows @ 00407750 */

/* __stdcall mysql_affected_rows,4 */

void mysql_affected_rows(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407750. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_affected_rows();
  return;
}



/* FUNCTION mysql_num_rows @ 00407760 */

/* __stdcall mysql_num_rows,4 */

void mysql_num_rows(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407760. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  mysql_num_rows();
  return;
}



/* FUNCTION sendto @ 00407770 */

/* __stdcall sendto,24 */

void sendto(SOCKET param_1,char *param_2,int param_3,int param_4,sockaddr *param_5,int param_6)

{
                    /* WARNING: Could not recover jumptable at 0x00407770. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sendto(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION ntohs @ 00407780 */

/* __stdcall ntohs,4 */

void ntohs(u_short param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407780. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ntohs(param_1);
  return;
}



/* FUNCTION inet_ntoa @ 00407790 */

/* __stdcall inet_ntoa,4 */

void inet_ntoa(in_addr param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407790. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  inet_ntoa(param_1);
  return;
}



/* FUNCTION inet_addr @ 004077a0 */

/* __stdcall inet_addr,4 */

void inet_addr(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004077a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  inet_addr(param_1);
  return;
}



/* FUNCTION htons @ 004077b0 */

/* __stdcall htons,4 */

void htons(u_short param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004077b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  htons(param_1);
  return;
}



/* FUNCTION select @ 004077c0 */

/* __stdcall select,20 */

void select(int param_1,fd_set *param_2,fd_set *param_3,fd_set *param_4,timeval *param_5)

{
                    /* WARNING: Could not recover jumptable at 0x004077c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  select(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* FUNCTION ___WSAFDIsSet@8 @ 004077d0 */

int ___WSAFDIsSet_8(SOCKET param_1,fd_set *param_2)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x004077d0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = __WSAFDIsSet(param_1,param_2);
  return iVar1;
}



/* FUNCTION recvfrom @ 004077e0 */

/* __stdcall recvfrom,24 */

void recvfrom(SOCKET param_1,char *param_2,int param_3,int param_4,sockaddr *param_5,int *param_6)

{
                    /* WARNING: Could not recover jumptable at 0x004077e0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  recvfrom(param_1,param_2,param_3,param_4,param_5,param_6);
  return;
}



/* FUNCTION htonl @ 004077f0 */

/* __stdcall htonl,4 */

void htonl(u_long param_1)

{
                    /* WARNING: Could not recover jumptable at 0x004077f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  htonl(param_1);
  return;
}



/* FUNCTION socket @ 00407800 */

/* __stdcall socket,12 */

void socket(int param_1,int param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00407800. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  socket(param_1,param_2,param_3);
  return;
}



/* FUNCTION bind @ 00407810 */

/* __stdcall bind,12 */

void bind(SOCKET param_1,sockaddr *param_2,int param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00407810. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  bind(param_1,param_2,param_3);
  return;
}



/* FUNCTION __pei386_runtime_relocator @ 00407820 */

void __pei386_runtime_relocator(void)

{
  int *piVar1;
  
  for (piVar1 = &__RUNTIME_PSEUDO_RELOC_LIST_END__; piVar1 < &__RUNTIME_PSEUDO_RELOC_LIST_END__;
      piVar1 = piVar1 + 2) {
    *(int *)(piVar1[1] + 0x400000) = *(int *)(piVar1[1] + 0x400000) + *piVar1;
  }
  return;
}



/* FUNCTION __fpreset @ 00407850 */

void __cdecl __fpreset(void)

{
  return;
}



/* FUNCTION ___do_global_dtors @ 00407860 */

void ___do_global_dtors(void)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = *(int *)p_0;
  while (iVar2 != 0) {
    (**(code **)p_0)();
    piVar1 = (int *)(p_0 + 4);
    p_0 = p_0 + 4;
    iVar2 = *piVar1;
  }
  return;
}



/* FUNCTION ___main @ 00407900 */

void ___main(void)

{
  undefined *puVar1;
  int iVar2;
  
  if (_initialized == 0) {
    _initialized = 1;
    iVar2 = ___CTOR_LIST__;
    if (___CTOR_LIST__ == -1) {
      iVar2 = 0;
      puVar1 = _ctors;
      while (puVar1 != (undefined *)0x0) {
        iVar2 = iVar2 + 1;
        puVar1 = (&_ctors)[iVar2];
      }
    }
    for (; iVar2 != 0; iVar2 = iVar2 + -1) {
      (*(code *)(&___CTOR_LIST__)[iVar2])();
    }
    atexit();
  }
  return;
}



/* FUNCTION ___w32_sharedptr_get @ 00407980 */

int * ___w32_sharedptr_get(void)

{
  ATOM in_AX;
  UINT UVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  CHAR local_5c [84];
  
  piVar4 = (int *)0x0;
  UVar1 = GetAtomNameA(in_AX,local_5c,0x42);
  iVar3 = 0x1f;
  uVar2 = 1;
  if (UVar1 != 0) {
    do {
      while (local_5c[iVar3] != 'A') {
        uVar2 = uVar2 * 2;
        iVar3 = iVar3 + -1;
        if (iVar3 < 0) goto LAB_004079cb;
      }
      piVar4 = (int *)((uint)piVar4 | uVar2);
      uVar2 = uVar2 * 2;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar3);
LAB_004079cb:
    if (*piVar4 == 0x3c) {
      return piVar4;
    }
  }
  do {
    ___eprintf("%s:%u: failed assertion `%s\'\n");
  } while( true );
}



/* FUNCTION ___w32_sharedptr_initialize @ 00407a20 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ___w32_sharedptr_initialize(void)

{
  ATOM AVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  CHAR local_bc [32];
  char local_9c [4];
  char local_98 [4];
  char local_94 [4];
  char local_90 [4];
  char local_8c [4];
  char local_88 [4];
  char local_84 [4];
  char local_80 [4];
  char local_7c [16];
  CHAR local_6c [32];
  char local_4c [4];
  char local_48 [4];
  char local_44 [4];
  char local_40 [4];
  char local_3c [4];
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [28];
  
  if (___w32_sharedptr != (int *)0x0) {
    return;
  }
  builtin_memcpy(local_6c,"AAAAAAAAAAAAAAAAAAAAAAAAAAAAAAAA",0x20);
  local_4c = (char  [4])_w32_atom_suffix._0_4_;
  local_48 = (char  [4])_w32_atom_suffix._4_4_;
  local_44 = (char  [4])_w32_atom_suffix._8_4_;
  local_40 = (char  [4])_w32_atom_suffix._12_4_;
  local_3c = (char  [4])_w32_atom_suffix._16_4_;
  local_38 = (char  [4])_w32_atom_suffix._20_4_;
  local_34 = (char  [4])_w32_atom_suffix._24_4_;
  local_30 = (char  [4])_w32_atom_suffix._28_4_;
  local_2c._0_2_ = _w32_atom_suffix._32_2_;
  AVar1 = FindAtomA(local_6c);
  if (AVar1 == 0) {
    piVar2 = (int *)malloc(0x3c);
    if (piVar2 == (int *)0x0) {
                    /* WARNING: Subroutine does not return */
      abort();
    }
    piVar4 = piVar2;
    for (iVar5 = 0xf; iVar5 != 0; iVar5 = iVar5 + -1) {
      *piVar4 = 0;
      piVar4 = piVar4 + 1;
    }
    piVar2[1] = (int)abort;
    uVar6 = 1;
    piVar2[2] = (int)&___w32_sharedptr_default_unexpected;
    iVar5 = dw2_object_mutex_0;
    *piVar2 = 0x3c;
    iVar7 = DAT_0040b054;
    piVar2[10] = 0;
    piVar2[5] = iVar5;
    iVar5 = dw2_once_1;
    piVar2[6] = iVar7;
    iVar7 = DAT_004080e4;
    piVar2[7] = iVar5;
    iVar5 = sjl_fc_key_2;
    piVar2[8] = iVar7;
    piVar2[0xc] = -1;
    piVar2[0xb] = iVar5;
    iVar5 = sjl_once_3;
    piVar2[0xe] = DAT_004080ec;
    iVar7 = 0x1f;
    piVar2[0xd] = iVar5;
    do {
      uVar3 = (uint)piVar2 & uVar6;
      uVar6 = uVar6 * 2;
      local_bc[iVar7] = (-(uVar3 == 0) & 0x20U) + 0x41;
      iVar7 = iVar7 + -1;
    } while (-1 < iVar7);
    local_9c[0] = _w32_atom_suffix[0];
    local_9c[1] = _w32_atom_suffix[1];
    local_9c[2] = _w32_atom_suffix[2];
    local_9c[3] = _w32_atom_suffix[3];
    local_98[0] = _w32_atom_suffix[4];
    local_98[1] = _w32_atom_suffix[5];
    local_98[2] = _w32_atom_suffix[6];
    local_98[3] = _w32_atom_suffix[7];
    local_94[0] = _w32_atom_suffix[8];
    local_94[1] = _w32_atom_suffix[9];
    local_94[2] = _w32_atom_suffix[10];
    local_94[3] = _w32_atom_suffix[0xb];
    local_90[0] = _w32_atom_suffix[0xc];
    local_90[1] = _w32_atom_suffix[0xd];
    local_90[2] = _w32_atom_suffix[0xe];
    local_90[3] = _w32_atom_suffix[0xf];
    local_8c[0] = _w32_atom_suffix[0x10];
    local_8c[1] = _w32_atom_suffix[0x11];
    local_8c[2] = _w32_atom_suffix[0x12];
    local_8c[3] = _w32_atom_suffix[0x13];
    local_88[0] = _w32_atom_suffix[0x14];
    local_88[1] = _w32_atom_suffix[0x15];
    local_88[2] = _w32_atom_suffix[0x16];
    local_88[3] = _w32_atom_suffix[0x17];
    local_84[0] = _w32_atom_suffix[0x18];
    local_84[1] = _w32_atom_suffix[0x19];
    local_84[2] = _w32_atom_suffix[0x1a];
    local_84[3] = _w32_atom_suffix[0x1b];
    local_80[0] = _w32_atom_suffix[0x1c];
    local_80[1] = _w32_atom_suffix[0x1d];
    local_80[2] = _w32_atom_suffix[0x1e];
    local_80[3] = _w32_atom_suffix[0x1f];
    local_7c[0] = _w32_atom_suffix[0x20];
    local_7c[1] = _w32_atom_suffix[0x21];
    AVar1 = AddAtomA(local_bc);
    if ((AVar1 == 0) || (piVar4 = ___w32_sharedptr_get(), piVar4 != piVar2)) {
      AVar1 = 0;
    }
    if (AVar1 != 0) goto LAB_00407c23;
    free(piVar2);
    FindAtomA(local_6c);
  }
  piVar2 = ___w32_sharedptr_get();
LAB_00407c23:
  ___w32_sharedptr = piVar2;
  ____w32_sharedptr_terminate = piVar2 + 1;
  ____w32_sharedptr_unexpected = piVar2 + 2;
  return;
}



/* FUNCTION __alloca @ 00407c60 */

void * __cdecl __alloca(size_t _Size)

{
  uint in_EAX;
  size_t *psVar1;
  void *unaff_retaddr;
  
  psVar1 = &_Size;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    psVar1 = psVar1 + -0x400;
    *psVar1 = *psVar1;
  }
  *(undefined4 *)((int)psVar1 - in_EAX) = *(undefined4 *)((int)psVar1 - in_EAX);
                    /* WARNING: Treating indirect jump as return */
  return unaff_retaddr;
}



/* FUNCTION ___eprintf @ 00407c90 */

void ___eprintf(char *param_1)

{
  fprintf((FILE *)(_iob_exref + 0x40),param_1);
  fflush((FILE *)(_iob_exref + 0x40));
                    /* WARNING: Subroutine does not return */
  abort();
}



/* FUNCTION strdup @ 00407ce0 */

/* strdup */

void __cdecl strdup(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407ce0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _strdup(param_1);
  return;
}



/* FUNCTION _snprintf @ 00407cf0 */

int __cdecl _snprintf(char *_Dest,size_t _Count,char *_Format,...)

{
  int iVar1;
  char cStack00000010;
  
  iVar1 = __vsnprintf(_Dest,_Count,_Format,&cStack00000010);
  return iVar1;
}



/* FUNCTION __cexit @ 00407d30 */

void __cdecl __cexit(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407d30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  _cexit();
  return;
}



/* FUNCTION ___p__environ @ 00407d40 */

void ___p__environ(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407d40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __p__environ();
  return;
}



/* FUNCTION signal @ 00407d50 */

/* signal */

void __cdecl signal(int param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407d50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  signal(param_1);
  return;
}



/* FUNCTION ___p__fmode @ 00407d60 */

void ___p__fmode(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407d60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  __p__fmode();
  return;
}



/* FUNCTION __setmode @ 00407d70 */

int __cdecl __setmode(int _FileHandle,int _Mode)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _setmode(_FileHandle,_Mode);
  return iVar1;
}



/* FUNCTION ___getmainargs @ 00407d80 */

int __cdecl
___getmainargs(int *_Argc,char ***_Argv,char ***_Env,int _DoWildCard,_startupinfo *_StartInfo)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407d80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = __getmainargs(_Argc,_Argv,_Env,_DoWildCard,_StartInfo);
  return iVar1;
}



/* FUNCTION fclose @ 00407d90 */

/* fclose */

void __cdecl fclose(FILE *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407d90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fclose(param_1);
  return;
}



/* FUNCTION ctime @ 00407da0 */

/* ctime */

void __cdecl ctime(time_t *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407da0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ctime(param_1);
  return;
}



/* FUNCTION fprintf @ 00407db0 */

/* fprintf */

void __cdecl fprintf(FILE *param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00407db0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fprintf(param_1,param_2);
  return;
}



/* FUNCTION time @ 00407dc0 */

/* time */

time_t __cdecl time(time_t *param_1)

{
  time_t tVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407dc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  tVar1 = time(param_1);
  return tVar1;
}



/* FUNCTION fopen @ 00407dd0 */

/* fopen */

void __cdecl fopen(char *param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00407dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fopen(param_1,param_2);
  return;
}



/* FUNCTION fgets @ 00407de0 */

/* fgets */

void __cdecl fgets(char *param_1,int param_2,FILE *param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00407de0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fgets(param_1,param_2,param_3);
  return;
}



/* FUNCTION memcpy @ 00407df0 */

/* memcpy */

void __cdecl memcpy(void *param_1,void *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00407df0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memcpy(param_1,param_2,param_3);
  return;
}



/* FUNCTION perror @ 00407e00 */

/* perror */

void __cdecl perror(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  perror(param_1);
  return;
}



/* FUNCTION malloc @ 00407e10 */

/* malloc */

void __cdecl malloc(size_t param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407e10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  malloc(param_1);
  return;
}



/* FUNCTION calloc @ 00407e20 */

/* calloc */

void __cdecl calloc(size_t param_1,size_t param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00407e20. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  calloc(param_1,param_2);
  return;
}



/* FUNCTION memset @ 00407e30 */

/* memset */

void __cdecl memset(void *param_1,int param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00407e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  memset(param_1,param_2,param_3);
  return;
}



/* FUNCTION strncpy @ 00407e40 */

/* strncpy */

void __cdecl strncpy(char *param_1,char *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00407e40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strncpy(param_1,param_2,param_3);
  return;
}



/* FUNCTION strncmp @ 00407e50 */

/* strncmp */

void __cdecl strncmp(char *param_1,char *param_2,size_t param_3)

{
                    /* WARNING: Could not recover jumptable at 0x00407e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strncmp(param_1,param_2,param_3);
  return;
}



/* FUNCTION atoi @ 00407e60 */

/* atoi */

void __cdecl atoi(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  atoi(param_1);
  return;
}



/* FUNCTION strcpy @ 00407e70 */

/* strcpy */

void __cdecl strcpy(char *param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00407e70. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strcpy(param_1,param_2);
  return;
}



/* FUNCTION strlen @ 00407e80 */

/* strlen */

void __cdecl strlen(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407e80. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strlen(param_1);
  return;
}



/* FUNCTION sprintf @ 00407e90 */

/* sprintf */

void __cdecl sprintf(char *param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00407e90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sprintf(param_1,param_2);
  return;
}



/* FUNCTION printf @ 00407ea0 */

/* printf */

void __cdecl printf(char *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407ea0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  printf(param_1);
  return;
}



/* FUNCTION strcmp @ 00407eb0 */

/* strcmp */

void __cdecl strcmp(char *param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00407eb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  strcmp(param_1,param_2);
  return;
}



/* FUNCTION sscanf @ 00407ec0 */

/* sscanf */

void __cdecl sscanf(char *param_1,char *param_2)

{
                    /* WARNING: Could not recover jumptable at 0x00407ec0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  sscanf(param_1,param_2);
  return;
}



/* FUNCTION free @ 00407ed0 */

/* free */

void __cdecl free(void *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407ed0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  free(param_1);
  return;
}



/* FUNCTION abort @ 00407ee0 */

/* abort */

void __cdecl abort(void)

{
                    /* WARNING: Could not recover jumptable at 0x00407ee0. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  abort();
  return;
}



/* FUNCTION fflush @ 00407ef0 */

/* fflush */

void __cdecl fflush(FILE *param_1)

{
                    /* WARNING: Could not recover jumptable at 0x00407ef0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  fflush(param_1);
  return;
}



/* FUNCTION __vsnprintf @ 00407f00 */

int __cdecl __vsnprintf(char *_Dest,size_t _Count,char *_Format,va_list _Args)

{
  int iVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  iVar1 = _vsnprintf(_Dest,_Count,_Format,_Args);
  return iVar1;
}



/* FUNCTION _SetUnhandledExceptionFilter@4 @ 00407f10 */

LPTOP_LEVEL_EXCEPTION_FILTER
_SetUnhandledExceptionFilter_4(LPTOP_LEVEL_EXCEPTION_FILTER lpTopLevelExceptionFilter)

{
  LPTOP_LEVEL_EXCEPTION_FILTER pPVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pPVar1 = SetUnhandledExceptionFilter(lpTopLevelExceptionFilter);
  return pPVar1;
}



/* FUNCTION _ExitProcess@4 @ 00407f20 */

void _ExitProcess_4(UINT uExitCode)

{
                    /* WARNING: Could not recover jumptable at 0x00407f20. Too many branches */
                    /* WARNING: Subroutine does not return */
                    /* WARNING: Treating indirect jump as call */
  ExitProcess(uExitCode);
  return;
}



/* FUNCTION _OutputDebugStringA@4 @ 00407f30 */

void _OutputDebugStringA_4(LPCSTR lpOutputString)

{
                    /* WARNING: Could not recover jumptable at 0x00407f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  OutputDebugStringA(lpOutputString);
  return;
}



/* FUNCTION _GlobalMemoryStatus@4 @ 00407f40 */

void _GlobalMemoryStatus_4(LPMEMORYSTATUS lpBuffer)

{
                    /* WARNING: Could not recover jumptable at 0x00407f40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  GlobalMemoryStatus(lpBuffer);
  return;
}



/* FUNCTION _Sleep@4 @ 00407f50 */

void _Sleep_4(DWORD dwMilliseconds)

{
                    /* WARNING: Could not recover jumptable at 0x00407f50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Sleep(dwMilliseconds);
  return;
}



/* FUNCTION _SetServiceStatus@8 @ 00407f90 */

BOOL _SetServiceStatus_8(SERVICE_STATUS_HANDLE hServiceStatus,LPSERVICE_STATUS lpServiceStatus)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407f90. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = SetServiceStatus(hServiceStatus,lpServiceStatus);
  return BVar1;
}



/* FUNCTION _RegisterServiceCtrlHandlerA@8 @ 00407fa0 */

SERVICE_STATUS_HANDLE
_RegisterServiceCtrlHandlerA_8(LPCSTR lpServiceName,LPHANDLER_FUNCTION lpHandlerProc)

{
  SERVICE_STATUS_HANDLE pSVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407fa0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pSVar1 = RegisterServiceCtrlHandlerA(lpServiceName,lpHandlerProc);
  return pSVar1;
}



/* FUNCTION _StartServiceCtrlDispatcherA@4 @ 00407fb0 */

BOOL _StartServiceCtrlDispatcherA_4(SERVICE_TABLE_ENTRYA *lpServiceStartTable)

{
  BOOL BVar1;
  
                    /* WARNING: Could not recover jumptable at 0x00407fb0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  BVar1 = StartServiceCtrlDispatcherA(lpServiceStartTable);
  return BVar1;
}



/* FUNCTION ___sjlj_init_ctor @ 00407fc0 */

void ___sjlj_init_ctor(void)

{
  ___do_sjlj_init();
  return;
}


