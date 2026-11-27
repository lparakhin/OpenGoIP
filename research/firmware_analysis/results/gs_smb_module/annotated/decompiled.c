/* 00010020 chop */

byte * chop(byte *param_1)

{
  int iVar1;
  size_t sVar2;
  byte *pbVar3;
  
  while (iVar1 = isspace((uint)*param_1), iVar1 != 0) {
    param_1 = param_1 + 1;
  }
  sVar2 = strlen((char *)param_1);
  pbVar3 = param_1 + sVar2;
  while( true ) {
    pbVar3 = pbVar3 + -1;
    iVar1 = isspace((uint)*pbVar3);
    if (iVar1 == 0) break;
    *pbVar3 = 0;
  }
  return param_1;
}


/* 0001019c process_ata_info */

void process_ata_info(int param_1,undefined4 param_2)

{
  size_t sVar1;
  ulong uVar2;
  char *pcVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 local_620;
  undefined1 local_61c;
  char local_618 [5];
  byte local_613;
  char local_418 [1032];
  
  pcVar3 = (char *)chop(param_2);
  iVar4 = strncmp(pcVar3,DAT_000104d0 /* +SIMDATA */,8);
  if (iVar4 == 0) {
    local_620 = 0;
    local_61c = 0;
    sscanf(pcVar3,DAT_0001018c /* +SIMDATA: "%s" */,local_418);
    pcVar3 = strchr(local_418,0x22);
    if (pcVar3 == (char *)0x0) {
      dlog(0,DAT_00010194 /* handle_sim_data */,DAT_00010198 /* callback.c */,0x34,DAT_00010190 /* cli%d error SIMDATA */,*(undefined4 *)(param_1 + 0x14));
    }
    else {
      *pcVar3 = '\0';
      sVar1 = strlen(local_418);
      local_620 = CONCAT22(local_620._2_2_,0x7830);
      iVar4 = 0;
      iVar7 = 0;
      while( true ) {
        if ((int)sVar1 <= iVar4) break;
        local_620 = CONCAT13(local_418[iVar4 + 1],CONCAT12(local_418[iVar4],(undefined2)local_620));
        uVar2 = strtoul((char *)&local_620,(char **)0x0,0);
        local_618[iVar7] = (char)uVar2;
        iVar4 = iVar4 + 2;
        iVar7 = iVar7 + 1;
      }
      local_618[iVar7] = '\0';
      if (local_618[0] == -0x60) {
        *(uint *)(param_1 + 0x8a4) = (uint)local_613;
      }
      else {
        *(undefined4 *)(param_1 + 0x8a4) = 0;
        *(undefined1 *)(param_1 + 0x8a0) = 0;
        local_618[1] = local_618[0];
      }
      if (local_618[0] == -0x60) {
        *(char *)(param_1 + 0x8a0) = local_618[1];
      }
      send_uart_msg(param_1,local_618,iVar7);
    }
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000104d4 /* +SIMRESET */,9);
  if (iVar4 == 0) {
    simReset(param_1);
    return;
  }
  iVar4 = strncmp(pcVar3,DAT_000104d8 /* MBUSY */,5);
  if (iVar4 == 0) {
    report_module_state(param_1,0x15);
    puVar5 = *(undefined4 **)(param_1 + 0x474);
    uVar6 = 0x15;
  }
  else {
    iVar4 = strncmp(pcVar3,DAT_000104dc /* MIDLE */,5);
    if (iVar4 != 0) {
      iVar4 = strncmp(pcVar3,DAT_000104e0 /* MLOGIN */,6);
      if (iVar4 == 0) {
        report_module_state(param_1,0x1f);
        stop_timer(*(undefined4 *)(*(int *)(param_1 + 0x890) + 4));
        return;
      }
      iVar4 = strncmp(pcVar3,DAT_000104e4 /* MLOGOUT */,7);
      if (iVar4 == 0) {
        report_module_state(param_1,0x1e);
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
        uVar6 = DAT_000104e8;
      }
      else {
        iVar4 = strncmp(pcVar3,DAT_000104ec /* MDOWN */,5);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x894) = 1;
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_000104f0 /* MUP */,3);
        if (iVar4 == 0) {
          *(undefined1 *)(param_1 + 0x894) = 0;
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_000104f4 /* MCUE */,4);
        if (iVar4 == 0) {
          if (*(int **)(param_1 + 0x20) == (int *)0x0) {
            return;
          }
          iVar4 = **(int **)(param_1 + 0x20);
          pcVar3 = DAT_000104f4 /* MCUE */;
LAB_00010374:
          write(iVar4,pcVar3,4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_000104f8 /* MCUD */,4);
        if (iVar4 == 0) {
          if (*(int **)(param_1 + 0x20) != (int *)0x0) {
            write(**(int **)(param_1 + 0x20),DAT_000104f8 /* MCUD */,4);
          }
          if (*(int **)(param_1 + 0x20) == (int *)0x0) {
            return;
          }
          iVar4 = **(int **)(param_1 + 0x20);
          pcVar3 = DAT_000104f8 /* MCUD */;
          goto LAB_00010374;
        }
        iVar4 = strncmp(pcVar3,DAT_000104fc /* GEXP */,4);
        if (iVar4 == 0) {
          report_module_call_limit(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010500 /* LOG */,3);
        if (iVar4 == 0) {
          report_module_log(param_1,pcVar3 + 3);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010504 /* SMSID */,5);
        if (iVar4 == 0) {
          report_module_smsid(param_1,pcVar3 + 5);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010508 /* IMEI */,4);
        if (iVar4 == 0) {
          report_module_imei(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_0001050c /* IMSI */,4);
        if (iVar4 == 0) {
          report_module_imsi(param_1,pcVar3 + 4);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010510 /* SMSLM */,5);
        if (iVar4 == 0) {
          report_module_sms_limit(param_1,pcVar3 + 5);
          return;
        }
        iVar4 = strncmp(pcVar3,DAT_00010514 /* REGSTART */,8);
        if (iVar4 != 0) {
          iVar4 = strncmp(pcVar3,DAT_0001051c /* DEBUG */,5);
          if (iVar4 == 0) {
            iVar4 = atoi(pcVar3 + 6);
            *DAT_00010520 = iVar4;
            return;
          }
          return;
        }
        puVar5 = *(undefined4 **)(*(int *)(param_1 + 0x890) + 4);
        uVar6 = DAT_00010518;
      }
      *puVar5 = uVar6;
      goto LAB_00010498;
    }
    report_module_state(param_1,0x14);
    puVar5 = *(undefined4 **)(param_1 + 0x474);
    uVar6 = 0x14;
  }
  *(undefined4 *)(param_1 + 0x470) = uVar6;
LAB_00010498:
  start_timer(puVar5,0xffffffff);
  return;
}


/* 00010524 ata_info_callback */

void ata_info_callback(undefined4 *param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  bool bVar8;
  socklen_t local_89c;
  char local_898 [1024];
  char acStack_498 [1024];
  sockaddr asStack_98 [8];
  
  if ((param_2 & 1) != 0) {
    local_89c = 0x80;
    iVar5 = 0;
    do {
      sVar1 = recvfrom(param_3,acStack_498,0x400,0,asStack_98,&local_89c);
      if (-1 < sVar1) {
        iVar3 = sVar1 + -1;
        iVar5 = 0;
        pcVar7 = acStack_498;
        if (iVar3 == -1) {
          return;
        }
        do {
          iVar3 = iVar3 + -1;
          iVar6 = iVar5 + 1;
          if (*pcVar7 == '\n') {
            uVar4 = *param_1;
            local_898[iVar5] = '\0';
            iVar6 = 0;
            process_ata_info(uVar4,local_898);
          }
          else {
            bVar8 = SBORROW4(iVar6,0x3fc);
            local_898[iVar5] = *pcVar7;
            if (0x3fb < iVar6) {
              iVar6 = 0;
            }
            if (iVar5 + -0x3fb < 0 == bVar8) {
              logfail(0,DAT_00010668 /* ata_info_callback */,DAT_0001066c /* callback.c */,0xba);
            }
          }
          iVar5 = iVar6;
          pcVar7 = pcVar7 + 1;
        } while (iVar3 != -1);
        if (iVar6 < 1) {
          return;
        }
        uVar4 = *param_1;
        local_898[iVar6] = '\0';
        process_ata_info(uVar4,local_898);
        return;
      }
      piVar2 = __errno_location();
    } while ((*piVar2 == 0xb) && (bVar8 = iVar5 < 5, iVar5 = iVar5 + 1, bVar8));
    logsyserr(0,DAT_00010668 /* ata_info_callback */,DAT_0001066c /* callback.c */,0xab);
  }
  return;
}


/* 00010670 unix_datagram_sock_create */

/* WARNING: Type propagation algorithm not settling */

int unix_datagram_sock_create(int param_1,char *param_2)

{
  int iVar1;
  bool bVar2;
  sockaddr local_88 [7];
  
  bVar2 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    bVar2 = -1 < param_1;
    if (!bVar2) {
      logsyserr(0,DAT_00010750 /* unix_datagram_sock_create */,DAT_00010754 /* callback.c */,0xce);
      return -1;
    }
  }
  unlink(param_2);
  memset(local_88,0,0x70);
  local_88[0].sa_family._0_1_ = 1;
  local_88[0].sa_family._1_1_ = 0;
  strncpy(local_88[0].sa_data,param_2,0x6c);
  iVar1 = bind(param_1,local_88,0x70);
  if (iVar1 != 0) {
    logsyserr(0,DAT_00010750 /* unix_datagram_sock_create */,DAT_00010754 /* callback.c */,0xdb);
    if (bVar2) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00010758 ata_callback_init */

int ata_callback_init(int param_1)

{
  int iVar1;
  
  iVar1 = unix_datagram_sock_create(0xffffffff);
  if (iVar1 < 0) {
    logfail(0,DAT_000107b0 /* ata_callback_init */,DAT_000107b4 /* callback.c */,0xeb);
    return -1;
  }
  register_sock(iVar1,1,param_1,DAT_000107b8);
  *(int *)(param_1 + 0x88) = iVar1;
  return iVar1;
}


/* 000107bc callback_create */

int * callback_create(undefined4 *param_1)

{
  int *__s;
  int iVar1;
  undefined4 uVar2;
  char acStack_30 [32];
  
  __s = (int *)malloc(0x8c);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_0001085c /* callback_create */,DAT_00010860 /* callback.c */,0xfc);
  }
  else {
    memset(__s,0,0x8c);
    snprintf(acStack_30,0x20,DAT_00010864 /* /tmp/.smb_cli%d */,*param_1);
    iVar1 = ata_callback_init(__s,acStack_30);
    if (iVar1 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      uVar2 = *param_1;
      param_1[0x223] = __s;
      *__s = (int)param_1;
      set_default_path(__s,uVar2);
    }
  }
  return __s;
}


/* 00010868 unix_write */

ssize_t unix_write(int param_1,void *param_2,size_t param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 auStack_414 [1024];
  
  if (999 < (int)param_3) {
    param_3 = 1000;
  }
  memcpy(auStack_414,param_2,param_3);
  auStack_414[param_3] = 10;
  auStack_414[param_3 + 1] = 0;
  iVar5 = 0;
  do {
    iVar4 = *(int *)(param_1 + 0x88c);
    sVar2 = sendto(*(int *)(iVar4 + 0x88),auStack_414,param_3 + 1,0x40,(sockaddr *)(iVar4 + 4),
                   *(socklen_t *)(iVar4 + 0x84));
    if (-1 < sVar2) {
      return sVar2;
    }
    piVar3 = __errno_location();
  } while ((*piVar3 == 0xb) && (bVar1 = iVar5 < 5, iVar5 = iVar5 + 1, bVar1));
  logsyserr(0,DAT_00010924 /* unix_write */,DAT_00010928 /* callback.c */,DAT_0001092c);
  return -1;
}


/* 00010930 set_default_path */

void set_default_path(int param_1,undefined4 param_2)

{
  char acStack_34 [32];
  
  memset((void *)(param_1 + 4),0,0x70);
  *(undefined1 *)(param_1 + 4) = 1;
  *(undefined1 *)(param_1 + 5) = 0;
  snprintf(acStack_34,0x20,DAT_0001099c /* /tmp/.smb%d */,param_2);
  strncpy((char *)(param_1 + 6),acStack_34,0x6b);
  *(undefined4 *)(param_1 + 0x84) = 0x70;
  return;
}


/* 000109a0 dump_msg */

void dump_msg(int *param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  byte *pbVar1;
  int iVar2;
  timeval local_1c;
  
  if ((*DAT_00010a48 == *param_1) || (*DAT_00010a4c < *DAT_00010a48)) {
    gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
    iVar2 = 0;
    printf(DAT_00010a50 /* channel%d cli%d seq=%d timestamp=%ld.%ld %s SIMDATA= */,*param_1,param_1[5],param_4,local_1c.tv_sec,local_1c.tv_usec,param_5);
    if (0 < param_3) {
      do {
        pbVar1 = (byte *)(param_2 + iVar2);
        iVar2 = iVar2 + 1;
        printf(DAT_00010a54 /* %02x */,(uint)*pbVar1);
      } while (iVar2 < param_3);
    }
    printf(DAT_00010a58);
  }
  return;
}


/* 00010a5c FUN_00010a5c */

void FUN_00010a5c(undefined4 *param_1)

{
  char acStack_30 [32];
  
  param_1[0x226] = 0;
  sprintf(acStack_30,DAT_00010ae8 /* LINE%d_%s */,*param_1,DAT_00010ae4 /* SMB_LOGIN */);
  setsyscfg(acStack_30,DAT_00010aec);
  if (param_1[3] == 1) {
    unregister_sock(param_1[1],param_1,DAT_00010af0);
    close(param_1[1]);
    param_1[1] = 0xffffffff;
    checkpoint(0,DAT_00010af4 /* logout_timeout */,DAT_00010af8 /* cli.c */,0x97);
    start_timer(param_1[0x12],1);
  }
  return;
}


/* 00010afc resend_msg */

void resend_msg(int *param_1)

{
  ssize_t sVar1;
  int iVar2;
  
  iVar2 = *param_1;
  stop_timer(param_1[3]);
  sVar1 = sendto(*(int *)(iVar2 + 4),(void *)param_1[1],param_1[2],0x40,(sockaddr *)(iVar2 + 0x24),
                 *(socklen_t *)(iVar2 + 0x34));
  if (sVar1 < 0) {
    logsyserr(0,DAT_00010be0 /* resend_msg */,DAT_00010bdc /* cli.c */);
    *(char *)(iVar2 + 0x895) = *(char *)(iVar2 + 0x895) + -1;
    if (*(char *)(iVar2 + 0x895) == '\0') {
      cli_change_local_port(iVar2);
      return;
    }
  }
  else {
    *(undefined1 *)(iVar2 + 0x895) = 10;
  }
  iVar2 = param_1[4];
  param_1[4] = iVar2 + -1;
  if (iVar2 + -1 < 1) {
    datalist_remove_data(*(undefined4 *)(*param_1 + 0x54),param_1);
    free((void *)param_1[1]);
    destroy_timer(param_1[3]);
    free(param_1);
    return;
  }
  start_timer(param_1[3],0xffffffff);
  return;
}


/* 00010be4 rsmsg_create */

int * rsmsg_create(int param_1,void *param_2,size_t param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int *__s;
  void *__dest;
  int iVar2;
  
  __s = (int *)malloc(0x14);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_00010cbc /* rsmsg_create */,DAT_00010cc0 /* cli.c */,0xbc);
    return (int *)0x0;
  }
  memset(__s,0,0x14);
  __s[4] = param_5;
  *__s = param_1;
  __s[2] = param_3;
  __dest = malloc(param_3);
  uVar1 = DAT_00010cc0 /* cli.c */;
  __s[1] = (int)__dest;
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
    iVar2 = _create_timer(0x14,__s,DAT_00010cc4,DAT_00010cc8 /* resend_msg */);
    __s[3] = iVar2;
    start_timer(iVar2,0xffffffff);
    if (param_4 == 0) {
      datalist_append(*(undefined4 *)(param_1 + 0x54),__s);
    }
    return __s;
  }
  logsyserr(0,DAT_00010cbc /* rsmsg_create */,uVar1,0xc4);
  free(__s);
  return (int *)0x0;
}


/* 00010ccc clean_rsmsg */

void clean_rsmsg(int param_1)

{
  int iVar1;
  void *__ptr;
  
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x54));
  if (iVar1 == 0) {
    return;
  }
  do {
    __ptr = (void *)datalist_itdata(iVar1);
    if (__ptr == (void *)0x0) {
      return;
    }
    iVar1 = datalist_next(iVar1);
    datalist_remove_data(*(undefined4 *)(param_1 + 0x54),__ptr);
    free(*(void **)((int)__ptr + 4));
    destroy_timer(*(undefined4 *)((int)__ptr + 0xc));
    free(__ptr);
  } while (iVar1 != 0);
  return;
}


/* 00010d38 clean_all_msg */

void clean_all_msg(int param_1)

{
  int iVar1;
  int iVar2;
  
  clean_rsmsg();
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x50));
  while ((iVar1 != 0 && (iVar2 = datalist_itdata(iVar1), iVar2 != 0))) {
    iVar1 = datalist_next(iVar1);
    msg_destory(iVar2);
  }
  QueueClear(param_1 + 0x58);
  return;
}


/* 00010d94 simReset */

void simReset(undefined4 *param_1)

{
  int *piVar1;
  size_t n;
  ssize_t sVar2;
  int iVar3;
  size_t local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  local_4d0 = param_1[5];
  local_4cc = DAT_0001100c;
  local_466 = 0x32;
  local_465 = 0;
  local_468 = 2;
  local_467 = 0;
  n = snprintf((char *)auStack_4a8,0x40,DAT_00011010 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
  MD5(auStack_4a8,n,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  piVar1 = DAT_00011014;
  memcpy(auStack_458,param_1 + 5,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  iVar3 = *piVar1;
  local_4d4 = 0x20;
  param_1[0x22c] = 1;
  if (iVar3 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,0x1c);
      local_4d4 = local_4d4 + 4;
      memcpy(auStack_460,&local_4d4,4);
      auStack_464[local_4d4] = 0;
    }
    rc4_crypt(auStack_464,local_4d4,*piVar1);
  }
  iVar3 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar3) && (sVar2 = send(iVar3,auStack_464,local_4d4,0x40), sVar2 < 0)) {
      dlog(0,DAT_00011020 /* simReset */,DAT_00011024 /* cli.c */,DAT_0001101c,DAT_00011018 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00011028);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(iVar3,auStack_464,local_4d4,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      dlog(0,DAT_00011020 /* simReset */,DAT_00011024 /* cli.c */,0x104,DAT_0001102c /* Send simrst: %m */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
    stop_timer(param_1[0x10]);
    clean_all_msg(param_1);
  }
  return;
}


/* 00011030 send_uart_msg */

void send_uart_msg(undefined4 *param_1,void *param_2,size_t param_3)

{
  int *piVar1;
  size_t n;
  ssize_t sVar2;
  int iVar3;
  size_t local_4d8;
  int local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  local_4cc = DAT_00011300;
  local_4d4 = param_1[4];
  local_4d0 = param_1[5];
  param_1[4] = local_4d4 + 1;
  local_466 = 0;
  local_465 = 0;
  local_467 = 0;
  local_468 = 2;
  n = snprintf((char *)auStack_4a8,0x40,DAT_00011304 /* %s%d%x */,param_1[6],local_4d4,local_4d0);
  MD5(auStack_4a8,n,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  memcpy(auStack_458,&local_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4d8 = 0x20;
  dump_msg(param_1,param_2,param_3,local_4d4,DAT_00011308 /* net send */);
  piVar1 = DAT_0001130c;
  memcpy(auStack_464 + local_4d8,param_2,param_3);
  iVar3 = *piVar1;
  local_4d8 = local_4d8 + param_3;
  auStack_464[local_4d8] = 0;
  if (iVar3 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,local_4d8 - 4);
      local_4d8 = local_4d8 + 4;
      memcpy(auStack_460,&local_4d8,4);
      auStack_464[local_4d8] = 0;
    }
    rc4_crypt(auStack_464,local_4d8,*piVar1);
  }
  iVar3 = param_1[1];
  if (param_1[3] == 1) {
    if (iVar3 < 0) {
      return;
    }
    sVar2 = send(iVar3,auStack_464,local_4d8,0x40);
    if (sVar2 < 0) {
      dlog(0,DAT_00011318 /* send_uart_msg */,DAT_0001131c /* cli.c */,DAT_00011314,DAT_00011310 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00011320);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar2 = sendto(iVar3,auStack_464,local_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar2 < 0) {
      dlog(0,DAT_00011318 /* send_uart_msg */,DAT_0001131c /* cli.c */,0x120,DAT_00011324 /* Send uart msg: %m */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  start_timer(*(undefined4 *)param_1[0x224],0xffffffff);
  return;
}


/* 00011328 keepAlive */

void keepAlive(undefined4 *param_1)

{
  int *piVar1;
  size_t n;
  int __fd;
  ssize_t sVar2;
  undefined4 uVar3;
  size_t local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  if (*(char *)(param_1 + 0x225) == '\0') {
    local_4cc = DAT_000115e0;
    if (*(char *)(param_1 + 0x22a) == '\0') {
      local_466 = 1;
    }
    else {
      local_466 = 0x65;
    }
    local_4d0 = param_1[5];
    local_465 = 0;
    local_468 = 2;
    local_467 = 0;
    n = snprintf((char *)auStack_4a8,0x40,DAT_000115e4 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
    MD5(auStack_4a8,n,auStack_4c8);
    memcpy(auStack_464,&local_4cc,4);
    memcpy(auStack_460,&local_4d0,4);
    memcpy(auStack_45c,&local_466,2);
    memcpy(auStack_45a,&local_468,2);
    piVar1 = DAT_000115e8;
    memcpy(auStack_458,param_1 + 5,4);
    memcpy(auStack_454,auStack_4c8,0x10);
    local_4d4 = 0x20;
    if (*piVar1 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,0x1c);
        local_4d4 = local_4d4 + 4;
        memcpy(auStack_460,&local_4d4,4);
        auStack_464[local_4d4] = 0;
      }
      rc4_crypt(auStack_464,local_4d4,*piVar1);
    }
    __fd = param_1[1];
    if (param_1[3] == 1) {
      if (__fd < 0) {
        return;
      }
      sVar2 = send(__fd,auStack_464,local_4d4,0x40);
      if (sVar2 < 0) {
        dlog(0,DAT_000115f4 /* keepAlive */,DAT_000115f8 /* cli.c */,DAT_000115f0,DAT_000115ec /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_000115fc);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar2 = sendto(__fd,auStack_464,local_4d4,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar2 < 0) {
        logsyserr(0,DAT_000115f4 /* keepAlive */,DAT_000115f8 /* cli.c */,DAT_00011600);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      if (*(char *)(param_1 + 0x22a) == '\0') {
        uVar3 = 1;
      }
      else {
        uVar3 = 0x65;
      }
      rsmsg_create(param_1,auStack_464,local_4d4,uVar3,1);
    }
  }
  start_timer(param_1[0xe],0xffffffff);
  unix_write(param_1,DAT_00011604 /* MSTATE */,6);
  return;
}


/* 00011608 startUp */

void startUp(undefined4 *param_1)

{
  char cVar1;
  int *piVar2;
  size_t n;
  int __fd;
  ssize_t sVar3;
  size_t local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  char local_467;
  undefined1 local_466;
  char local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  cVar1 = *(char *)(param_1 + 0x225);
  if (cVar1 == '\0') {
    local_4d0 = param_1[5];
    local_4cc = DAT_0001187c;
    local_466 = 3;
    local_468 = 2;
    local_467 = cVar1;
    local_465 = cVar1;
    n = snprintf((char *)auStack_4a8,0x40,DAT_00011880 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
    MD5(auStack_4a8,n,auStack_4c8);
    memcpy(auStack_464,&local_4cc,4);
    memcpy(auStack_460,&local_4d0,4);
    memcpy(auStack_45c,&local_466,2);
    memcpy(auStack_45a,&local_468,2);
    piVar2 = DAT_00011884;
    memcpy(auStack_458,param_1 + 5,4);
    memcpy(auStack_454,auStack_4c8,0x10);
    local_4d4 = 0x20;
    if (*piVar2 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,0x1c);
        local_4d4 = local_4d4 + 4;
        memcpy(auStack_460,&local_4d4,4);
        auStack_464[local_4d4] = 0;
      }
      rc4_crypt(auStack_464,local_4d4,*piVar2);
    }
    __fd = param_1[1];
    if (param_1[3] == 1) {
      if (__fd < 0) {
        return;
      }
      sVar3 = send(__fd,auStack_464,local_4d4,0x40);
      if (sVar3 < 0) {
        dlog(0,DAT_00011890 /* startUp */,DAT_00011894 /* cli.c */,DAT_0001188c,DAT_00011888 /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_00011898);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(__fd,auStack_464,local_4d4,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      rsmsg_create(param_1,auStack_464,local_4d4,3,1);
    }
  }
  start_timer(param_1[0xe],0xffffffff);
  return;
}


/* 0001189c report_module_state */

void report_module_state(undefined4 *param_1,undefined1 param_2)

{
  int *piVar1;
  size_t n;
  int __fd;
  ssize_t sVar2;
  size_t local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  char local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  local_467 = *(char *)(param_1 + 0x225);
  if (local_467 == '\0') {
    local_4d0 = param_1[5];
    local_4cc = DAT_00011b30;
    local_465 = 0;
    local_468 = 2;
    local_466 = param_2;
    n = snprintf((char *)auStack_4a8,0x40,DAT_00011b34 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
    MD5(auStack_4a8,n,auStack_4c8);
    memcpy(auStack_464,&local_4cc,4);
    memcpy(auStack_460,&local_4d0,4);
    memcpy(auStack_45c,&local_466,2);
    memcpy(auStack_45a,&local_468,2);
    piVar1 = DAT_00011b38;
    memcpy(auStack_458,param_1 + 5,4);
    memcpy(auStack_454,auStack_4c8,0x10);
    local_4d4 = 0x20;
    if (*piVar1 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,0x1c);
        local_4d4 = local_4d4 + 4;
        memcpy(auStack_460,&local_4d4,4);
        auStack_464[local_4d4] = 0;
      }
      rc4_crypt(auStack_464,local_4d4,*piVar1);
    }
    __fd = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < __fd) && (sVar2 = send(__fd,auStack_464,local_4d4,0x40), sVar2 < 0)) {
        dlog(0,DAT_00011b44 /* report_module_state */,DAT_00011b48 /* cli.c */,DAT_00011b40,DAT_00011b3c /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_00011b4c);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar2 = sendto(__fd,auStack_464,local_4d4,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar2 < 0) {
        dlog(0,DAT_00011b44 /* report_module_state */,DAT_00011b48 /* cli.c */,0x168,DAT_00011b50 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      rsmsg_create(param_1,auStack_464,local_4d4,param_2,1);
    }
  }
  return;
}


/* 00011b54 report_module_call_limit */

void report_module_call_limit(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  size_t local_4ec;
  undefined1 auStack_4e8 [4];
  undefined1 auStack_4e4 [4];
  undefined1 auStack_4e0 [4];
  undefined1 auStack_4dc [4];
  undefined1 auStack_4d8 [4];
  undefined1 auStack_4d4 [4];
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  local_4d0 = param_1[5];
  local_4cc = DAT_00011ee8;
  local_466 = 0x46;
  local_465 = 0;
  local_467 = 0;
  local_468 = 2;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_00011eec /* %s%d%x */,param_1[6],local_4d0,local_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  memcpy(auStack_458,param_1 + 5,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4ec = 0x20;
  sscanf(param_2,DAT_00011ef0 /* %d,%d,%d,%d,%d,%d */,auStack_4d4,auStack_4d8,auStack_4dc,auStack_4e0,auStack_4e4,
         auStack_4e8);
  memcpy(auStack_464 + local_4ec,auStack_4d4,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4d8,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4dc,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4e0,4);
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4e4,4);
  piVar1 = DAT_00011ef4;
  local_4ec = local_4ec + 4;
  memcpy(auStack_464 + local_4ec,auStack_4e8,4);
  sVar2 = local_4ec;
  iVar4 = *piVar1;
  sVar5 = local_4ec + 4;
  auStack_460[local_4ec] = 0;
  local_4ec = sVar5;
  if (iVar4 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,sVar2);
      local_4ec = local_4ec + 4;
      memcpy(auStack_460,&local_4ec,4);
      auStack_464[local_4ec] = 0;
    }
    rc4_crypt(auStack_464,local_4ec,*piVar1);
  }
  iVar4 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,local_4ec,0x40), sVar3 < 0)) {
      dlog(0,DAT_00011f00 /* report_module_call_limit */,DAT_00011f04 /* cli.c */,DAT_00011efc,DAT_00011ef8 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00011f08);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar4,auStack_464,local_4ec,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      dlog(0,DAT_00011f00 /* report_module_call_limit */,DAT_00011f04 /* cli.c */,DAT_00011f10,DAT_00011f0c /* Send module state: %m */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
    rsmsg_create(param_1,auStack_464,local_4ec,0x46,1);
  }
  return;
}


/* 00011f14 report_module_sms_limit */

void report_module_sms_limit(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  size_t local_4dc;
  undefined1 auStack_4d8 [4];
  undefined1 auStack_4d4 [4];
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  local_4d0 = param_1[5];
  local_4cc = DAT_0001220c;
  local_466 = 0x4b;
  local_465 = 0;
  local_467 = 0;
  local_468 = 2;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_00012210 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  memcpy(auStack_458,param_1 + 5,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4dc = 0x20;
  sscanf(param_2,DAT_00012214 /* %d,%d */,auStack_4d4,auStack_4d8);
  memcpy(auStack_464 + local_4dc,auStack_4d4,4);
  piVar1 = DAT_00012218;
  local_4dc = local_4dc + 4;
  memcpy(auStack_464 + local_4dc,auStack_4d8,4);
  sVar2 = local_4dc;
  iVar4 = *piVar1;
  sVar5 = local_4dc + 4;
  auStack_460[local_4dc] = 0;
  local_4dc = sVar5;
  if (iVar4 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,sVar2);
      local_4dc = local_4dc + 4;
      memcpy(auStack_460,&local_4dc,4);
      auStack_464[local_4dc] = 0;
    }
    rc4_crypt(auStack_464,local_4dc,*piVar1);
  }
  iVar4 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,local_4dc,0x40), sVar3 < 0)) {
      dlog(0,DAT_00012220 /* report_module_sms_limit */,DAT_00012224 /* cli.c */,0x1b4,DAT_0001221c /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00012228);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar4,auStack_464,local_4dc,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      dlog(0,DAT_00012220 /* report_module_sms_limit */,DAT_00012224 /* cli.c */,DAT_00012230,DAT_0001222c /* Send module state: %m */);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
        return;
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
    rsmsg_create(param_1,auStack_464,local_4dc,0x4b,1);
  }
  return;
}


/* 00012234 cli_type_check */

void cli_type_check(undefined4 *param_1)

{
  int *piVar1;
  size_t n;
  int __fd;
  ssize_t sVar2;
  size_t local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [1072];
  
  local_4d0 = param_1[5];
  local_4cc = DAT_000124d0;
  local_466 = 200;
  local_465 = 0;
  local_468 = 2;
  local_467 = 0;
  n = snprintf((char *)auStack_4a8,0x40,DAT_000124d4 /* %s%d%x */,param_1[6],local_4d0,local_4d0);
  MD5(auStack_4a8,n,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  piVar1 = DAT_000124d8;
  memcpy(auStack_458,param_1 + 5,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4d4 = 0x20;
  if (*piVar1 != 0) {
    if (param_1[3] == 1) {
      memmove(auStack_45c,auStack_460,0x1c);
      local_4d4 = local_4d4 + 4;
      memcpy(auStack_460,&local_4d4,4);
      auStack_464[local_4d4] = 0;
    }
    rc4_crypt(auStack_464,local_4d4,*piVar1);
  }
  if (*(char *)((int)param_1 + 0x8a9) == '\0') {
    *(undefined1 *)((int)param_1 + 0x8a9) = 1;
    start_timer(param_1[0x13],0xffffffff);
    __fd = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < __fd) && (sVar2 = send(__fd,auStack_464,local_4d4,0x40), sVar2 < 0)) {
        dlog(0,DAT_000124e4 /* cli_type_check */,DAT_000124e8 /* cli.c */,DAT_000124e0,DAT_000124dc /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_000124ec);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar2 = sendto(__fd,auStack_464,local_4d4,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar2 < 0) {
        dlog(0,DAT_000124e4 /* cli_type_check */,DAT_000124e8 /* cli.c */,DAT_000124f4,DAT_000124f0 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
          return;
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
      rsmsg_create(param_1,auStack_464,local_4d4,200,1);
    }
  }
  return;
}


/* 000124f8 report_module_log */

void report_module_log(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 uStack_468;
  undefined1 uStack_467;
  undefined1 uStack_466;
  undefined1 uStack_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [16];
  undefined1 auStack_444 [1056];
  
  iStack_4d4 = param_1[4];
  param_1[4] = iStack_4d4 + 1;
  uStack_465 = 0;
  uStack_466 = 0x47;
  uStack_468 = 2;
  uStack_4d0 = param_1[5];
  uStack_4cc = DAT_00014668;
  uStack_467 = 0;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_0001466c /* %s%d%x */,param_1[6],iStack_4d4,uStack_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&uStack_4cc,4);
  memcpy(auStack_460,&uStack_4d0,4);
  memcpy(auStack_45c,&uStack_466,2);
  memcpy(auStack_45a,&uStack_468,2);
  memcpy(auStack_458,&iStack_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  sStack_4d8 = 0x20;
  if (*(char *)(param_1 + 0x225) == '\0' && param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    memcpy(auStack_444,param_2,sVar2);
    sVar2 = strlen(param_2);
    piVar1 = DAT_00014670;
    iVar4 = *DAT_00014670;
    sStack_4d8 = sStack_4d8 + sVar2;
    auStack_464[sStack_4d8] = 0;
    if (iVar4 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,sStack_4d8 - 4);
        sStack_4d8 = sStack_4d8 + 4;
        memcpy(auStack_460,&sStack_4d8,4);
        auStack_464[sStack_4d8] = 0;
      }
      rc4_crypt(auStack_464,sStack_4d8,*piVar1);
    }
    iVar4 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,sStack_4d8,0x40), sVar3 < 0)) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,0x1ec,DAT_00014674 /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_00014680);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar4,auStack_464,sStack_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,DAT_00014688,DAT_00014684 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
    }
  }
  return;
}


/* 00012500 report_module_imei */

void report_module_imei(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 uStack_468;
  undefined1 uStack_467;
  undefined1 uStack_466;
  undefined1 uStack_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [16];
  undefined1 auStack_444 [1056];
  
  iStack_4d4 = param_1[4];
  param_1[4] = iStack_4d4 + 1;
  uStack_465 = 0;
  uStack_466 = 0x48;
  uStack_468 = 2;
  uStack_4d0 = param_1[5];
  uStack_4cc = DAT_00014668;
  uStack_467 = 0;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_0001466c /* %s%d%x */,param_1[6],iStack_4d4,uStack_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&uStack_4cc,4);
  memcpy(auStack_460,&uStack_4d0,4);
  memcpy(auStack_45c,&uStack_466,2);
  memcpy(auStack_45a,&uStack_468,2);
  memcpy(auStack_458,&iStack_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  sStack_4d8 = 0x20;
  if (*(char *)(param_1 + 0x225) == '\0' && param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    memcpy(auStack_444,param_2,sVar2);
    sVar2 = strlen(param_2);
    piVar1 = DAT_00014670;
    iVar4 = *DAT_00014670;
    sStack_4d8 = sStack_4d8 + sVar2;
    auStack_464[sStack_4d8] = 0;
    if (iVar4 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,sStack_4d8 - 4);
        sStack_4d8 = sStack_4d8 + 4;
        memcpy(auStack_460,&sStack_4d8,4);
        auStack_464[sStack_4d8] = 0;
      }
      rc4_crypt(auStack_464,sStack_4d8,*piVar1);
    }
    iVar4 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,sStack_4d8,0x40), sVar3 < 0)) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,0x1ec,DAT_00014674 /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_00014680);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar4,auStack_464,sStack_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,DAT_00014688,DAT_00014684 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
    }
  }
  return;
}


/* 00012508 report_module_imsi */

void report_module_imsi(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sStack_4d8;
  int iStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 uStack_468;
  undefined1 uStack_467;
  undefined1 uStack_466;
  undefined1 uStack_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [16];
  undefined1 auStack_444 [1056];
  
  iStack_4d4 = param_1[4];
  param_1[4] = iStack_4d4 + 1;
  uStack_465 = 0;
  uStack_466 = 0x4a;
  uStack_468 = 2;
  uStack_4d0 = param_1[5];
  uStack_4cc = DAT_00014668;
  uStack_467 = 0;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_0001466c /* %s%d%x */,param_1[6],iStack_4d4,uStack_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&uStack_4cc,4);
  memcpy(auStack_460,&uStack_4d0,4);
  memcpy(auStack_45c,&uStack_466,2);
  memcpy(auStack_45a,&uStack_468,2);
  memcpy(auStack_458,&iStack_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  sStack_4d8 = 0x20;
  if (*(char *)(param_1 + 0x225) == '\0' && param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    memcpy(auStack_444,param_2,sVar2);
    sVar2 = strlen(param_2);
    piVar1 = DAT_00014670;
    iVar4 = *DAT_00014670;
    sStack_4d8 = sStack_4d8 + sVar2;
    auStack_464[sStack_4d8] = 0;
    if (iVar4 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,sStack_4d8 - 4);
        sStack_4d8 = sStack_4d8 + 4;
        memcpy(auStack_460,&sStack_4d8,4);
        auStack_464[sStack_4d8] = 0;
      }
      rc4_crypt(auStack_464,sStack_4d8,*piVar1);
    }
    iVar4 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,sStack_4d8,0x40), sVar3 < 0)) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,0x1ec,DAT_00014674 /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_00014680);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar4,auStack_464,sStack_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,DAT_00014688,DAT_00014684 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
    }
  }
  return;
}


/* 00012510 report_module_smsid */

void report_module_smsid(undefined4 *param_1,char *param_2)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t local_4d8;
  int local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [2];
  undefined1 auStack_45a [2];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [16];
  undefined1 auStack_444 [1056];
  
  local_4d4 = param_1[4];
  param_1[4] = local_4d4 + 1;
  local_465 = 0;
  local_466 = 0x49;
  local_468 = 2;
  local_4d0 = param_1[5];
  local_4cc = DAT_00014668;
  local_467 = 0;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_0001466c /* %s%d%x */,param_1[6],local_4d4,local_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45a,&local_468,2);
  memcpy(auStack_458,&local_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  local_4d8 = 0x20;
  if (*(char *)(param_1 + 0x225) == '\0' && param_2 != (char *)0x0) {
    sVar2 = strlen(param_2);
    memcpy(auStack_444,param_2,sVar2);
    sVar2 = strlen(param_2);
    piVar1 = DAT_00014670;
    iVar4 = *DAT_00014670;
    local_4d8 = local_4d8 + sVar2;
    auStack_464[local_4d8] = 0;
    if (iVar4 != 0) {
      if (param_1[3] == 1) {
        memmove(auStack_45c,auStack_460,local_4d8 - 4);
        local_4d8 = local_4d8 + 4;
        memcpy(auStack_460,&local_4d8,4);
        auStack_464[local_4d8] = 0;
      }
      rc4_crypt(auStack_464,local_4d8,*piVar1);
    }
    iVar4 = param_1[1];
    if (param_1[3] == 1) {
      if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,local_4d8,0x40), sVar3 < 0)) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,0x1ec,DAT_00014674 /* id:%d,send error:%m */,*param_1);
        unregister_sock(param_1[1],param_1,DAT_00014680);
        close(param_1[1]);
        param_1[1] = 0xffffffff;
        start_timer(param_1[0x12],1);
      }
    }
    else {
      sVar3 = sendto(iVar4,auStack_464,local_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
      if (sVar3 < 0) {
        dlog(0,DAT_00014678 /* report_module_message */,DAT_0001467c /* cli.c */,DAT_00014688,DAT_00014684 /* Send module state: %m */);
        *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
        if (*(char *)((int)param_1 + 0x895) == '\0') {
          cli_change_local_port(param_1);
        }
      }
      else {
        *(undefined1 *)((int)param_1 + 0x895) = 10;
      }
    }
  }
  return;
}


/* 00012518 mstate_report */

void mstate_report(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x474));
  report_module_state(param_1,*(undefined1 *)(param_1 + 0x470));
  start_timer(*(undefined4 *)(param_1 + 0x474),0xffffffff);
  return;
}


/* 00012544 uart_write */

void uart_write(int param_1)

{
  int iVar1;
  int iVar2;
  undefined1 local_11;
  
  stop_timer(*(undefined4 *)(param_1 + 0x3c));
  iVar2 = 1;
  while( true ) {
    iVar1 = QueueSize(param_1 + 0x58);
    if ((iVar1 < 1) || (iVar2 < 1)) break;
    local_11 = QueueOutput(param_1 + 0x58);
    send_net_msg(*(undefined4 *)(param_1 + 0x20),&local_11,1);
    iVar2 = iVar2 + -1;
  }
  start_timer(*(undefined4 *)(param_1 + 0x3c),0xffffffff);
  return;
}


/* 000125b4 net_write */

void net_write(int param_1)

{
  void *__src;
  
  __src = (void *)(param_1 + 0x47c);
  stop_timer(*(undefined4 *)(param_1 + 0x478));
  if (*(int *)(param_1 + 0x680) < 1) {
    return;
  }
  clean_rsmsg(param_1);
  send_uart_msg(param_1,__src,*(undefined4 *)(param_1 + 0x680));
  memcpy((void *)(param_1 + 0x684),__src,*(size_t *)(param_1 + 0x680));
  *(undefined4 *)(param_1 + 0x884) = *(undefined4 *)(param_1 + 0x680);
  memset(__src,0,0x200);
  *(undefined4 *)(param_1 + 0x680) = 0;
  return;
}


/* 00012628 sim_no_response */

void sim_no_response(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  stop_timer(*(undefined4 *)(param_1 + 0x40));
  uVar3 = DAT_000126c4;
  uVar2 = DAT_000126c0 /* cli.c */;
  uVar1 = DAT_000126bc /* sim_no_response */;
  iVar4 = *(int *)(param_1 + 0x888);
  *(int *)(param_1 + 0x888) = iVar4 + 1;
  if (iVar4 < 3) {
    dlog(0,uVar1,uVar2,uVar3,DAT_000126c8 /* cli %d no response resend */,*(undefined4 *)(param_1 + 0x14));
    send_uart_msg(param_1,(void *)(param_1 + 0x684),*(undefined4 *)(param_1 + 0x884));
    start_timer(*(undefined4 *)(param_1 + 0x40),0xffffffff);
    return;
  }
  memset((void *)(param_1 + 0x684),0,0x200);
  *(undefined4 *)(param_1 + 0x884) = 0;
  return;
}


/* 000126cc handle_sim_response */

void handle_sim_response(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x40));
  *(undefined4 *)(param_1 + 0x888) = 0;
  return;
}


/* 000126e8 FUN_000126e8 */

void FUN_000126e8(int param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_49c;
  undefined1 auStack_498 [1024];
  sockaddr asStack_98 [8];
  
  if ((param_2 & 1) != 0) {
    local_49c = 0x80;
    iVar4 = 0;
    do {
      sVar2 = recvfrom(param_3,auStack_498,0x400,0,asStack_98,&local_49c);
      if (-1 < sVar2) {
        if (*DAT_000127dc != 0) {
          rc4_crypt(auStack_498,sVar2);
        }
        *(int *)(param_1 + 4) = param_3;
        *(socklen_t *)(param_1 + 0x34) = local_49c;
        auStack_498[sVar2] = 0;
        handle_net_msg(param_1,auStack_498,sVar2);
        return;
      }
      piVar3 = __errno_location();
    } while ((*piVar3 == 0xb) && (bVar1 = iVar4 < 5, iVar4 = iVar4 + 1, bVar1));
    logsyserr(0,DAT_000127d4 /* cli_callback */,DAT_000127d8 /* cli.c */,0x25c);
  }
  return;
}


/* 000127e0 cli_tcp_callback */

/* WARNING: Type propagation algorithm not settling */

void cli_tcp_callback(undefined4 *param_1,uint param_2,int param_3)

{
  byte bVar1;
  int *piVar2;
  size_t __n;
  int iVar3;
  int iVar4;
  size_t sVar5;
  size_t sVar6;
  undefined1 *__s1;
  undefined1 *__src;
  bool bVar7;
  int local_830 [2];
  undefined1 local_828 [4];
  int local_824;
  int local_820;
  undefined1 auStack_81c [1016];
  undefined1 auStack_424 [20];
  byte local_410 [1004];
  
  if ((param_2 & 1) != 0) {
    local_830[0] = DAT_00012b14;
    local_830[1] = 0;
    local_828[0] = 0;
    memset(auStack_424,0,0x400);
    __n = recv(param_3,auStack_424,0x400,0x40);
    piVar2 = DAT_00012b30;
    if ((int)__n < 1) {
      logsyserr(0,DAT_00012b18 /* cli_tcp_callback */,DAT_00012b1c /* cli.c */,DAT_00012b20);
      dlog(0,DAT_00012b18 /* cli_tcp_callback */,DAT_00012b1c /* cli.c */,DAT_00012b28,DAT_00012b24 /* channel%d tcp recv error */,*param_1);
      unregister_sock(param_3,param_1,DAT_00012b2c);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
    else if (*DAT_00012b30 == 0) {
      memcpy(local_830 + 1,local_830,4);
      __src = auStack_424;
      if (0xb < (int)__n) {
LAB_00012970:
        __s1 = __src + 0xc;
        iVar4 = 0;
        if (0 < (int)(__n - 0xc)) {
          do {
            iVar3 = memcmp(__s1,local_830 + 1,4);
            if (iVar3 == 0) {
              bVar1 = __s1[8];
              bVar7 = 2 < bVar1;
              if (bVar1 != 3) {
                bVar7 = bVar1 != 0;
              }
              if (((((!bVar7 || (bVar1 == 3 || bVar1 == 1)) || (bVar1 == 0xb || bVar1 == 10)) ||
                   (bVar1 == 0x15 || bVar1 == 0x14)) ||
                  (((bVar1 == 0x1f || bVar1 == 0x1e || (bVar1 == 0x29 || bVar1 == 0x28)) ||
                   ((bVar1 == 0x2b || bVar1 == 0x2a ||
                    ((bVar1 == 0x2d || bVar1 == 0x2c || (bVar1 == 0x3d || bVar1 == 0x3c)))))))) ||
                 ((bVar1 == 0x47 || bVar1 == 0x46 ||
                  (((((bVar1 == 0x49 || bVar1 == 0x48 || (bVar1 == 0x50 || bVar1 == 0x4a)) ||
                     (bVar1 == 100 || bVar1 == 0x5a)) ||
                    ((bVar1 == 0x66 || bVar1 == 0x83 || (bVar1 == 0x68 || bVar1 == 0x82)))) ||
                   (bVar1 == 0x2e || bVar1 == 0x69)))))) goto LAB_00012a5c;
            }
            iVar4 = iVar4 + 1;
            __s1 = __s1 + 1;
            if ((int)(__n - 0xc) <= iVar4) break;
          } while( true );
        }
        handle_net_msg(param_1,__src,__n);
      }
    }
    else {
      iVar4 = 0;
      do {
        memcpy(&local_824,auStack_424 + iVar4,__n);
        rc4_crypt(&local_824,__n,*piVar2);
        iVar3 = local_820;
        local_830[0] = local_824;
        if (local_824 != DAT_00012b14) {
          return;
        }
        iVar4 = iVar4 + local_820;
        sVar5 = __n - local_820;
        if ((int)__n < local_820) {
          return;
        }
        memmove(&local_820,auStack_81c,local_820 - 8);
        local_828[iVar3] = 0;
        handle_net_msg(param_1,&local_824,iVar3 + -4);
        __n = sVar5;
      } while (0 < (int)sVar5);
    }
  }
  return;
LAB_00012a5c:
  sVar5 = (int)__s1 - (int)__src;
  memset(&local_824,0,0x400);
  memcpy(&local_824,__src,sVar5);
  sVar6 = __n - sVar5;
  dlog(0,DAT_00012b18 /* cli_tcp_callback */,DAT_00012b1c /* cli.c */,DAT_00012b38,DAT_00012b34 /* more tcp packets! now len:%d, msg_type=%d; all len=%d, next msg_type=%d */,sVar5,__src[8],__n,bVar1);
  handle_net_msg(param_1,&local_824,sVar5);
  __n = sVar6;
  __src = __s1;
  if ((int)sVar6 < 0xc) {
    return;
  }
  goto LAB_00012970;
}


/* 00012b3c queue_msg */

void queue_msg(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    do {
      puVar1 = (undefined1 *)(param_2 + iVar2);
      iVar2 = iVar2 + 1;
      QueueInput(param_1 + 0x58,*puVar1);
    } while (iVar2 < param_3);
    return;
  }
  return;
}


/* 00012b74 sim_data_check */

void sim_data_check(int param_1,char *param_2,int param_3)

{
  char cVar1;
  code *UNRECOVERED_JUMPTABLE_00;
  bool bVar2;
  
  cVar1 = *(char *)(param_1 + 0x8a0);
  if (cVar1 == '\0') {
    return;
  }
  if ((((((cVar1 == '\x10' || cVar1 == -0x5c) || (cVar1 == '\x14')) || (cVar1 == -0x78)) ||
       (((cVar1 == -0x2a || (cVar1 == -0x24)) ||
        ((cVar1 == -0x5e || ((cVar1 == ' ' || (cVar1 == '$')))))))) || (cVar1 == '&')) ||
     (((cVar1 == '(' || (cVar1 == ',')) || (cVar1 == -0x3e)))) {
    bVar2 = *param_2 == cVar1;
  }
  else {
    if (((cVar1 != -0x50 && cVar1 != -0x40) && (cVar1 != '\x12')) &&
       ((cVar1 != -0x4e && (cVar1 != -0xe)))) goto LAB_00012c44;
    if (*param_2 != cVar1) goto LAB_00012c3c;
    bVar2 = param_3 == *(int *)(param_1 + 0x8a4) + 3;
  }
  if (!bVar2) {
LAB_00012c3c:
                    /* WARNING: Could not recover jumptable at 0x00012c40. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*UNRECOVERED_JUMPTABLE_00)(0xffffffff);
    return;
  }
LAB_00012c44:
                    /* WARNING: Could not recover jumptable at 0x00012c48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE_00)(0);
  return;
}


/* 00012c4c FUN_00012c4c */

void FUN_00012c4c(int param_1,char *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  bool bVar6;
  
  if (*(int *)(param_1 + 0x20) == 0) {
    iVar1 = -(param_3 * 2 + 0x23U & 0xfffffffc);
    if (*DAT_00012d84 != 0) {
      iVar3 = *(int *)(param_1 + 0x8b0);
      if ((iVar3 != 0 && param_3 == 1) && (*param_2 == ';')) {
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        uVar4 = 1;
LAB_00012d04:
        *(undefined4 *)(param_1 + 0x8ac) = uVar4;
        return;
      }
      bVar6 = iVar3 != 0;
      if (bVar6) {
        iVar3 = param_3 + -1;
      }
      if ((((bVar6 && param_3 != 1) && iVar3 < 0 == (bVar6 && SBORROW4(param_3,1))) &&
          (*param_2 == ';')) || (*(int *)(param_1 + 0x8ac) == 1)) {
        uVar4 = 0;
        *(undefined4 *)(param_1 + 0x8b0) = 0;
        goto LAB_00012d04;
      }
    }
    iVar3 = sprintf(&stack0xffffffd4 + iVar1,DAT_00012d88 /* AT+SIMDATA=" */);
    iVar5 = 0;
    if (0 < param_3) {
      do {
        iVar2 = sprintf(&stack0xffffffd4 + iVar3 + iVar1,DAT_00012d8c /* %02x */,(uint)(byte)param_2[iVar5]);
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 + iVar2;
      } while (iVar5 < param_3);
    }
    iVar5 = sprintf(&stack0xffffffd4 + iVar3 + iVar1,DAT_00012d90);
    (&stack0xffffffd4)[iVar3 + iVar5 + iVar1] = 0;
    unix_write(param_1,&stack0xffffffd4 + iVar1,iVar3 + iVar5);
  }
  else {
    queue_msg();
  }
  handle_sim_response(param_1);
  return;
}


/* 00012d94 network_checking */

void network_checking(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int *piVar1;
  size_t sVar2;
  ssize_t sVar3;
  int iVar4;
  size_t __n;
  size_t local_4d8;
  undefined4 local_4d4;
  undefined4 local_4d0;
  undefined4 local_4cc;
  uchar auStack_4c8 [32];
  uchar auStack_4a8 [64];
  undefined1 local_468;
  undefined1 local_467;
  undefined1 local_466;
  undefined1 local_465;
  undefined1 auStack_464 [4];
  undefined1 auStack_460 [4];
  undefined1 auStack_45c [4];
  undefined1 auStack_458 [4];
  undefined1 auStack_454 [16];
  undefined1 auStack_444 [1056];
  
  local_468 = 2;
  local_4d0 = param_1[5];
  local_4cc = DAT_0001302c;
  local_466 = 100;
  local_465 = 0;
  local_467 = 0;
  local_4d4 = param_2;
  sVar2 = snprintf((char *)auStack_4a8,0x40,DAT_00013030 /* %s%d%x */,param_1[6],param_2,local_4d0);
  MD5(auStack_4a8,sVar2,auStack_4c8);
  memcpy(auStack_464,&local_4cc,4);
  memcpy(auStack_460,&local_4d0,4);
  memcpy(auStack_45c,&local_466,2);
  memcpy(auStack_45c + 2,&local_468,2);
  memcpy(auStack_458,&local_4d4,4);
  memcpy(auStack_454,auStack_4c8,0x10);
  piVar1 = DAT_00013034;
  local_4d8 = 0x20;
  memcpy(auStack_444,(void *)(param_3 + 0x14),8);
  iVar4 = *piVar1;
  sVar2 = local_4d8 + 8;
  auStack_45c[local_4d8] = 0;
  if (iVar4 != 0) {
    if (param_1[3] == 1) {
      __n = local_4d8 + 4;
      local_4d8 = sVar2;
      memmove(auStack_45c,auStack_460,__n);
      local_4d8 = local_4d8 + 4;
      memcpy(auStack_460,&local_4d8,4);
      auStack_464[local_4d8] = 0;
      sVar2 = local_4d8;
    }
    local_4d8 = sVar2;
    rc4_crypt(auStack_464,local_4d8,*piVar1);
    sVar2 = local_4d8;
  }
  local_4d8 = sVar2;
  iVar4 = param_1[1];
  if (param_1[3] == 1) {
    if ((-1 < iVar4) && (sVar3 = send(iVar4,auStack_464,local_4d8,0x40), sVar3 < 0)) {
      dlog(0,DAT_0001303c /* network_checking */,DAT_00013040 /* cli.c */,0x2f4,DAT_00013038 /* id:%d,send error:%m */,*param_1);
      unregister_sock(param_1[1],param_1,DAT_00013044);
      close(param_1[1]);
      param_1[1] = 0xffffffff;
      start_timer(param_1[0x12],1);
    }
  }
  else {
    sVar3 = sendto(iVar4,auStack_464,local_4d8,0x40,(sockaddr *)(param_1 + 9),param_1[0xd]);
    if (sVar3 < 0) {
      logsyserr(0,DAT_0001303c /* network_checking */,DAT_00013040 /* cli.c */,DAT_00013048);
      *(char *)((int)param_1 + 0x895) = *(char *)((int)param_1 + 0x895) + -1;
      if (*(char *)((int)param_1 + 0x895) == '\0') {
        cli_change_local_port(param_1);
      }
    }
    else {
      *(undefined1 *)((int)param_1 + 0x895) = 10;
    }
  }
  return;
}


/* 0001304c handle_cli_type */

void handle_cli_type(undefined4 param_1,short param_2)

{
  if (param_2 != 0xc9) {
    return;
  }
  unix_write(param_1,DAT_00013068 /* CLITYPE1 */,8);
  return;
}


/* 0001306c handle_net_msg */

void handle_net_msg(undefined4 *param_1,int *param_2,int param_3)

{
  short sVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char *pcVar4;
  size_t sVar5;
  int iVar6;
  char acStack_68c [128];
  char acStack_60c [128];
  char acStack_58c [256];
  char acStack_48c [256];
  char acStack_38c [512];
  char acStack_18c [64];
  char acStack_14c [128];
  char acStack_cc [128];
  undefined1 auStack_4c [16];
  char acStack_3c [32];
  
  if (*param_2 != DAT_0001368c) {
    return;
  }
  sVar1 = (short)param_2[2];
  if (sVar1 == 0) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    iVar6 = param_2[3];
    dump_msg(param_1,param_2 + 8,param_3 + -0x20,iVar6,DAT_00013690 /* net recv */);
    iVar6 = msg_create(param_1,iVar6);
    if ((iVar6 != 0) && (iVar6 = push_msg(param_1,iVar6), iVar6 == 0)) {
      FUN_00012c4c(param_1,param_2 + 8,param_3 + -0x20);
    }
    uVar2 = param_1[0x11];
LAB_000134a0:
    uVar3 = 0xffffffff;
LAB_000134a4:
    start_timer(uVar2,uVar3);
    return;
  }
  if (sVar1 == 1 || sVar1 == 0x65) {
    start_timer(param_1[0x11],0xffffffff);
    pcVar4 = DAT_00013698 /* LINE%d_%s */;
    uVar2 = DAT_00013694 /* SMB_LOGIN */;
    if (param_1[0x226] == 1) {
      stop_timer(param_1[0x227]);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    else {
      param_1[0x226] = 1;
      sprintf(acStack_3c,pcVar4,*param_1,uVar2);
      setsyscfg(acStack_3c,DAT_0001369c);
      uVar2 = param_1[0x227];
      uVar3 = 1;
    }
    goto LAB_000134a4;
  }
  if (sVar1 == 0x28) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,DAT_000136a4,DAT_000136a0 /* cli %d module reboot */,param_1[5]);
    unix_write(param_1,DAT_000136b0 /* MSRB */,4);
    start_timer(*(undefined4 *)param_1[0x224],0xffffffff);
    goto LAB_00013354;
  }
  if (sVar1 == 0x29) {
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x33c,DAT_000136b4 /* cli %d module expiry */,param_1[5]);
    sVar5 = 7;
    pcVar4 = DAT_000136b8 /* MEXPIRY */;
LAB_0001367c:
    unix_write(param_1,pcVar4,sVar5);
    return;
  }
  if (sVar1 == 0x2a) {
    dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x340,DAT_000136bc /* cli %d IMEI reset  */,param_1[5]);
    iVar6 = 7;
    pcVar4 = DAT_000136c0 /* MIMEIRS */;
  }
  else if (sVar1 == 0x2b) {
    memset(auStack_4c,0,0x10);
    pcVar4 = acStack_3c;
    memcpy(auStack_4c,param_2 + 3,0xf);
    iVar6 = sprintf(pcVar4,DAT_000136c4 /* MRSIMEI%s */,auStack_4c);
  }
  else if (sVar1 == 0x2c) {
    pcVar4 = acStack_cc;
    iVar6 = sprintf(pcVar4,DAT_000136c8 /* MLIMITT%d,%d */,param_2[3],param_2[4]);
  }
  else {
    if (sVar1 != 0x2d) {
      if (sVar1 == 0xb) {
        if (*(char *)(param_1 + 0x22a) != '\0') {
          return;
        }
        dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x374,DAT_000136d0 /* cli %d SIM power off */,param_1[5]);
        unix_write(param_1,DAT_000136d4 /* SIMPWROFF */,9);
LAB_000133d4:
        keepAlive(param_1);
        report_module_state(param_1,0x1e);
      }
      else {
        if (sVar1 == 10) {
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,0x37c,DAT_000136d8 /* cli %d sim change */,param_1[5]);
          goto LAB_000133d4;
        }
        if (sVar1 == 0x3c) {
          dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,DAT_000136e0,DAT_000136dc /* cli %d machine reboot */,param_1[5]);
          uVar3 = 9;
          uVar2 = DAT_000136e4 /* MACHINERB */;
        }
        else {
          if (sVar1 == 0x3d) {
            dlog(0,DAT_000136a8 /* handle_net_msg */,DAT_000136ac /* cli.c */,DAT_000136e8,DAT_000136a0 /* cli %d module reboot */,param_1[5]);
            unix_write(param_1,DAT_000136ec /* MHRB */,4);
            start_timer(*(undefined4 *)param_1[0x224],0xffffffff);
            keepAlive(param_1);
            return;
          }
          if (sVar1 != 0x5a) {
            if (sVar1 == 100) {
              network_checking(param_1,param_2[3],param_2 + 3,param_3);
              return;
            }
            if (sVar1 == 0xc9) {
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              handle_cli_type(param_1);
              return;
            }
            if (sVar1 == 0x83) {
              pcVar4 = acStack_18c;
              memset(pcVar4,0,0x40);
              snprintf(pcVar4,0x40,DAT_000136f4 /* DIAL%s,%d */,param_2 + 3,(uint)*(ushort *)((int)param_2 + 10));
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x82) {
              pcVar4 = acStack_38c;
              memset(pcVar4,0,0x200);
              snprintf(pcVar4,0x200,DAT_000136f8 /* SMS%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x66) {
              pcVar4 = acStack_48c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_000136fc /* BAL%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x68) {
              pcVar4 = acStack_58c;
              memset(pcVar4,0,0x100);
              snprintf(pcVar4,0x100,DAT_00013700 /* SIMNUM%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else if (sVar1 == 0x69) {
              pcVar4 = acStack_60c;
              memset(pcVar4,0,0x80);
              snprintf(pcVar4,0x80,DAT_00013704 /* RSMS%s */,param_2 + 3);
              sVar5 = strlen(pcVar4);
            }
            else {
              if (sVar1 != 0x2e) {
                return;
              }
              if (*(char *)(param_1 + 0x22a) != '\0') {
                return;
              }
              pcVar4 = acStack_68c;
              sVar5 = sprintf(pcVar4,DAT_00013708 /* SMSLM%d,%d */,param_2[3],param_2[4]);
            }
            goto LAB_0001367c;
          }
          if (*(char *)(param_1 + 0x22a) != '\0') {
            return;
          }
          uVar3 = 6;
          uVar2 = DAT_000136f0 /* MNOBND */;
        }
        unix_write(param_1,uVar2,uVar3);
      }
      uVar2 = *(undefined4 *)param_1[0x224];
      goto LAB_000134a0;
    }
    if (*(char *)(param_1 + 0x22a) != '\0') {
      return;
    }
    pcVar4 = acStack_14c;
    iVar6 = sprintf(pcVar4,DAT_000136cc /* NMLIMITT%d,%d,%d,%d,%d,%d,%d,%d */,param_2[3],param_2[4],param_2[5],param_2[6],param_2[7],
                    param_2[8],param_2[9],param_2[10]);
  }
  unix_write(param_1,pcVar4,iVar6);
LAB_00013354:
  cli_type_check(param_1);
  return;
}


/* 0001370c local_hosts */

undefined4 local_hosts(char *param_1,void *param_2)

{
  FILE *__stream;
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  undefined4 uVar4;
  char acStack_f8 [96];
  char acStack_98 [128];
  
  __stream = fopen(DAT_000137f4 /* /etc/hosts */,DAT_000137f8);
  if (__stream == (FILE *)0x0) {
    logsyserr(0,DAT_000137fc /* local_hosts */,DAT_00013800 /* cli.c */,DAT_00013804);
LAB_000137e8:
    uVar4 = 0xffffffff;
  }
  else {
    do {
      do {
        pcVar1 = fgets(acStack_98,0x80,__stream);
        if (pcVar1 == (char *)0x0) {
          fclose(__stream);
          goto LAB_000137e8;
        }
        sVar2 = strlen(acStack_98);
      } while (0x80 < sVar2);
      memset(param_2,0,0x2e);
      memset(acStack_f8,0,0x60);
      sscanf(acStack_98,DAT_00013808 /* %s %s */,param_2,acStack_f8);
      iVar3 = strcmp(acStack_f8,param_1);
    } while (iVar3 != 0);
    fclose(__stream);
    uVar4 = 0;
  }
  return uVar4;
}


/* 0001380c getipbyname */

char * getipbyname(char *param_1,char *param_2,socklen_t param_3)

{
  int iVar1;
  hostent *phVar2;
  FILE *pFVar3;
  char *pcVar4;
  
  iVar1 = local_hosts();
  if (iVar1 == 0) {
    return param_2;
  }
  phVar2 = gethostbyname(param_1);
  if (phVar2 != (hostent *)0x0) {
    iVar1 = phVar2->h_addrtype;
    if ((iVar1 == 2) || (iVar1 == 10)) {
      if (*phVar2->h_addr_list != (char *)0x0) {
        pcVar4 = inet_ntop(iVar1,*phVar2->h_addr_list,param_2,param_3);
        return pcVar4;
      }
    }
    else {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_000138a8 /* unknown address type:%s\n */,param_1);
    }
    return (char *)0x0;
  }
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_000138a4 /* gethostbyname error for host %s:%m */,param_1);
  return (char *)0x0;
}


/* 000138ac cli_reconnect */

undefined4 cli_reconnect(int *param_1)

{
  uint16_t uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 local_28;
  char local_27;
  undefined1 local_26;
  undefined1 local_25;
  uint32_t local_24;
  
  iVar2 = param_1[0x225];
  if ((char)iVar2 == '\0') {
    if (-1 < param_1[1]) {
      unregister_sock(param_1[1],param_1,DAT_00013ac0);
      close(param_1[1]);
      param_1[1] = -1;
    }
    stop_timer(param_1[0x12]);
    iVar5 = param_1[2];
    param_1[2] = iVar5 + 100;
    local_28 = 2;
    if (DAT_00013ac4 < iVar5 + 100) {
      param_1[2] = *DAT_00013ac8 + *param_1;
    }
    local_27 = (char)iVar2;
    uVar1 = htons((uint16_t)param_1[2]);
    local_25 = (undefined1)(uVar1 >> 8);
    local_26 = (undefined1)uVar1;
    local_24 = htonl(0);
    iVar2 = tcp_bind(0xffffffff,&local_28,0x10);
    param_1[1] = iVar2;
    if (iVar2 < 0) {
      dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013ad8,DAT_00013acc /* tcp sock failed!: %m */);
    }
    else {
      FUN_00013af4(param_1,param_1[7],param_1[3]);
      dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013ae0,DAT_00013adc /* id:%d, before connect */,*param_1);
      iVar2 = connect(param_1[1],(sockaddr *)(param_1 + 9),0x10);
      if (-1 < iVar2) {
        dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013af0,DAT_00013aec /* id:%d, after connect */,*param_1);
        register_sock(param_1[1],1,param_1,DAT_00013ac0);
        if ((char)param_1[0x22a] == '\0') {
          startUp(param_1);
        }
        else {
          keepAlive(param_1);
        }
        goto LAB_00013ab4;
      }
      close(param_1[1]);
      param_1[1] = -1;
      pcVar3 = inet_ntoa((in_addr)param_1[10]);
      uVar1 = ntohs((uint16_t)((uint)param_1[9] >> 0x10));
      dlog(0,DAT_00013ad0 /* cli_reconnect */,DAT_00013ad4 /* cli.c */,DAT_00013ae8,DAT_00013ae4 /* cli:%d, cannot connect to %s:%d: %m\n */,*param_1,pcVar3,uVar1);
    }
    start_timer(param_1[0x12],1);
    uVar4 = 0xffffffff;
  }
  else {
    stop_timer(param_1[0x12]);
    start_timer(param_1[0x12],0xffffffff);
LAB_00013ab4:
    uVar4 = 0;
  }
  return uVar4;
}


/* 00013af4 FUN_00013af4 */

void FUN_00013af4(int param_1,char *param_2,int param_3)

{
  uint16_t uVar1;
  char *__s;
  char *pcVar2;
  ulong uVar3;
  int iVar4;
  FILE *__stream;
  size_t local_cc;
  undefined1 auStack_c8 [48];
  undefined1 auStack_98 [128];
  
  uVar3 = DAT_00013c4c;
  if (param_3 == 1) {
    uVar3 = DAT_00013c48;
  }
  local_cc = 0x80;
  __s = strdup(param_2);
  pcVar2 = strchr(__s,0x3a);
  if (pcVar2 != (char *)0x0) {
    *pcVar2 = '\0';
    uVar3 = strtoul(pcVar2 + 1,(char **)0x0,0);
  }
  if (*DAT_00013c50 != 0) {
    uVar3 = uVar3 + 200;
  }
  iVar4 = getipbyname(__s,auStack_c8,0x2e);
  if (iVar4 == 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00013c54 /* dns name error:%m\n */);
    free(__s);
  }
  else {
    free(__s);
    dlog(0,DAT_00013c60 /* fixed_server */,DAT_00013c64 /* cli.c */,DAT_00013c5c,DAT_00013c58 /* server ip: %s:%d */,auStack_c8,uVar3);
    memset(auStack_98,0,local_cc);
    iVar4 = sock_aton(auStack_c8,auStack_98,&local_cc);
    if (iVar4 == 0) {
      memcpy((void *)(param_1 + 0x24),auStack_98,0x10);
      *(size_t *)(param_1 + 0x34) = local_cc;
      uVar1 = htons((uint16_t)uVar3);
      *(char *)(param_1 + 0x27) = (char)(uVar1 >> 8);
      *(char *)(param_1 + 0x26) = (char)uVar1;
      if (param_3 == 0) {
        if (*(char *)(param_1 + 0x8a8) == '\0') {
          startUp(param_1);
        }
        else {
          keepAlive(param_1);
        }
      }
    }
  }
  return;
}


/* 00013c68 cli_change_local_port */

void cli_change_local_port(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  
  stop_timer(param_1[0x11]);
  if (param_1[3] != 1) {
    unregister_sock(param_1[1],param_1,DAT_00013d84);
    close(param_1[1]);
    iVar4 = param_1[2];
    param_1[2] = iVar4 + 100;
    if (DAT_00013d88 < iVar4 + 100) {
      param_1[2] = *DAT_00013d8c + *param_1;
    }
    iVar4 = socket_init(param_1[2] & 0xffff);
    uVar3 = DAT_00013d98;
    uVar2 = DAT_00013d94 /* cli.c */;
    uVar1 = DAT_00013d90 /* cli_change_local_port */;
    param_1[1] = iVar4;
    if (iVar4 < 0) {
      free(param_1);
      dlog(0,DAT_00013d90 /* cli_change_local_port */,DAT_00013d94 /* cli.c */,DAT_00013da0,DAT_00013d9c /* listen sock failed!: %m */);
                    /* WARNING: Subroutine does not return */
      exit(0);
    }
    dlog(0,uVar1,uVar2,uVar3,DAT_00013da4 /* cli%d change local port:%d */,param_1[5],param_1[2]);
    register_sock(param_1[1],1,param_1,DAT_00013d84);
    start_timer(param_1[0x11],0xffffffff);
    FUN_00013af4(param_1,param_1[7],param_1[3]);
    keepAlive(param_1);
    *(undefined1 *)((int)param_1 + 0x895) = 10;
  }
  return;
}


/* 00013da8 seq_init */

void seq_init(int param_1)

{
  long lVar1;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  *(long *)(param_1 + 0x10) = lVar1;
  return;
}


/* 00013ddc cli_type_check_unmask */

void cli_type_check_unmask(int param_1)

{
  stop_timer(*(undefined4 *)(param_1 + 0x4c));
  *(undefined1 *)(param_1 + 0x8a9) = 0;
  return;
}


/* 00013df8 cli_create */

int * cli_create(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
                undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint16_t uVar5;
  int *__s;
  int iVar6;
  char *pcVar7;
  uint uVar8;
  char acStack_54 [32];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  uint32_t local_30;
  
  dlog(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141b4,DAT_000141a8 /* Creating cli%d */,param_2);
  __s = (int *)malloc(DAT_000141b8);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141bc);
  }
  else {
    memset(__s,0,DAT_000141b8);
    seq_init(__s);
    uVar8 = *DAT_000141c0 + param_2;
    __s[2] = uVar8;
    if (param_6 == 1) {
      local_34 = 2;
      local_33 = 0;
      uVar5 = htons((uint16_t)(uVar8 * 0x10000 >> 0x10));
      local_31 = (undefined1)(uVar5 >> 8);
      local_32 = (undefined1)uVar5;
      local_30 = htonl(0);
      iVar6 = tcp_bind(0xffffffff,&local_34,0x10);
      __s[1] = iVar6;
      if (iVar6 < 0) {
        free(__s);
        dlog(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141c8,DAT_000141c4 /* tcp sock failed!: %m */);
        return (int *)0x0;
      }
    }
    else {
      iVar6 = socket_init(uVar8 & 0xffff);
      __s[1] = iVar6;
      if (iVar6 < 0) {
        free(__s);
        dlog(0,DAT_000141ac /* cli_create */,DAT_000141b0 /* cli.c */,DAT_000141d0,DAT_000141cc /* listen sock failed!: %m */);
        return (int *)0x0;
      }
      register_sock(iVar6,1,__s,DAT_000141d4);
    }
    __s[3] = param_6;
    *(undefined1 *)(__s + 0x22a) = param_7;
    iVar6 = create_datalist();
    __s[0x14] = iVar6;
    datalist_init();
    iVar6 = create_datalist();
    __s[0x15] = iVar6;
    datalist_init();
    pcVar7 = DAT_000141dc /* LINE%d_%s */;
    uVar1 = DAT_000141d8 /* SMB_LOGIN */;
    *__s = param_2;
    sprintf(acStack_54,pcVar7,param_2,uVar1);
    setsyscfg(acStack_54,DAT_000141e0);
    uVar3 = DAT_000141ec;
    uVar2 = DAT_000141e8 /* logout_timeout */;
    uVar1 = DAT_000141e4;
    __s[0x226] = 0;
    iVar6 = _create_timer(uVar3,__s,uVar1,uVar2);
    if (param_1 != 0) {
      *(int **)(param_1 + 8) = __s;
    }
    __s[0x227] = iVar6;
    if (param_1 != 0) {
      __s[8] = param_1;
    }
    iVar6 = _create_timer(DAT_000141f8,__s,DAT_000141f0,DAT_000141f4 /* keepAlive */);
    uVar2 = DAT_00014200 /* mstate_report */;
    uVar1 = DAT_000141fc;
    __s[0xe] = iVar6;
    __s[0x11c] = 0x14;
    iVar6 = _create_timer(DAT_00014204,__s,uVar1,uVar2);
    __s[0x11d] = iVar6;
    QueueCreate(__s + 0x16,__s + 0x1b,0x400);
    if (param_1 != 0) {
      iVar6 = _create_timer(1,__s,DAT_00014208,DAT_0001420c /* uart_write */);
      __s[0xf] = iVar6;
      start_timer(iVar6,0xffffffff);
      iVar6 = _create_timer(10,__s,DAT_00014210,DAT_00014214 /* net_write */);
      __s[0x11e] = iVar6;
    }
    iVar6 = _create_timer(400,__s,DAT_00014218,DAT_0001421c /* sim_no_response */);
    uVar3 = DAT_00014224 /* cli_change_local_port */;
    uVar2 = DAT_00014220;
    uVar1 = DAT_000141ec;
    __s[0x10] = iVar6;
    iVar6 = _create_timer(uVar1,__s,uVar2,uVar3);
    __s[0x11] = iVar6;
    start_timer(iVar6,0xffffffff);
    iVar6 = _create_timer(DAT_00014230,__s,DAT_00014228,DAT_0001422c /* cli_type_check_unmask */);
    uVar3 = DAT_00014238 /* cli_reconnect */;
    uVar2 = DAT_00014234;
    uVar1 = DAT_00014204;
    __s[0x13] = iVar6;
    iVar6 = _create_timer(uVar1,__s,uVar2,uVar3);
    __s[0x12] = iVar6;
    uVar4 = DAT_00014240;
    uVar3 = DAT_0001423c /* id=%d */;
    uVar2 = DAT_000141b0 /* cli.c */;
    uVar1 = DAT_000141ac /* cli_create */;
    iVar6 = param_2 + param_4 * 100;
    __s[5] = iVar6;
    dlog(0,uVar1,uVar2,uVar4,uVar3,iVar6);
    pcVar7 = strdup(param_5);
    __s[6] = (int)pcVar7;
    pcVar7 = strdup(param_3);
    __s[7] = (int)pcVar7;
    callback_create(__s);
    if (param_6 == 1) {
      cli_reconnect(__s);
    }
    else {
      FUN_00013af4(__s,param_3,__s[3]);
    }
    mmon_create(__s);
    report_module_state(__s,0x1e);
    unix_write(__s,DAT_00014244 /* MSTATE */,6);
    unix_write(__s,DAT_00014248 /* MUTILS */,6);
    register_cli(param_2,__s);
    keepAlive(__s);
  }
  return __s;
}


/* 0001424c push_msg */

undefined4 push_msg(int param_1,int *param_2)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = datalist_first(*(undefined4 *)(param_1 + 0x50));
  while( true ) {
    if (iVar1 == 0) {
      datalist_append(*(undefined4 *)(param_1 + 0x50),param_2);
      return 0;
    }
    piVar2 = (int *)datalist_itdata(iVar1);
    if (*param_2 == *piVar2) break;
    iVar1 = datalist_next(iVar1);
  }
  msg_destory(param_2);
  return 0xffffffff;
}


/* 000142c0 msg_destory */

void msg_destory(void *param_1)

{
  datalist_remove_data(*(undefined4 *)(*(int *)((int)param_1 + 8) + 0x50),param_1);
  destroy_timer(*(undefined4 *)((int)param_1 + 4));
  free(param_1);
  return;
}


/* 000142ec msg_create */

undefined4 * msg_create(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *__s;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    logsyserr(0,DAT_00014360 /* msg_create */,DAT_00014364 /* cli.c */,DAT_00014368);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0xc);
  uVar1 = DAT_00014370 /* msg_destory */;
  uVar2 = DAT_0001436c;
  *__s = param_2;
  __s[2] = param_1;
  uVar2 = _create_timer(2000,__s,uVar2,uVar1);
  __s[1] = uVar2;
  start_timer(uVar2,0xffffffff);
  return __s;
}


/* 0001468c coordinator_init */

void coordinator_init(void)

{
  int iVar1;
  
  iVar1 = 0;
  do {
    *(undefined4 *)(DAT_000146ac + iVar1 * 4) = 0;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x20);
  return;
}


/* 000146b0 register_cli */

int register_cli(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = -1;
  if (param_1 < 0x20) {
    iVar1 = *(int *)(DAT_000146e8 + param_1 * 4);
    if ((iVar1 == 0) || (iVar1 == param_2)) {
      *(int *)(DAT_000146e8 + param_1 * 4) = param_2;
      iVar1 = param_1;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 000146ec unregister_cli */

undefined4 unregister_cli(int param_1)

{
  undefined4 uVar1;
  bool bVar2;
  
  uVar1 = 0xffffffff;
  if (param_1 < 0x20) {
    bVar2 = *(int *)(DAT_0001471c + param_1 * 4) != 0;
    if (bVar2) {
      *(undefined4 *)(DAT_0001471c + param_1 * 4) = 0;
    }
    uVar1 = 0xffffffff;
    if (bVar2) {
      uVar1 = 0;
    }
  }
  return uVar1;
}


/* 00014720 release_tcp_sock */

void release_tcp_sock(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_00014784;
  iVar4 = 1;
  if (1 < *DAT_00014784) {
    do {
      iVar2 = DAT_00014788;
      iVar3 = *(int *)(DAT_00014788 + iVar4 * 4);
      if ((iVar3 != 0) && (*(int *)(iVar3 + 0xc) == 1)) {
        unregister_sock(*(undefined4 *)(iVar3 + 4),iVar3,DAT_0001478c);
        close(*(int *)(*(int *)(iVar2 + iVar4 * 4) + 4));
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
    return;
  }
  return;
}


/* 00014790 channel_create */

undefined4
channel_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  int iVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (param_1 != 2) {
    uVar2 = uart_create(param_3);
  }
  iVar1 = cli_create(uVar2,param_2,param_4,param_5,param_6,param_7,param_8);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 000147f8 local_port_init */

void local_port_init(void)

{
  long lVar1;
  int iVar2;
  timeval local_10;
  
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  srandom(local_10.tv_sec + local_10.tv_usec);
  lVar1 = random();
  iVar2 = __modsi3(lVar1,1000);
  *DAT_0001483c = *DAT_0001483c + iVar2;
  return;
}


/* 00014840 create_channels */

undefined4 create_channels(void)

{
  ulong *puVar1;
  char *pcVar2;
  ulong uVar3;
  size_t sVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  char *__ptr;
  undefined4 uVar10;
  char *__ptr_00;
  ulong uVar11;
  undefined4 uVar12;
  
  __ptr = (char *)0x0;
  __ptr_00 = (char *)0x0;
  uVar10 = 0;
  uVar11 = 0;
  pcVar2 = (char *)getsyscfg(DAT_00014aac /* TELPORT */);
  if (pcVar2 != (char *)0x0) {
    uVar3 = strtoul(pcVar2,(char **)0x0,0);
    *DAT_00014ab0 = uVar3;
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ab4 /* SMB_SVR */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    __ptr_00 = strdup(pcVar2);
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ab8 /* SMB_ID */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    uVar11 = strtoul(pcVar2,(char **)0x0,0);
  }
  pcVar2 = (char *)getsyscfg(DAT_00014abc /* SMB_KEY */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    __ptr = strdup(pcVar2);
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ac0 /* RMSIM */);
  iVar5 = atoi(pcVar2);
  local_port_init();
  pcVar2 = (char *)getsyscfg(DAT_00014ac4 /* SMB_RMSIM */);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    iVar6 = atoi(pcVar2);
    uVar10 = 0;
    if (iVar6 == 0) {
      uVar10 = 1;
    }
  }
  pcVar2 = (char *)getsyscfg(DAT_00014ac8 /* SMB_NET_TYPE */);
  if (((pcVar2 == (char *)0x0) || (sVar4 = strlen(pcVar2), sVar4 == 0)) ||
     (iVar6 = atoi(pcVar2), iVar6 != 1)) {
    iVar6 = 0;
  }
  if (__ptr_00 == (char *)0x0 || __ptr == (char *)0x0) {
    uVar10 = 0xffffffff;
  }
  else {
    uVar12 = DAT_00014ad0 /* TCP */;
    if (iVar6 == 0) {
      uVar12 = DAT_00014acc /* UDP */;
    }
    dlog(0,DAT_00014ad8 /* create_channels */,DAT_00014adc /* main.c */,0x60,DAT_00014ad4 /* svr=%s type=%s id=%d key=%s */,__ptr_00,uVar12,uVar11,__ptr);
    pcVar2 = (char *)getsyscfg(DAT_00014ae0 /* SMB_RC4_KEY */);
    if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
      pcVar2 = strdup(pcVar2);
      *DAT_00014ae4 = pcVar2;
    }
    pcVar2 = (char *)getsyscfg(DAT_00014ae8 /* GSM_MODULE */);
    if ((pcVar2 != (char *)0x0) && (iVar7 = strcmp(pcVar2,DAT_00014aec /* M35 */), iVar7 == 0)) {
      *DAT_00014af0 = 1;
    }
    puVar1 = DAT_00014ab0;
    iVar7 = 1;
    iVar9 = 5;
    if (0 < (int)*DAT_00014ab0) {
      do {
        iVar8 = iVar7 + 1;
        channel_create(iVar5,iVar7,iVar9,__ptr_00,uVar11,__ptr,iVar6,uVar10);
        iVar7 = iVar8;
        iVar9 = iVar9 + 1;
      } while (iVar8 <= (int)*puVar1);
    }
    if (__ptr_00 != (char *)0x0) {
      free(__ptr_00);
    }
    if (__ptr != (char *)0x0) {
      free(__ptr);
    }
    uVar10 = 0;
  }
  return uVar10;
}


/* 00014b30 main */

undefined4 main(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  signal(0x11,(__sighandler_t)0x1);
  signal(0xd,(__sighandler_t)0x1);
  signal(3,DAT_00014bc8);
  signal(0xf,DAT_00014bc8);
  app_init(param_1,param_2,DAT_00014bcc,DAT_00014bd0 /* smb_module */);
  coordinator_init();
  iVar1 = create_channels();
  if (iVar1 < 0) {
    dlog(0,DAT_00014bd8 /* main */,DAT_00014bdc /* main.c */,0x84,DAT_00014bd4 /* create channels failed! */);
                    /* WARNING: Subroutine does not return */
    exit(-1);
  }
  app_run();
  return 0;
}


/* 00014be0 mmon_create */

undefined4 * mmon_create(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *__nptr;
  ulong uVar3;
  undefined4 *__s;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  __nptr = (char *)app_getopt(DAT_00014cc4 /* timeout */,0);
  iVar6 = DAT_00014cc8;
  if (__nptr != (char *)0x0) {
    uVar3 = strtoul(__nptr,(char **)0x0,0);
    iVar6 = uVar3 * 1000;
  }
  dlog(0,DAT_00014cd0 /* mmon_create */,DAT_00014cd4 /* mmon.c */,0x18,DAT_00014ccc /* timeout=%d */,iVar6);
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    logsyserr(0,DAT_00014cd0 /* mmon_create */,DAT_00014cd4 /* mmon.c */,0x1b);
  }
  else {
    memset(__s,0,0xc);
    uVar1 = DAT_00014cdc /* module_state_moning */;
    uVar5 = DAT_00014cd8;
    *(undefined4 **)(param_1 + 0x890) = __s;
    __s[2] = param_1;
    uVar4 = _create_timer(iVar6,__s,uVar5,uVar1);
    uVar2 = DAT_00014ce8;
    uVar1 = DAT_00014ce4 /* module_state_moning2 */;
    uVar5 = DAT_00014ce0;
    *__s = uVar4;
    uVar5 = _create_timer(uVar2,__s,uVar5,uVar1);
    __s[1] = uVar5;
    start_timer(*__s,0xffffffff);
  }
  return __s;
}


/* 00014cec module_state_moning */

void module_state_moning(undefined4 *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = (undefined4 *)param_1[2];
  stop_timer(*param_1);
  __s1 = (char *)get_syscfg(DAT_00014d74 /* LINE%d_GSM_STATUS */,*puVar3);
  if (((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_00014d78 /* LOGIN */), iVar1 != 0)) &&
     (*(char *)(puVar3 + 0x22a) == '\0')) {
    cli_type_check(puVar3);
    unix_write(puVar3,DAT_00014d7c /* MSRB */,4);
    uVar2 = param_1[1];
    **(undefined4 **)(puVar3[0x224] + 4) = DAT_00014d80;
    start_timer(uVar2,0xffffffff);
  }
  start_timer(*param_1,0xffffffff);
  return;
}


/* 00014d84 module_state_moning2 */

void module_state_moning2(int param_1)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 8);
  stop_timer(*(undefined4 *)(param_1 + 4));
  __s1 = (char *)get_syscfg(DAT_00014e00 /* LINE%d_GSM_STATUS */,*puVar3);
  if (__s1 == (char *)0x0) {
    return;
  }
  iVar1 = strcmp(__s1,DAT_00014e04 /* LOGIN */);
  if (iVar1 == 0) {
    return;
  }
  if (*(char *)(puVar3 + 0x22a) != '\0') {
    return;
  }
  cli_type_check(puVar3);
  unix_write(puVar3,DAT_00014e08 /* MHRB */,4);
  uVar2 = *(undefined4 *)(param_1 + 4);
  **(undefined4 **)(puVar3[0x224] + 4) = DAT_00014e0c;
  start_timer(uVar2,0xffffffff);
  return;
}


/* 00014e10 set_uart_bps */

void set_uart_bps(int *param_1,uint param_2)

{
  tcflag_t local_38 [2];
  uint local_30;
  tcflag_t local_2c;
  
  memset(local_38,0,0x24);
  tcgetattr(*param_1,(termios *)local_38);
  local_38[0] = 0;
  local_38[1] = 0;
  local_2c = 0;
  local_30 = param_2 | 0x8b0;
  tcsetattr(*param_1,0,(termios *)local_38);
  tcflush(*param_1,0);
  return;
}


/* 00014e7c uart_create */

int * uart_create(int param_1)

{
  char *__format;
  ulong __request;
  int *__s;
  int __fd;
  char acStack_30 [32];
  
  __s = (int *)malloc(0xc);
  if (__s == (int *)0x0) {
    logsyserr(0,DAT_00014f5c /* uart_create */,DAT_00014f60 /* uart.c */,0x33);
  }
  else {
    memset(__s,0,0xc);
    __format = DAT_00014f64 /* /dev/ttyS%d */;
    __s[1] = param_1;
    sprintf(acStack_30,__format,param_1);
    dlog(0,DAT_00014f5c /* uart_create */,DAT_00014f60 /* uart.c */,0x3a,DAT_00014f68 /* open %s */,acStack_30);
    __fd = open(acStack_30,DAT_00014f6c);
    __request = DAT_00014f70;
    *__s = __fd;
    if (__fd < 0) {
      perror(DAT_00014f74 /* open /dev/ttySx */);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      ioctl(__fd,__request);
      set_uart_bps(__s,DAT_00014f78);
      register_sock(*__s,1,__s,DAT_00014f7c);
    }
  }
  return __s;
}


/* 00014f80 uart_callback */

void uart_callback(undefined4 param_1,uint param_2,int param_3)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined1 auStack_214 [512];
  
  if ((param_2 & 1) != 0) {
    memset(auStack_214,0,0x200);
    sVar1 = read(param_3,auStack_214,0x200);
    if (sVar1 < 1) {
      piVar2 = __errno_location();
      uVar3 = 0x52;
      if (*piVar2 != 0xb) {
        return;
      }
      goto LAB_00015018;
    }
    handle_uart_callback(param_1,auStack_214,sVar1);
  }
  uVar3 = 0x5b;
  if ((param_2 & 8) == 0) {
    return;
  }
LAB_00015018:
  logsyserr(0,DAT_00015024 /* uart_callback */,DAT_00015028 /* uart.c */,uVar3);
  return;
}


/* 0001502c handle_uart_callback */

void handle_uart_callback(int param_1,char *param_2,int param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,DAT_000150bc /* RST */);
  if (iVar1 == 0) {
    dlog(0,DAT_000150c4 /* handle_uart_callback */,DAT_000150c8 /* uart.c */,99,DAT_000150c0 /* id=%d RST received! */,**(undefined4 **)(param_1 + 8));
    simReset(*(undefined4 *)(param_1 + 8));
    return;
  }
  iVar1 = 0;
  if (0 < param_3) {
    do {
      param_3 = param_3 + -1;
      handle_module_msg(*(undefined4 *)(param_1 + 8),param_2[iVar1],1);
      iVar1 = iVar1 + 1;
    } while (0 < param_3);
  }
  return;
}


/* 000150cc mQueueInput */

size_t mQueueInput(int param_1,void *param_2,size_t param_3)

{
  if (0xff < *(int *)(param_1 + 0x680)) {
    net_write();
  }
  if ((int)(*(int *)(param_1 + 0x680) + param_3) < 0x201) {
    memcpy((void *)(param_1 + *(int *)(param_1 + 0x680) + 0x47c),param_2,param_3);
    *(size_t *)(param_1 + 0x680) = *(int *)(param_1 + 0x680) + param_3;
  }
  else {
    dlog(0,DAT_00015154 /* mQueueInput */,DAT_00015158 /* uart.c */,0x75,DAT_0001515c /* ooh my god! */);
    param_3 = 0xffffffff;
  }
  return param_3;
}


/* 00015160 handle_module_msg */

void handle_module_msg(int param_1)

{
  mQueueInput();
  start_timer(*(undefined4 *)(param_1 + 0x478),0xffffffff);
  return;
}


/* 00015194 send_net_msg */

void send_net_msg(int *param_1,char *param_2,size_t param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = param_1[2];
    if ((*(int *)(iVar1 + 0x46c) == 0) && (*param_2 == -1)) {
      uVar2 = 1;
    }
    else if ((*(int *)(iVar1 + 0x46c) == 1) && (*param_2 == '\x10')) {
      uVar2 = 2;
    }
    else {
      iVar3 = *(int *)(iVar1 + 0x46c);
      if (iVar3 == 2) {
        *param_2 = '\x11';
        uVar2 = 3;
        iVar1 = param_1[2];
      }
      else {
        if (iVar3 == 3) {
          *param_2 = -0x12;
        }
        uVar2 = 0;
        if (iVar3 == 3) {
          iVar1 = param_1[2];
        }
      }
    }
    *(undefined4 *)(iVar1 + 0x46c) = uVar2;
    write(*param_1,param_2,param_3);
    return;
  }
  return;
}


/* 0001521c find_registered_sock */

int find_registered_sock(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < *DAT_000152a0) {
    do {
      iVar1 = iVar2 * 8;
      if (((param_1 == *(int *)(iVar1 + *DAT_000152a4)) &&
          (param_2 == *(int *)(iVar1 + *DAT_000152a8))) &&
         (param_3 == *(int *)(iVar1 + *DAT_000152a8 + 4))) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < *DAT_000152a0);
  }
  return -1;
}


/* 000152ac unregister_object */

void unregister_object(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  piVar1 = DAT_0001533c;
  iVar4 = 0;
  if (0 < *DAT_0001533c) {
    do {
      iVar3 = iVar4 * 8;
      if (param_1 == *(int *)(iVar3 + *DAT_00015340)) {
        iVar2 = *DAT_00015344;
        *(undefined4 *)(iVar3 + iVar2) = 0xffffffff;
        iVar3 = iVar3 + iVar2;
        *(undefined1 *)(iVar3 + 4) = 0;
        *(undefined1 *)(iVar3 + 5) = 0;
        *DAT_00015348 = *DAT_00015348 + 1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < *piVar1);
  }
  scheduler_delete_all(DAT_0001534c,param_1);
  return;
}


/* 00015350 unregister_sock */

void unregister_sock(void)

{
  int iVar1;
  int iVar2;
  
  iVar1 = find_registered_sock();
  if (iVar1 < 0) {
    return;
  }
  iVar2 = *DAT_000153a4;
  *(undefined4 *)(iVar1 * 8 + iVar2) = 0xffffffff;
  iVar2 = iVar1 * 8 + iVar2;
  *(undefined1 *)(iVar2 + 4) = 0;
  *(undefined1 *)(iVar2 + 5) = 0;
  *DAT_000153a8 = *DAT_000153a8 + 1;
  return;
}


/* 000153ac register_sock */

int register_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  size_t __size;
  undefined1 uVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  void *pvVar6;
  int iVar7;
  int iVar8;
  
  iVar5 = find_registered_sock(param_1,param_3,param_4);
  piVar3 = DAT_00015460;
  piVar2 = DAT_0001545c;
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar5) {
    iVar8 = *DAT_0001545c + iVar5 * 8;
    *(char *)(iVar8 + 4) = (char)param_2;
    *(undefined1 *)(iVar8 + 5) = uVar1;
    return iVar5;
  }
  if (*DAT_00015464 < *DAT_00015460 + 1) {
    iVar5 = *DAT_00015464 + 0x10;
    __size = iVar5 * 8;
    pvVar6 = realloc((void *)*DAT_0001545c,__size);
    if (pvVar6 != (void *)0x0) {
      *piVar2 = (int)pvVar6;
      puVar4 = DAT_00015468;
      pvVar6 = realloc((void *)*DAT_00015468,__size);
      if (pvVar6 != (void *)0x0) {
        *puVar4 = pvVar6;
        *DAT_000154cc = iVar5;
        goto LAB_00015478;
      }
    }
    iVar8 = -1;
  }
  else {
LAB_00015478:
    iVar8 = *piVar3;
    iVar5 = *DAT_000154d0;
    *(undefined4 *)(iVar8 * 8 + iVar5) = param_1;
    iVar5 = iVar8 * 8 + iVar5;
    *(char *)(iVar5 + 4) = (char)param_2;
    *(undefined1 *)(iVar5 + 5) = uVar1;
    iVar8 = *piVar3;
    iVar7 = *DAT_000154d4;
    iVar5 = iVar8 * 8;
    *(undefined4 *)(iVar5 + iVar7) = param_3;
    *(undefined4 *)(iVar5 + iVar7 + 4) = param_4;
    iVar8 = iVar8 + 1;
    *piVar3 = iVar8;
  }
  return iVar8;
}


/* 000154dc pfd_defragment */

void pfd_defragment(void)

{
  int iVar1;
  uint *puVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  
  puVar2 = DAT_000155c0;
  uVar6 = 0;
  uVar10 = 0;
  if ((0 < (int)*DAT_000155c0) &&
     (uVar10 = (uint)(*(int *)*DAT_000155c4 == -1), *(int *)*DAT_000155c4 != -1)) {
    do {
      uVar8 = uVar10;
      uVar9 = uVar8 + 1;
      uVar10 = uVar9;
      if ((int)*DAT_000155c0 <= (int)uVar9) goto LAB_00015540;
    } while (*(int *)(*DAT_000155c4 + uVar9 * 8) != -1);
    uVar10 = uVar8 + 2;
    uVar6 = uVar9;
  }
LAB_00015540:
  if ((int)uVar10 < (int)*DAT_000155c0) {
    do {
      iVar3 = *DAT_000155c4;
      iVar1 = uVar10 * 8;
      if (*(int *)(iVar1 + iVar3) != -1) {
        uVar7 = ((undefined4 *)(iVar1 + iVar3))[1];
        puVar4 = (undefined4 *)(uVar6 * 8 + iVar3);
        *puVar4 = *(undefined4 *)(iVar1 + iVar3);
        puVar4[1] = uVar7;
        puVar4 = (undefined4 *)(uVar6 * 8 + *DAT_000155c8);
        puVar5 = (undefined4 *)(iVar1 + *DAT_000155c8);
        uVar7 = puVar5[1];
        uVar6 = uVar6 + 1;
        *puVar4 = *puVar5;
        puVar4[1] = uVar7;
      }
      uVar10 = uVar10 + 1;
    } while ((int)uVar10 < (int)*puVar2);
  }
  *DAT_000155cc = 0;
  *DAT_000155c0 = uVar6;
  return;
}


/* 000155d0 sigio_handler */

void sigio_handler(void)

{
  signal(0xd,DAT_0001560c);
  dlog(0,DAT_00015614 /* sigio_handler */,DAT_00015618 /* app.c */,0xc9,DAT_00015610 /* SIGPIPE! */);
  return;
}


/* 00015620 send_debug_message */

void send_debug_message(void *param_1,size_t param_2)

{
  int *piVar1;
  
  piVar1 = DAT_00015694;
  if (*DAT_00015694 != 0) {
    dlog(0,DAT_0001569c /* send_debug_message */,DAT_000156a0 /* app.c */,0xd7,DAT_00015698 /* sending info to debug server... */);
    sendto(*DAT_000156a8,param_1,param_2,0,(sockaddr *)*piVar1,*DAT_000156a4);
  }
  return;
}


/* 000158b8 app_init */

undefined4 app_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  
  if (param_3 != 0) {
    iVar1 = FUN_00016254(param_1,param_2,param_3);
    if (iVar1 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_000165e4(param_3,param_4);
    FUN_00016748(param_3);
  }
  scheduler_init(DAT_00015920);
  signal(0xd,DAT_00015924);
  atexit(DAT_00015928);
  return 0;
}


/* 0001592c FUN_0001592c */

void FUN_0001592c(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  piVar2 = DAT_00015a6c;
  iVar8 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_00015a6c;
  }
  if (bVar9) {
    iVar7 = 0;
    do {
      piVar3 = DAT_00015a70;
      uVar1 = *(ushort *)(iVar7 + *DAT_00015a70 + 6);
      if ((uVar1 != 0) && (-1 < *(int *)(iVar7 + *DAT_00015a70))) {
        uVar6 = 0;
        if (((uVar1 & 1) != 0) || ((uVar1 & 2) != 0)) {
          uVar6 = 1;
        }
        uVar1 = *(ushort *)(iVar7 + *DAT_00015a70 + 6);
        uVar6 = uVar1 & 4 | uVar6;
        if ((uVar1 & 0xfff8) != 0) {
          uVar6 = uVar6 | 8;
          dlog(0,DAT_00015a7c /* dispatch_sock_events */,DAT_00015a78 /* app.c */,0x1d4,DAT_00015a74 /* error: %d */,*(undefined4 *)(iVar7 + *DAT_00015a70)
              );
        }
        piVar4 = DAT_00015a80;
        iVar5 = log_function_enter(*(undefined4 *)(iVar7 + *DAT_00015a80 + 4));
        if (iVar5 != 0) {
          iVar5 = *piVar4;
          (**(code **)(iVar7 + iVar5 + 4))
                    (*(undefined4 *)(iVar7 + iVar5),uVar6,*(undefined4 *)(iVar7 + *piVar3));
        }
        log_function_exit(*(undefined4 *)(iVar7 + *piVar4 + 4));
        iVar5 = iVar7 + *piVar3;
        *(undefined1 *)(iVar5 + 6) = 0;
        param_1 = param_1 + -1;
        *(undefined1 *)(iVar5 + 7) = 0;
      }
      iVar7 = iVar7 + 8;
      iVar8 = iVar8 + 1;
      iVar5 = param_1;
      if (param_1 != 0) {
        iVar5 = iVar8 - *piVar2;
      }
    } while (iVar5 < 0 != (param_1 != 0 && SBORROW4(iVar8,*piVar2)));
  }
  return;
}


/* 00015a8c app_run */

uint app_run(void)

{
  int *piVar1;
  uint *puVar2;
  undefined4 *puVar3;
  nfds_t *pnVar4;
  int iVar5;
  uint uVar6;
  
  puVar2 = DAT_00015b88;
  uVar6 = *DAT_00015b88;
  piVar1 = DAT_00015b8c;
  while (DAT_00015b8c = piVar1, uVar6 == 0) {
    if (*piVar1 != 0) {
      pfd_defragment();
    }
    pnVar4 = DAT_00015b94;
    puVar3 = DAT_00015b90;
    iVar5 = poll((pollfd *)*DAT_00015b90,*DAT_00015b94,0);
    if (0 < iVar5) {
      FUN_0001592c(iVar5);
    }
    if (iVar5 < 0) {
      logsyserr(0,DAT_00015b98 /* app_run */,DAT_00015b9c /* app.c */,DAT_00015ba0);
    }
    iVar5 = timer_check_timeout();
    if (*piVar1 != 0) {
      pfd_defragment();
    }
    iVar5 = poll((pollfd *)*puVar3,*pnVar4,iVar5);
    if (0 < iVar5) {
      FUN_0001592c(iVar5);
    }
    if (iVar5 < 0) {
      logsyserr(0,DAT_00015b98 /* app_run */,DAT_00015b9c /* app.c */,500);
    }
    piVar1 = DAT_00015b8c;
    uVar6 = *puVar2;
  }
  iVar5 = 0;
  do {
    iVar5 = iVar5 + 1;
    timer_check_timeout();
  } while (iVar5 < 1000);
  return *DAT_00015b88 & DAT_00015ba4;
}


/* 00015ba8 _app_schedule */

void _app_schedule(void)

{
  int iVar1;
  
  if (*DAT_00015bf4 != 0) {
    pfd_defragment();
  }
  iVar1 = poll((pollfd *)*DAT_00015bf8,*DAT_00015bfc,0);
  if (0 < iVar1) {
    FUN_0001592c();
  }
  timer_check_timeout();
  return;
}


/* 00015c00 app_quit */

void app_quit(uint param_1)

{
  *DAT_00015c20 = param_1 & 0xffffff | 0xff0000;
  return;
}


/* 00015c24 FUN_00015c24 */

int * FUN_00015c24(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  
  iVar2 = *param_1;
  do {
    if (iVar2 == 0) {
      if (param_2 != (char *)0x0) {
        param_1 = (int *)0x0;
      }
      return param_1;
    }
    if ((int)param_3 < 1) {
      if (param_2 != (char *)0x0) {
        iVar2 = strcmp((char *)*param_1,param_2);
        goto LAB_00015c70;
      }
    }
    else {
      sVar1 = strlen((char *)*param_1);
      if (sVar1 == param_3) {
        iVar2 = strncmp((char *)*param_1,param_2,param_3);
LAB_00015c70:
        if (iVar2 == 0) {
          return param_1;
        }
      }
    }
    param_1 = param_1 + 5;
    iVar2 = *param_1;
  } while( true );
}


/* 00015cb4 FUN_00015cb4 */

int * FUN_00015cb4(int *param_1,char param_2)

{
  int iVar1;
  
  iVar1 = *param_1;
  while( true ) {
    if (iVar1 == 0) {
      return (int *)0x0;
    }
    if ((char)param_1[1] == param_2) break;
    param_1 = param_1 + 5;
    iVar1 = *param_1;
  }
  return param_1;
}


/* 00015cf0 FUN_00015cf0 */

undefined4 * FUN_00015cf0(char *param_1)

{
  char *__s1;
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)*DAT_00015d58;
  while( true ) {
    if (puVar2 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    __s1 = (char *)*puVar2;
    if ((__s1 == param_1) ||
       (((param_1 != (char *)0x0 && (__s1 != (char *)0x0)) &&
        (iVar1 = strcmp(__s1,param_1), iVar1 == 0)))) break;
    puVar2 = (undefined4 *)puVar2[5];
  }
  return puVar2;
}


/* 00015d5c FUN_00015d5c */

int FUN_00015d5c(char *param_1,undefined4 *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  cVar1 = *param_1;
  while ((cVar1 != '\0' && (cVar1 != param_3))) {
    iVar3 = iVar3 + 1;
    cVar1 = param_1[iVar3];
  }
  if (param_2 != (undefined4 *)0x0) {
    iVar2 = iVar3;
    if (param_1[iVar3] == param_3) {
      iVar2 = iVar3 + 1;
    }
    *param_2 = param_1 + iVar2;
  }
  return iVar3;
}


/* 00015dbc FUN_00015dbc */

undefined4 FUN_00015dbc(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  void *__ptr;
  uint uVar1;
  
  uVar1 = 0;
  __ptr = *(void **)(param_1 + 0xc);
  if (__ptr == (void *)0x0) {
    __ptr = malloc(0x10);
  }
  else {
    for (; *(int *)((int)__ptr + uVar1 * 4) != 0; uVar1 = uVar1 + 1) {
    }
    if ((uVar1 & 3) != 0) goto LAB_00015e30;
    __ptr = realloc(__ptr,(uVar1 + 4) * 4);
  }
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  *(void **)(param_1 + 0xc) = __ptr;
LAB_00015e30:
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  __dest = malloc(param_3 + 1);
  if (__dest != (void *)0x0) {
    memcpy(__dest,param_2,param_3);
    *(undefined1 *)((int)__dest + param_3) = 0;
    *(void **)((int)__ptr + uVar1 * 4) = __dest;
    *(undefined4 *)((int)__ptr + (uVar1 + 1) * 4) = 0;
    return 0;
  }
  return 0xffffffff;
}


/* 00015e84 FUN_00015e84 */

undefined4 FUN_00015e84(int param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  uint *__ptr;
  uint uVar3;
  char *local_40;
  char acStack_3c [20];
  
  __ptr = *(uint **)(param_1 + 0x10);
  if (__ptr == (uint *)0x0) {
    __ptr = (uint *)malloc(0x10);
    if (__ptr == (uint *)0x0) {
      return 0xffffffff;
    }
    uVar3 = 0;
  }
  else {
    uVar3 = *__ptr;
    if ((uVar3 & 3) != 0) goto LAB_00015ef8;
    __ptr = (uint *)realloc(__ptr,(uVar3 + 4) * 4);
    if (__ptr == (uint *)0x0) {
      return 0xffffffff;
    }
  }
  *(uint **)(param_1 + 0x10) = __ptr;
LAB_00015ef8:
  while (iVar1 = isspace((uint)*param_2), iVar1 != 0) {
    param_2 = param_2 + 1;
  }
  if ((int)param_3 < 1) {
    param_3 = strlen((char *)param_2);
  }
  while (iVar1 = isspace((uint)param_2[param_3 - 1]), iVar1 != 0) {
    param_3 = param_3 - 1;
  }
  if (param_3 != 0 && (int)param_3 < 0x14) {
    memcpy(acStack_3c,param_2,param_3);
    acStack_3c[param_3] = '\0';
    uVar2 = strtol(acStack_3c,&local_40,0);
    __ptr[uVar3 + 1] = uVar2;
    if ((local_40 != acStack_3c) && (*local_40 == '\0')) {
      *__ptr = uVar3 + 1;
      return 0;
    }
  }
  return 0xffffffff;
}


/* 00015fb4 FUN_00015fb4 */

undefined4 FUN_00015fb4(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 00015fec FUN_00015fec */

undefined4 FUN_00015fec(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}


/* 00016028 FUN_00016028 */

undefined4 FUN_00016028(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}


/* 00016068 FUN_00016068 */

undefined4 FUN_00016068(undefined4 *param_1,char *param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *__s;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  long lVar7;
  char *local_2c;
  char *local_28;
  char *local_24;
  
  __s = (undefined4 *)FUN_00015cf0(*param_1);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)malloc(0x18);
    memset(__s,0,0x18);
    if ((char *)*param_1 != (char *)0x0) {
      pcVar3 = strdup((char *)*param_1);
      *__s = pcVar3;
    }
    __s[1] = param_1[3];
    puVar2 = DAT_0001622c;
    __s[5] = *DAT_0001622c;
    *puVar2 = __s;
  }
  uVar4 = param_1[3];
  if ((uVar4 & 0x80) == 0) {
    if (uVar4 == 0) {
      FUN_00015fb4(__s,DAT_00016230);
      return 0;
    }
    if (uVar4 != 2) {
      iVar5 = FUN_00015fb4(__s,param_2);
      if (-1 < iVar5) {
        return 0;
      }
      return 0xffffffff;
    }
    lVar7 = strtol(param_2,&local_2c,0);
    if (local_2c == param_2) {
      return 0xffffffff;
    }
    if (*local_2c != '\0') {
      return 0xffffffff;
    }
    iVar5 = FUN_00015fb4(__s,param_2);
    if (iVar5 < 0) {
      return 0xffffffff;
    }
    iVar5 = FUN_00015fec(__s,lVar7);
  }
  else {
    if ((uVar4 & 0xffffff7f) != 0) {
      if ((uVar4 & 0xffffff7f) != 2) {
        while (*param_2 != '\0') {
          uVar6 = FUN_00015d5c(param_2,&local_28,0x2c);
          FUN_00015dbc(__s,param_2,uVar6);
          param_2 = local_28;
        }
        __s[4] = __s[3];
        return 0;
      }
      cVar1 = *param_2;
      while( true ) {
        if (cVar1 == '\0') {
          return 0;
        }
        uVar6 = FUN_00015d5c(param_2,&local_24,0x2c);
        iVar5 = FUN_00015dbc(__s,param_2,uVar6);
        if (iVar5 < 0) break;
        iVar5 = FUN_00015e84(__s,param_2,uVar6);
        if (iVar5 < 0) {
          return 0xffffffff;
        }
        cVar1 = *local_24;
        param_2 = local_24;
      }
      return 0xffffffff;
    }
    iVar5 = FUN_00016028(__s);
  }
  if (-1 < iVar5) {
    return 0;
  }
  return 0xffffffff;
}


/* 00016254 FUN_00016254 */

int FUN_00016254(int param_1,int param_2,undefined4 param_3)

{
  char *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  FILE *pFVar4;
  size_t sVar5;
  uint uVar6;
  byte bVar7;
  char *pcVar8;
  byte *pbVar9;
  int iVar11;
  byte *pbVar10;
  
  iVar11 = 1;
  if (1 < param_1) {
    do {
      pcVar8 = *(char **)(param_2 + iVar11 * 4);
      if (*pcVar8 == '-') {
        bVar7 = pcVar8[1];
        if (bVar7 == 0x2d) {
          pcVar8 = pcVar8 + 2;
          if (*pcVar8 == '\0') {
            iVar11 = iVar11 + 1;
            if (iVar11 < param_1) {
              bVar7 = 0;
              goto LAB_00016398;
            }
          }
          else {
            pcVar1 = strchr(pcVar8,0x3d);
            if (pcVar1 == (char *)0x0) {
              sVar5 = strlen(pcVar8);
            }
            else {
              sVar5 = (int)pcVar1 - (int)pcVar8;
            }
            puVar2 = (undefined4 *)FUN_00015c24(param_3,pcVar8,sVar5);
            if (puVar2 == (undefined4 *)0x0) {
              return iVar11;
            }
            if ((puVar2[3] & 0xffffff7f) == 0) {
              if (pcVar1 != (char *)0x0) {
                pFVar4 = (FILE *)_reent_stderr();
                fprintf(pFVar4,DAT_000164a0 /* Warning: option "--%s" should not have an argument\n */,*puVar2);
              }
              pcVar1 = (char *)0x0;
            }
            else if (pcVar1 == (char *)0x0) {
              iVar11 = iVar11 + 1;
              if ((iVar11 == param_1) ||
                 ((pcVar1 = *(char **)(param_2 + iVar11 * 4), *pcVar1 == '-' && (pcVar1[1] != '\0'))
                 )) {
                pFVar4 = (FILE *)_reent_stderr();
                uVar6 = *(uint *)(param_2 + iVar11 * 4);
                pcVar8 = DAT_0001649c /* option "%s" require an argument\n */;
LAB_00016340:
                fprintf(pFVar4,pcVar8,uVar6);
                return -1;
              }
            }
            else {
              pcVar1 = pcVar1 + 1;
            }
            iVar3 = FUN_00016068(puVar2,pcVar1);
            if (iVar3 < 0) {
              return -1;
            }
          }
        }
        else {
          pbVar10 = (byte *)(pcVar8 + 1);
          if (bVar7 == 0) {
LAB_00016398:
            iVar3 = FUN_00015c24(param_3,bVar7,bVar7);
            if (*(int *)(iVar3 + 0xc) == 0) {
              pFVar4 = (FILE *)_reent_stderr();
              fprintf(pFVar4,DAT_000164a4 /* Warning: no argument needed!\n */);
            }
            FUN_00016068(iVar3,*(undefined4 *)(param_2 + iVar11 * 4));
          }
          else {
            do {
              pbVar9 = pbVar10 + 1;
              iVar3 = FUN_00015cb4(param_3,*pbVar10);
              if (iVar3 == 0) {
                return iVar11;
              }
              if ((*(uint *)(iVar3 + 0xc) & 0xffffff7f) == 0) {
                iVar3 = FUN_00016068(iVar3,DAT_000164ac);
                if (iVar3 < 0) {
                  return -1;
                }
              }
              else {
                if ((*pbVar9 != 0) || (iVar11 = iVar11 + 1, param_1 <= iVar11)) {
                  pFVar4 = (FILE *)_reent_stderr();
                  uVar6 = (uint)*pbVar10;
                  pcVar8 = DAT_000164a8 /* option "-%c" require an argument\n */;
                  goto LAB_00016340;
                }
                FUN_00016068(iVar3,*(undefined4 *)(param_2 + iVar11 * 4));
              }
              pbVar10 = pbVar9;
            } while (*pbVar9 != 0);
          }
        }
      }
      else {
        iVar3 = FUN_00015c24(param_3,0,0);
        if (*(int *)(iVar3 + 0xc) == 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_000164a4 /* Warning: no argument needed!\n */);
        }
        FUN_00016068(iVar3,*(undefined4 *)(param_2 + iVar11 * 4));
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < param_1);
  }
  return 0;
}


/* 000164b0 FUN_000164b0 */

void FUN_000164b0(undefined4 param_1,FILE *param_2)

{
  int iVar1;
  size_t sVar2;
  undefined4 *puVar3;
  FILE *__stream;
  char *pcVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *__s;
  byte local_42c [1024];
  
  memset(local_42c,0,0x400);
  while (pcVar4 = fgets((char *)local_42c,DAT_000165d8,param_2), __s = local_42c,
        pcVar4 != (char *)0x0) {
    while( true ) {
      uVar5 = (uint)*__s;
      iVar1 = isspace(uVar5);
      if (iVar1 == 0) break;
      __s = __s + 1;
    }
    if (uVar5 != 0 && uVar5 != 0x23) {
      sVar2 = strlen((char *)__s);
      pbVar6 = __s + (sVar2 - 1);
      while (iVar1 = isspace((uint)*pbVar6), iVar1 != 0) {
        pbVar6 = pbVar6 + -1;
      }
      *pbVar6 = 0;
      pbVar6 = (byte *)strchr((char *)__s,0x3d);
      pbVar7 = pbVar6;
      if (pbVar6 != (byte *)0x0) {
        pbVar7 = pbVar6 + 1;
        *pbVar6 = 0;
        while( true ) {
          pbVar6 = pbVar6 + -1;
          iVar1 = isspace((uint)*pbVar6);
          if (iVar1 == 0) break;
          *pbVar6 = 0;
        }
      }
      puVar3 = (undefined4 *)FUN_00015c24(param_1,__s,0);
      if (puVar3 == (undefined4 *)0x0) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_000165a0 /* invalid line %d\n */,0);
      }
      else {
        iVar1 = FUN_00015cf0(*puVar3);
        if (iVar1 == 0) {
          FUN_00016068(puVar3,pbVar7);
        }
      }
    }
  }
  return;
}


/* 000165e4 FUN_000165e4 */

void FUN_000165e4(int *param_1,undefined4 param_2)

{
  int *piVar1;
  FILE *pFVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  char acStack_a4 [128];
  
  piVar6 = (int *)0x0;
  if (*param_1 != 0) {
    iVar4 = param_1[3];
    piVar1 = param_1;
    while ((piVar6 = piVar1, iVar4 != 0x7f && (piVar6 = (int *)0x0, piVar1[5] != 0))) {
      iVar4 = piVar1[8];
      piVar1 = piVar1 + 5;
    }
  }
  if ((piVar6 == (int *)0x0) || (iVar4 = app_getopt(*piVar6,1,0), iVar4 == 0)) {
    pcVar3 = getenv(DAT_00016734 /* HOME */);
    sprintf(acStack_a4,DAT_00016738 /* %s/.%src */,pcVar3,param_2);
    pcVar3 = DAT_0001673c;
    pFVar2 = fopen(acStack_a4,DAT_0001673c);
    if (pFVar2 != (FILE *)0x0) {
      FUN_000164b0(param_1,pFVar2);
      fclose(pFVar2);
    }
    sprintf(acStack_a4,DAT_00016740 /* /etc/%s.conf */,param_2);
    pFVar2 = fopen(acStack_a4,pcVar3);
    if (pFVar2 != (FILE *)0x0) {
      FUN_000164b0(param_1,pFVar2);
      fclose(pFVar2);
    }
  }
  else {
    iVar4 = 0;
    while( true ) {
      iVar5 = iVar4 + 1;
      pcVar3 = (char *)app_getopt(*piVar6,1,iVar4);
      if (pcVar3 == (char *)0x0) break;
      pFVar2 = fopen(pcVar3,DAT_000166a8);
      iVar4 = iVar5;
      if (pFVar2 != (FILE *)0x0) {
        FUN_000164b0(param_1,pFVar2);
        fclose(pFVar2);
      }
    }
  }
  return;
}


/* 00016748 FUN_00016748 */

void FUN_00016748(int *param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (*param_1 == 0) {
    return;
  }
  do {
    if ((((char *)param_1[2] != (char *)0x0) &&
        (pcVar1 = getenv((char *)param_1[2]), pcVar1 != (char *)0x0)) &&
       ((iVar2 = FUN_00015cf0(*param_1), iVar2 == 0 || (*(int *)(iVar2 + 0xc) == 0)))) {
      FUN_00016068(param_1,pcVar1);
    }
    param_1 = param_1 + 5;
  } while (*param_1 != 0);
  return;
}


/* 000167b4 app_getoptv */

int app_getoptv(void)

{
  int iVar1;
  
  iVar1 = FUN_00015cf0();
  if (iVar1 != 0) {
    iVar1 = *(int *)(iVar1 + 0x10);
  }
  return iVar1;
}


/* 000167d0 app_getopt */

undefined4 app_getopt(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar1 = FUN_00015cf0();
  if ((param_2 & 2) != 0) {
    uVar2 = 0;
    if (iVar1 != 0) {
      uVar2 = *(undefined4 *)(iVar1 + 8);
    }
    *param_3 = uVar2;
  }
  if (iVar1 == 0) {
    return 0;
  }
  if ((param_2 & 1) != 0) {
    if ((*(uint *)(iVar1 + 4) & 0x80) != 0) {
      iVar3 = 0;
      if (0 < (int)param_3) {
        do {
          if (*(int *)(*(int *)(iVar1 + 0xc) + iVar3 * 4) == 0) {
            return 0;
          }
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_3);
      }
      return *(undefined4 *)(*(int *)(iVar1 + 0xc) + iVar3 * 4);
    }
    if (param_3 != (undefined4 *)0x0) {
      return 0;
    }
  }
  return *(undefined4 *)(iVar1 + 0xc);
}


/* 00016868 app_opt_isset */

undefined4 app_opt_isset(undefined4 param_1)

{
  char *__s1;
  int iVar1;
  long lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  char *local_1c;
  
  __s1 = (char *)app_getopt(param_1,0);
  uVar3 = DAT_00016930 /* app_opt_isset */;
  uVar4 = DAT_00016934 /* app.c */;
  uVar6 = DAT_00016938;
  uVar7 = DAT_0001692c /* %s not set */;
  if ((__s1 == (char *)0x0) ||
     ((iVar1 = strcasecmp(__s1,DAT_0001693c /* true */), uVar5 = DAT_00016944, iVar1 != 0 &&
      (lVar2 = strtol(__s1,&local_1c,0), uVar3 = DAT_00016978 /* app_opt_isset */, uVar4 = DAT_0001697c /* app.c */,
      uVar6 = DAT_00016980, uVar5 = DAT_00016948, uVar7 = DAT_00016974 /* %s not set */,
      local_1c == __s1 || lVar2 == 0)))) {
    dlog(0,uVar3,uVar4,uVar6,uVar7,param_1);
    uVar3 = 0;
  }
  else {
    dlog(0,DAT_00016930 /* app_opt_isset */,DAT_00016934 /* app.c */,uVar5,DAT_00016940 /* %s is set */,param_1);
    uVar3 = 1;
  }
  return uVar3;
}


/* 00016988 btrace_init */

undefined4 btrace_init(void)

{
  int iVar1;
  char *__file;
  FILE *__stream;
  
  iVar1 = FUN_00016f30();
  if (iVar1 == -1) {
    return 0xffffffff;
  }
  __file = (char *)FUN_00016a00();
  if (__file == (char *)0x0) {
    return 0xffffffff;
  }
  iVar1 = open(__file,0);
  if (iVar1 != -1) {
    FUN_00016a80();
    free(__file);
    close(iVar1);
    return 0;
  }
  __stream = (FILE *)_reent_stderr();
  fprintf(__stream,DAT_000169fc /*  couldn't open "%s"\n */,__file);
  return 0xffffffff;
}


/* 00016a00 FUN_00016a00 */

char * FUN_00016a00(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_218 [256];
  char acStack_118 [256];
  
  _Var1 = getpid();
  snprintf(acStack_118,0xff,DAT_00016a64 /* /proc/%u/exe */,_Var1);
  memset(acStack_218,0,0x100);
  sVar2 = readlink(acStack_118,acStack_218,0xff);
  if (sVar2 == -1) {
    perror(DAT_00016a78 /* readlink */);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_218);
  }
  return pcVar3;
}


/* 00016a80 FUN_00016a80 */

undefined4 FUN_00016a80(int param_1)

{
  int iVar1;
  void *__addr;
  FILE *pFVar2;
  char *__s;
  int iVar3;
  int iVar4;
  size_t local_38;
  
  iVar1 = fstat(param_1,(stat *)&stack0xffffffa4);
  __s = DAT_00016bd0 /* fstat */;
  if (iVar1 != -1) {
    __addr = mmap((void *)0x0,local_38,1,1,param_1,0);
    if (__addr == (void *)0xffffffff) {
      perror(DAT_00016bd4 /* mmap */);
      return 0xffffffff;
    }
    iVar1 = FUN_00016c00(__addr);
    if (iVar1 == -1) {
      return 0xffffffff;
    }
    iVar3 = (int)__addr + *(int *)((int)__addr + 0x20);
    iVar1 = FUN_00016d10(iVar3,*(undefined2 *)((int)__addr + 0x30));
    if (iVar1 == 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016bd8 /* no symbols were associated to this file\n */);
      return 0xffffffff;
    }
    iVar4 = iVar3 + iVar1 * 0x28;
    iVar1 = FUN_00016d64(iVar4);
    if (iVar1 == 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016bdc /* the symbol table didn't have an associated string table, wtf??\n */);
      return 0xffffffff;
    }
    iVar3 = iVar3 + iVar1 * 0x28;
    if (*(int *)(iVar3 + 4) != 3) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016be0 /* the associated string table for the symbol table is not valid!\n */);
      return 0xffffffff;
    }
    iVar3 = *(int *)(iVar3 + 0x10);
    iVar1 = FUN_00016d78(iVar4);
    if (iVar1 == 0) {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00016be4 /* there were no symbols in the symbol table!\n */);
      return 0xffffffff;
    }
    FUN_00016d98((int)__addr + *(int *)(iVar4 + 0x10),iVar1,(int)__addr + iVar3);
    iVar1 = munmap(__addr,local_38);
    __s = DAT_00016bf8 /* munmap */;
    if (iVar1 != -1) {
      return 0;
    }
  }
  perror(__s);
  return 0xffffffff;
}


/* 00016c00 FUN_00016c00 */

undefined4 FUN_00016c00(void *param_1)

{
  int iVar1;
  FILE *pFVar2;
  char *__format;
  
  iVar1 = memcmp(param_1,DAT_00016cec,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00016cf8 /* invalid data encoding\n */;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00016cfc /* invalid ELF file version\n */;
      }
      else if ((*(uint *)((int)param_1 + 0x10) & 0xffff) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          __format = DAT_00016d04 /* wrong version number in ELF file\n */;
        }
        else {
          if (*(int *)((int)param_1 + 0x1c) != 0) {
            if (*(int *)((int)param_1 + 0x20) != 0) {
              return 0;
            }
            pFVar2 = (FILE *)_reent_stderr();
            fprintf(pFVar2,DAT_00016d0c /* section header not found\n */);
            return 0xffffffff;
          }
          pFVar2 = (FILE *)_reent_stderr();
          __format = DAT_00016d08 /* program header not found\n */;
        }
      }
      else {
        pFVar2 = (FILE *)_reent_stderr();
        __format = DAT_00016d00 /* not an executable ELF file\n */;
      }
    }
    else {
      pFVar2 = (FILE *)_reent_stderr();
      __format = DAT_00016cf4 /* file class not supported\n */;
    }
  }
  else {
    pFVar2 = (FILE *)_reent_stderr();
    __format = DAT_00016cf0 /* not a valid ELF file\n */;
  }
  fprintf(pFVar2,__format);
  return 0xffffffff;
}


/* 00016d10 FUN_00016d10 */

int FUN_00016d10(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  iVar4 = iVar3;
  if (0 < param_2) {
    iVar2 = *(int *)(param_1 + 4);
    iVar1 = iVar3;
    while ((iVar4 = iVar1, iVar2 != 2 && (iVar1 = iVar1 + 1, iVar4 = iVar3, iVar1 < param_2))) {
      iVar2 = *(int *)(param_1 + iVar1 * 0x28 + 4);
    }
  }
  return iVar4;
}


/* 00016d64 FUN_00016d64 */

undefined4 FUN_00016d64(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 00016d78 FUN_00016d78 */

void FUN_00016d78(int param_1)

{
  __udivsi3(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return;
}


/* 00016d98 FUN_00016d98 */

void FUN_00016d98(int param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int *piVar2;
  void *pvVar3;
  char *pcVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar9 = 0;
  if (1 < param_2) {
    iVar5 = param_1 + 0x10;
    iVar8 = param_2 + -1;
    do {
      pbVar1 = (byte *)(iVar5 + 0xc);
      iVar5 = iVar5 + 0x10;
      if ((*pbVar1 & 0xf) == 2) {
        iVar9 = iVar9 + 1;
      }
      iVar8 = iVar8 + -1;
    } while (iVar8 != 0);
  }
  pvVar3 = calloc(iVar9 + 1,0xc);
  piVar2 = DAT_00016ea0;
  *DAT_00016ea0 = (int)pvVar3;
  if (pvVar3 == (void *)0x0) {
    perror(DAT_00016ea4 /* calloc */);
                    /* WARNING: Subroutine does not return */
    abort();
  }
  iVar9 = 1;
  if (param_2 < 2) {
    return;
  }
  iVar5 = 0;
  do {
    iVar8 = param_1 + iVar9 * 0x10;
    if (((*(byte *)(iVar8 + 0xc) & 0xf) == 2) && (*(short *)(iVar8 + 0xe) != 0)) {
      pcVar4 = strdup((char *)(param_3 + *(int *)(param_1 + iVar9 * 0x10)));
      *(char **)(iVar5 + *piVar2) = pcVar4;
      if (pcVar4 == (char *)0x0) {
        perror(DAT_00016ea8 /* strdup */);
                    /* WARNING: Subroutine does not return */
        abort();
      }
      iVar6 = *(int *)(iVar8 + 4);
      iVar7 = iVar5 + *piVar2;
      *(int *)(iVar7 + 4) = iVar6;
      iVar5 = iVar5 + 0xc;
      *(int *)(iVar7 + 8) = iVar6 + *(int *)(iVar8 + 8);
    }
    iVar9 = iVar9 + 1;
  } while (iVar9 < param_2);
  return;
}


/* 00016eac addr_to_name */

undefined4 addr_to_name(uint param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if ((int *)*DAT_00016f2c == (int *)0x0) {
    return 0;
  }
  if (*(int *)*DAT_00016f2c != 0) {
    iVar2 = 0;
    iVar3 = 0;
    do {
      iVar1 = *DAT_00016f2c;
      if ((param_1 < *(uint *)(iVar3 + iVar1 + 8)) && (*(uint *)(iVar3 + iVar1 + 4) <= param_1)) {
        return *(undefined4 *)(iVar3 + iVar1);
      }
      iVar2 = iVar2 + 0xc;
      iVar3 = iVar3 + 0xc;
    } while (*(int *)(iVar2 + iVar1) != 0);
  }
  return 0;
}


/* 00016f30 FUN_00016f30 */

/* WARNING: Type propagation algorithm not settling */

char * FUN_00016f30(void)

{
  uint *puVar1;
  __pid_t _Var2;
  FILE *pFVar3;
  char *pcVar4;
  int iVar5;
  FILE *__stream;
  uint local_32c [2];
  char acStack_324 [256];
  undefined1 local_224 [256];
  undefined1 local_124 [8];
  char acStack_11c [256];
  
  _Var2 = getpid();
  sprintf(acStack_11c,DAT_00016fe8 /* /proc/%d/maps */,_Var2);
  pFVar3 = fopen(acStack_11c,DAT_00016fec);
  puVar1 = DAT_00016ff4;
  if (pFVar3 == (FILE *)0x0) {
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_00016ff0 /* cannot open %s\n */,acStack_11c);
    pcVar4 = (char *)0xffffffff;
  }
  else {
    *DAT_00016ff4 = 0;
    while( true ) {
      pcVar4 = fgets(acStack_324,0x100,pFVar3);
      if (pcVar4 == (char *)0x0) break;
      local_32c[0] = 0;
      local_32c[1] = 0;
      local_124[0] = 0;
      local_224[0] = 0;
      iVar5 = sscanf(acStack_324,DAT_00016ff8 /* %p-%p %s %*x %*s %*d %s */,local_32c + 1,local_32c,local_124,local_224);
      if (iVar5 < 3) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00016ffc /* invalid line:\n%s */,acStack_324);
      }
      else if (*puVar1 < local_32c[0]) {
        *puVar1 = local_32c[0];
      }
    }
  }
  return pcVar4;
}


/* 00017030 __btrace_from */

int __btrace_from(int param_1,int *param_2,int param_3,int param_4)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  
  puVar1 = DAT_00017098;
  iVar3 = 0;
  piVar2 = (int *)(param_1 - 0xc);
  if ((0 < param_4) && (param_2 <= piVar2)) {
    while (piVar2 <= (int *)*puVar1) {
      *(int *)(param_3 + iVar3 * 4) = piVar2[2];
      iVar3 = iVar3 + 1;
      piVar2 = (int *)(*piVar2 - 0xc);
      if (param_4 <= iVar3) {
        return iVar3;
      }
      if (piVar2 < param_2) {
        return iVar3;
      }
    }
  }
  return iVar3;
}


/* 0001709c __btrace */

void __btrace(undefined4 param_1,undefined4 param_2)

{
  undefined4 unaff_r11;
  
  __btrace_from(unaff_r11,&stack0xfffffff0,param_1,param_2);
  return;
}


/* 000170c0 btrace */

void btrace(void)

{
  __btrace();
  return;
}


/* 000170d4 btrace_symbols */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = -((uint)(param_2 << 5) >> 3);
  iVar2 = __btrace(&stack0xffffffe0 + iVar1);
  if (0 < iVar2) {
    iVar4 = 0;
    if (0 < iVar2) {
      do {
        iVar3 = addr_to_name(*(undefined4 *)(&stack0xffffffe0 + iVar4 * 4 + iVar1));
        if (iVar3 == 0) {
          *(undefined4 *)(param_1 + iVar4 * 4) = DAT_0001713c /* ???? */;
        }
        else {
          *(int *)(param_1 + iVar4 * 4) = iVar3;
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar2);
    }
    return iVar2;
  }
  return iVar2;
}


/* 00017140 create_datalist */

undefined4 * create_datalist(void)

{
  undefined4 *__s;
  undefined4 *puVar1;
  undefined4 local_1c;
  
  local_1c = 0;
  __s = (undefined4 *)memblk_alloc(&local_1c,0x18);
  puVar1 = (undefined4 *)0x0;
  if (__s != (undefined4 *)0x0) {
    memset(__s,0,0x18);
    *__s = local_1c;
    puVar1 = __s;
  }
  return puVar1;
}


/* 00017190 datalist_ref */

void datalist_ref(int param_1)

{
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
  return;
}


/* 000171ac datalist_init */

void datalist_init(void *param_1)

{
  memset(param_1,0,0x18);
  return;
}


/* 000171c8 datalist_free */

void datalist_free(int param_1)

{
  if (*(int *)(param_1 + 8) == 0) {
    memblk_free();
    return;
  }
  *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  return;
}


/* 000171f4 datalist_allocmem */

void datalist_allocmem(void)

{
  memblk_alloc();
  return;
}


/* 00017208 datalist_size */

undefined4 datalist_size(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 0001721c datalist_insert */

undefined4 datalist_insert(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  void *__s;
  bool bVar5;
  bool bVar6;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  *(undefined4 *)((int)__s + 4) = param_3;
  if (param_2 == 0) {
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0xc);
    *(void **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(void **)(param_1 + 0x10) = __s;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (param_2 < iVar1) {
      iVar2 = 0;
      bVar6 = false;
      bVar5 = 0 < iVar1;
      iVar3 = *(int *)(param_1 + 0xc);
      iVar4 = *(int *)(param_1 + 0xc);
      while ((bVar5 != bVar6 && (iVar2 != param_2))) {
        iVar2 = iVar2 + 1;
        bVar6 = SBORROW4(iVar2,iVar1);
        bVar5 = iVar2 - iVar1 < 0;
        iVar3 = iVar4;
        iVar4 = *(int *)(iVar4 + 8);
      }
      *(int *)((int)__s + 8) = iVar4;
      *(void **)(iVar3 + 8) = __s;
    }
    else {
      *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
      *(void **)(param_1 + 0x10) = __s;
    }
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


/* 00017308 datalist_insert_type */

int datalist_insert_type(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *__s;
  bool bVar5;
  bool bVar6;
  
  iVar1 = type_create(param_3);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(undefined4 **)(param_1 + 0x14);
  if (__s == (undefined4 *)0x0) {
    __s = (undefined4 *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = __s[2];
    __s[2] = 0;
  }
  if (__s == (undefined4 *)0x0) {
    type_free(param_3,iVar1);
    return 0;
  }
  __s[1] = iVar1;
  *__s = param_3;
  if (param_2 == 0) {
    __s[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = __s;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 **)(param_1 + 0x10) = __s;
    }
  }
  else {
    iVar2 = *(int *)(param_1 + 4);
    if (param_2 < iVar2) {
      iVar3 = 0;
      bVar6 = false;
      bVar5 = 0 < iVar2;
      iVar4 = *(int *)(param_1 + 0xc);
      while ((bVar5 != bVar6 && (iVar3 != param_2))) {
        iVar3 = iVar3 + 1;
        bVar6 = SBORROW4(iVar3,iVar2);
        bVar5 = iVar3 - iVar2 < 0;
        iVar4 = *(int *)(iVar4 + 8);
      }
      __s[2] = iVar4;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = __s;
      *(undefined4 **)(param_1 + 0x10) = __s;
    }
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return iVar1;
}


/* 00017414 datalist_append */

undefined4 datalist_append(int param_1,undefined4 param_2)

{
  void *__s;
  
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s != (void *)0x0) {
    *(undefined4 *)((int)__s + 4) = param_2;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(void **)(param_1 + 0x10) = __s;
      *(void **)(param_1 + 0xc) = __s;
    }
    else {
      *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
      *(void **)(param_1 + 0x10) = __s;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return 0;
  }
  return 0xffffffff;
}


/* 000174a0 datalist_append_type */

int datalist_append_type(int param_1,undefined4 param_2)

{
  int iVar1;
  void *__s;
  
  iVar1 = type_create(param_2);
  if (iVar1 == 0) {
    return 0;
  }
  __s = *(void **)(param_1 + 0x14);
  if (__s == (void *)0x0) {
    __s = (void *)memblk_alloc(param_1,0xc);
    memset(__s,0,0xc);
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)((int)__s + 8);
    *(undefined4 *)((int)__s + 8) = 0;
  }
  if (__s != (void *)0x0) {
    *(int *)((int)__s + 4) = iVar1;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(void **)(param_1 + 0x10) = __s;
      *(void **)(param_1 + 0xc) = __s;
    }
    else {
      *(void **)(*(int *)(param_1 + 0x10) + 8) = __s;
      *(void **)(param_1 + 0x10) = __s;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    return iVar1;
  }
  type_free(param_2,iVar1);
  return 0;
}


/* 00017554 datalist_remove_data */

undefined4 datalist_remove_data(int param_1,int param_2)

{
  void *__s;
  void *pvVar1;
  
  __s = *(void **)(param_1 + 0xc);
  if (__s == (void *)0x0) {
    return 0xffffffff;
  }
  if (*(int *)((int)__s + 4) == param_2) {
    *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)((int)__s + 8);
    if (__s == *(void **)(param_1 + 0x10)) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    memset(__s,0,0xc);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(void **)(param_1 + 0x14) = __s;
  }
  else {
    do {
      pvVar1 = __s;
      if (*(int *)((int)pvVar1 + 8) == 0) {
        return 0xffffffff;
      }
      __s = *(void **)((int)pvVar1 + 8);
    } while (*(int *)((int)__s + 4) != param_2);
    *(undefined4 *)((int)pvVar1 + 8) = *(undefined4 *)((int)__s + 8);
    if (__s == *(void **)(param_1 + 0x10)) {
      *(void **)(param_1 + 0x10) = pvVar1;
    }
    memset(__s,0,0xc);
    *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
    *(void **)(param_1 + 0x14) = __s;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 0;
}


/* 00017624 datalist_remove */

undefined4 datalist_remove(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  void *pvVar3;
  void *__s;
  void *__s_00;
  
  iVar1 = *(int *)(param_1 + 4);
  if ((int)param_2 < iVar1) {
    uVar2 = param_2 >> 0x1f;
  }
  else {
    uVar2 = 1;
  }
  if ((uVar2 != 0) || (__s_00 = *(void **)(param_1 + 0xc), __s_00 == (void *)0x0)) {
    return 0xffffffff;
  }
  pvVar3 = *(void **)((int)__s_00 + 8);
  if (param_2 != 0) {
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        __s = pvVar3;
        if (uVar2 == param_2) {
          *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)__s + 8);
          if (__s == *(void **)(param_1 + 0x10)) {
            *(void **)(param_1 + 0x10) = __s_00;
          }
          memset(__s,0,0xc);
          *(undefined4 *)((int)__s + 8) = *(undefined4 *)(param_1 + 0x14);
          *(void **)(param_1 + 0x14) = __s;
          goto LAB_00017698;
        }
        uVar2 = uVar2 + 1;
        pvVar3 = *(void **)((int)__s + 8);
        __s_00 = __s;
      } while ((int)uVar2 < iVar1);
    }
    return 0xffffffff;
  }
  *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)((int)pvVar3 + 8);
  *(void **)(param_1 + 0xc) = pvVar3;
  memset(__s_00,0,0xc);
  *(undefined4 *)((int)__s_00 + 8) = *(undefined4 *)(param_1 + 0x14);
  *(void **)(param_1 + 0x14) = __s_00;
LAB_00017698:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 0;
}


/* 00017710 datalist_getdata */

undefined4 datalist_getdata(int param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  if ((int)param_2 < iVar3) {
    uVar2 = param_2 >> 0x1f;
  }
  else {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (iVar1 = *(int *)(param_1 + 0xc), iVar1 != 0)) {
    uVar2 = 0;
    if (0 < iVar3) {
      do {
        if (uVar2 == param_2) {
          *param_3 = *(undefined4 *)(iVar1 + 4);
          return 0;
        }
        uVar2 = uVar2 + 1;
        iVar1 = *(int *)(iVar1 + 8);
      } while ((int)uVar2 < iVar3);
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


/* 00017780 datalist_first */

undefined4 datalist_first(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 00017794 datalist_last */

undefined4 datalist_last(int param_1)

{
  return *(undefined4 *)(param_1 + 0x10);
}


/* 000177a8 datalist_next */

undefined4 datalist_next(int param_1)

{
  return *(undefined4 *)(param_1 + 8);
}


/* 000177bc datalist_itdata */

undefined4 datalist_itdata(int param_1)

{
  return *(undefined4 *)(param_1 + 4);
}


/* 000177d0 datalist_copy */

undefined4 datalist_copy(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_2 + 0xc);
  do {
    if (piVar2 == (int *)0x0) {
      return *(undefined4 *)(param_1 + 4);
    }
    if (*piVar2 == 0) {
      datalist_append(param_1,piVar2[1]);
    }
    else {
      iVar1 = datalist_append_type(param_2);
      if (iVar1 == 0) {
        return 0xffffffff;
      }
      iVar1 = type_copy(*piVar2,iVar1,piVar2[1]);
      if (iVar1 < 0) {
        return 0xffffffff;
      }
    }
    piVar2 = (int *)piVar2[2];
  } while( true );
}


/* 00017848 FUN_00017848 */

int FUN_00017848(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FILE *pFVar1;
  ssize_t sVar2;
  int iVar3;
  
  iVar3 = 0;
  pFVar1 = (FILE *)_reent_stderr();
  fprintf(pFVar1,DAT_000178d0 /* tcp_gets(): %d\n */,param_4);
  while( true ) {
    if (param_3 <= iVar3) {
      return iVar3;
    }
    sVar2 = read(param_1,(void *)(param_2 + iVar3),1);
    if (sVar2 != 1) break;
    if (*(char *)(param_2 + iVar3) == '\n') {
      *(undefined1 *)(param_2 + iVar3) = 0;
      pFVar1 = (FILE *)_reent_stderr(1);
      fprintf(pFVar1,DAT_000178d4 /* tcp_gets(): %s\n */,param_2);
      return iVar3;
    }
    iVar3 = iVar3 + 1;
  }
  return -1;
}


/* 000178d8 bugreport */

undefined4 bugreport(void)

{
  char *__s1;
  char *__s2;
  uint *puVar1;
  char *__s1_00;
  uint16_t uVar2;
  int iVar3;
  FILE *pFVar4;
  int iVar5;
  ssize_t sVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  size_t sVar10;
  void *pvVar11;
  int iVar12;
  int iVar13;
  undefined1 local_3c;
  undefined1 local_3b;
  undefined1 local_3a;
  undefined1 local_39;
  in_addr aiStack_38 [3];
  
  iVar13 = 0;
  iVar3 = gethostaddr(DAT_00017c4c /* fspipsev.net */,&local_3c,0x10);
  if (iVar3 < 0) {
    local_3c = 2;
    local_3b = 0;
    inet_aton(DAT_00017c50 /* 61.141.247.7 */,aiStack_38);
  }
  uVar2 = htons(0x19);
  local_3a = (undefined1)uVar2;
  local_39 = (undefined1)(uVar2 >> 8);
  iVar3 = tcp_connect(0xffffffff,&local_3c,0x10);
  uVar9 = DAT_00017c5c;
  __s1 = DAT_00017c58;
  if (iVar3 < 0) {
    pFVar4 = (FILE *)_reent_stderr();
    fprintf(pFVar4,DAT_00017c54 /* bugreport: E%.03d cannot connect to server!\n */,0x4c);
  }
  else {
    iVar5 = FUN_00017848(iVar3,DAT_00017c58,DAT_00017c5c,0x50);
    if (iVar5 < 0) {
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x51);
    }
    else {
      __s1[iVar5] = '\0';
      iVar5 = strncmp(__s1,DAT_00017c64 /* 220 */,3);
      if (iVar5 == 0) {
        sVar6 = write(iVar3,DAT_00017c68 /* HELO fspipsev.net\r\n */,0x13);
        if (sVar6 < 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x5d);
          return 0xffffffff;
        }
        iVar5 = FUN_00017848(iVar3,__s1,uVar9,0x61);
        if (iVar5 < 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x62);
          return 0xffffffff;
        }
        __s1[iVar5] = '\0';
        __s2 = DAT_00017c6c /* 250 */;
        iVar5 = strncmp(__s1,DAT_00017c6c /* 250 */,3);
        if (iVar5 == 0) {
          sVar6 = write(iVar3,DAT_00017c70 /* MAIL FROM:<bug@fspipsev.net>\r\n */,0x1e);
          if (sVar6 < 0) {
            pFVar4 = (FILE *)_reent_stderr();
            fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x6e);
            return 0xffffffff;
          }
          iVar5 = FUN_00017848(iVar3,__s1,uVar9,0x72);
          if (iVar5 < 0) {
            pFVar4 = (FILE *)_reent_stderr();
            fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x73);
            return 0xffffffff;
          }
          __s1[iVar5] = '\0';
          iVar5 = strncmp(__s1,__s2,3);
          if (iVar5 == 0) {
            sVar6 = write(iVar3,DAT_00017c74 /* RCPT TO:<bug@fspipsev.net>\r\n */,0x1c);
            if (sVar6 < 0) {
              pFVar4 = (FILE *)_reent_stderr();
              fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x7f);
              return 0xffffffff;
            }
            iVar5 = FUN_00017848(iVar3,__s1,uVar9,0x83);
            if (iVar5 < 0) {
              pFVar4 = (FILE *)_reent_stderr();
              fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x84);
              return 0xffffffff;
            }
            __s1[iVar5] = '\0';
            iVar5 = strncmp(__s1,__s2,3);
            if (iVar5 == 0) {
              sVar6 = write(iVar3,DAT_00017c78 /* DATA\r\n */,6);
              if (sVar6 < 0) {
                pFVar4 = (FILE *)_reent_stderr();
                fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x90);
                return 0xffffffff;
              }
              iVar5 = FUN_00017848(iVar3,__s1,uVar9,0x94);
              if (iVar5 < 0) {
                pFVar4 = (FILE *)_reent_stderr();
                fprintf(pFVar4,DAT_00017c60 /* bugreport: E%.03d: connection error\n */,0x95);
                return 0xffffffff;
              }
              __s1[iVar5] = '\0';
              iVar5 = strncmp(__s1,DAT_00017c7c /* 354 */,3);
              puVar1 = DAT_00017c80;
              if (iVar5 == 0) {
                sVar10 = *DAT_00017c80;
                if (sVar10 < 0x1001) {
                  memcpy(__s1,DAT_00017c88,sVar10);
                  uVar8 = *puVar1;
                }
                else {
                  uVar8 = sVar10 - 0x1000;
                  *DAT_00017c80 = uVar8;
                  pvVar11 = DAT_00017c88;
                  sVar10 = (DAT_00017c84 & ~uVar8) + 1;
                  memcpy(__s1,(void *)((uVar8 & DAT_00017c84) + (int)DAT_00017c88),sVar10);
                  uVar8 = 0x1000;
                  memcpy(__s1 + sVar10,pvVar11,0x1000 - sVar10);
                }
                __s1[uVar8] = '\n';
                iVar5 = uVar8 + 1;
                while( true ) {
                  __s1[iVar5] = '\n';
                  iVar12 = iVar5 + 1;
                  iVar7 = _reent_environ();
                  __s1_00 = DAT_00017dd8;
                  if (*(int *)(iVar7 + iVar13 * 4) == 0) break;
                  iVar5 = _reent_environ();
                  pvVar11 = *(void **)(iVar5 + iVar13 * 4);
                  iVar5 = _reent_environ();
                  sVar10 = strlen(*(char **)(iVar5 + iVar13 * 4));
                  memcpy(__s1 + iVar12,pvVar11,sVar10);
                  iVar7 = _reent_environ();
                  iVar5 = iVar13 * 4;
                  iVar13 = iVar13 + 1;
                  sVar10 = strlen(*(char **)(iVar7 + iVar5));
                  iVar5 = iVar12 + sVar10;
                }
                DAT_00017dd8[iVar12] = '\n';
                __s1_00[iVar5 + 2] = '\n';
                memcpy(__s1_00 + iVar5 + 3,DAT_00017ddc /* .\r\n */,3);
                pFVar4 = (FILE *)_reent_stderr();
                fwrite(__s1_00,iVar5 + 6U,1,pFVar4);
                sVar6 = write(iVar3,__s1_00,iVar5 + 6U);
                uVar9 = DAT_00017de4;
                if (sVar6 < 0) {
                  pFVar4 = (FILE *)_reent_stderr();
                  fprintf(pFVar4,DAT_00017de0 /* bugreport: E%.03d: connection error\n */,0xbd);
                  return 0xffffffff;
                }
                iVar13 = FUN_00017848(iVar3,__s1_00,DAT_00017de4,0xc1);
                if (iVar13 < 0) {
                  pFVar4 = (FILE *)_reent_stderr();
                  fprintf(pFVar4,DAT_00017de0 /* bugreport: E%.03d: connection error\n */,0xc2);
                  return 0xffffffff;
                }
                __s1_00[iVar13] = '\0';
                iVar13 = strncmp(__s1_00,__s2,3);
                if (iVar13 == 0) {
                  write(iVar3,DAT_00017de8 /* QUIT\r\n */,7);
                  FUN_00017848(iVar3,__s1_00,uVar9,0xcd);
                  close(iVar3);
                  return 0;
                }
                pFVar4 = (FILE *)_reent_stderr();
                uVar9 = 200;
              }
              else {
                pFVar4 = (FILE *)_reent_stderr();
                uVar9 = 0x9b;
              }
            }
            else {
              pFVar4 = (FILE *)_reent_stderr();
              uVar9 = 0x8a;
            }
          }
          else {
            pFVar4 = (FILE *)_reent_stderr();
            uVar9 = 0x79;
          }
        }
        else {
          pFVar4 = (FILE *)_reent_stderr();
          uVar9 = 0x68;
        }
      }
      else {
        pFVar4 = (FILE *)_reent_stderr();
        uVar9 = 0x57;
      }
      fprintf(pFVar4,DAT_00017e08 /* bugreport: E%.03d: server error: %s\n */,uVar9,DAT_00017e0c);
    }
  }
  return 0xffffffff;
}


/* 00017e14 flush_log_msg */

void flush_log_msg(void)

{
  fsync(*DAT_00017e30);
  return;
}


/* 00017efc FUN_00017efc */

void FUN_00017efc(void *param_1,size_t param_2)

{
  write(*DAT_00017f24,param_1,param_2);
  return;
}


/* 00017f28 dprint */

void dprint(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_124 [256];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*DAT_00017f88 <= param_1) {
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = vsnprintf(acStack_124,0xff,param_2,&uStack_8);
    if (0 < iVar2) {
      FUN_00017efc(acStack_124);
    }
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


/* 00017f90 dlog */

void dlog(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_250 [300];
  char acStack_124 [255];
  undefined1 local_25;
  
  if (*DAT_00018020 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    vsnprintf(acStack_124,0xff,param_5,&stack0x00000004);
    local_25 = 0;
    iVar2 = snprintf(acStack_250,DAT_00018024,DAT_00018028 /*   %s(): %s: %d: %s\n */,param_2,param_3,param_4,acStack_124);
    if (0 < iVar2) {
      FUN_00017efc(acStack_250);
    }
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


/* 00018030 logsyserr */

void logsyserr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_120 [256];
  
  if (*DAT_000180ac <= param_1) {
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    iVar3 = snprintf(acStack_120,0xff,DAT_000180b0 /*   SYSERROR: %s(): %s: %d: %s\n */,param_2,param_3,param_4,pcVar2);
    FUN_00017efc(acStack_120,iVar3);
    piVar1 = __errno_location();
    *piVar1 = iVar4;
  }
  return;
}


/* 000180b8 logfail */

void logfail(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [256];
  
  if (*DAT_00018124 <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_00018128 /*   FAILED: %s(): %s: %d\n */,param_2,param_3,param_4);
    FUN_00017efc(acStack_120,iVar2);
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


/* 00018130 checkpoint */

void checkpoint(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [256];
  
  if (*DAT_0001819c <= param_1) {
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_000181a0 /*   CHECKPOINT: %s(): %s: %d\n */,param_2,param_3,param_4);
    FUN_00017efc(acStack_120,iVar2);
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


/* 000181a8 set_debug_level */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    *DAT_000181cc = param_1;
  }
  return *DAT_000181cc;
}


/* 000181d0 set_log_file */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  
  iVar1 = open(param_1,DAT_00018204,0x180);
  if (-1 < iVar1) {
    *DAT_00018208 = iVar1;
    return 0;
  }
  return 0xffffffff;
}


/* 0001820c log_function_enter */

int log_function_enter(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_00018238;
  iVar2 = *DAT_00018238;
  *(undefined4 *)(DAT_0001823c + iVar2 * 4) = param_1;
  iVar2 = iVar2 + 1;
  *piVar1 = iVar2;
  return iVar2;
}


/* 00018240 log_function_exit */

void log_function_exit(int param_1)

{
  int iVar1;
  
  if (*DAT_00018274 < 1) {
    return;
  }
  iVar1 = *DAT_00018274 + -1;
  if (param_1 == *(int *)(DAT_00018278 + iVar1 * 4)) {
    *DAT_00018274 = iVar1;
  }
  return;
}


/* 0001827c __debug_dump_logged_call_stack */

void __debug_dump_logged_call_stack(void)

{
  int *piVar1;
  FILE *pFVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  
  pFVar2 = (FILE *)_reent_stderr();
  piVar1 = DAT_00018304;
  fprintf(pFVar2,DAT_00018300 /* Logged Call Stack\n */);
  iVar6 = 0;
  iVar4 = *piVar1;
  while (0 < iVar4) {
    iVar4 = *piVar1;
    *piVar1 = iVar4 + -1;
    uVar5 = *(undefined4 *)(DAT_00018308 + (iVar4 + -1) * 4);
    iVar3 = addr_to_name(uVar5);
    pFVar2 = (FILE *)_reent_stderr();
    iVar4 = DAT_0001830c /* ??? */;
    if (iVar3 != 0) {
      iVar4 = iVar3;
    }
    fprintf(pFVar2,DAT_00018310 /* \t%d: %s[%p]\n */,iVar6,iVar4,uVar5);
    iVar6 = iVar6 + 1;
    iVar4 = *piVar1;
  }
  return;
}


/* 0001831c MD5Init */

void MD5Init(undefined4 *param_1)

{
  param_1[4] = 0;
  param_1[5] = 0;
  *param_1 = DAT_00018358;
  param_1[1] = DAT_0001835c;
  param_1[2] = DAT_00018360;
  param_1[3] = DAT_00018364;
  return;
}


/* 00018368 MD5Update */

void MD5Update(int param_1,void *param_2,uint param_3)

{
  void *__dest;
  uint uVar1;
  uint uVar2;
  
  uVar2 = *(uint *)(param_1 + 0x10);
  uVar1 = uVar2 + param_3 * 8;
  *(uint *)(param_1 + 0x10) = uVar1;
  if (uVar1 < uVar2) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  uVar1 = uVar2 >> 3 & 0x3f;
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  if (uVar1 != 0) {
    uVar2 = 0x40 - uVar1;
    __dest = (void *)(param_1 + uVar1 + 0x18);
    if (param_3 < uVar2) {
      memcpy(__dest,param_2,param_3);
      return;
    }
    memcpy(__dest,param_2,uVar2);
    param_2 = (void *)((int)param_2 + uVar2);
    param_3 = param_3 - uVar2;
    MD5Transform(param_1,param_1 + 0x18);
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    memcpy((void *)(param_1 + 0x18),param_2,0x40);
    param_2 = (void *)((int)param_2 + 0x40);
    MD5Transform(param_1,(void *)(param_1 + 0x18));
  }
  memcpy((void *)(param_1 + 0x18),param_2,param_3);
  return;
}


/* 00018440 MD5Final */

void MD5Final(void *param_1,void *param_2)

{
  void *__s;
  uint uVar1;
  uint __n;
  
  uVar1 = *(uint *)((int)param_2 + 0x10) >> 3 & 0x3f;
  __s = (void *)((int)param_2 + uVar1 + 0x19);
  __n = -uVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar1 + 0x18) = 0x80;
  if (__n < 8) {
    memset(__s,0,__n);
    MD5Transform(param_2,(void *)((int)param_2 + 0x18));
    memset((void *)((int)param_2 + 0x18),0,0x38);
  }
  else {
    memset(__s,0,-uVar1 + 0x37);
  }
  *(undefined4 *)((int)param_2 + 0x50) = *(undefined4 *)((int)param_2 + 0x10);
  *(undefined4 *)((int)param_2 + 0x54) = *(undefined4 *)((int)param_2 + 0x14);
  MD5Transform(param_2,(int)param_2 + 0x18);
  memcpy(param_1,param_2,0x10);
  memset(param_2,0,4);
  return;
}


/* 00018504 MD5Transform */

void MD5Transform(int *param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  uint uVar19;
  int iVar20;
  
  uVar19 = param_1[1];
  uVar13 = param_1[2];
  uVar12 = param_1[3];
  iVar14 = *param_2;
  uVar15 = *param_1 + DAT_000189dc + (uVar12 ^ uVar19 & (uVar13 ^ uVar12)) + iVar14;
  iVar2 = param_2[1];
  uVar15 = (uVar15 >> 0x19 | uVar15 * 0x80) + uVar19;
  uVar12 = uVar12 + DAT_000188f8 + (uVar13 ^ uVar15 & (uVar19 ^ uVar13)) + iVar2;
  iVar3 = param_2[2];
  uVar12 = (uVar12 >> 0x14 | uVar12 * 0x1000) + uVar15;
  uVar13 = uVar13 + DAT_000188fc + (uVar19 ^ uVar12 & (uVar15 ^ uVar19)) + iVar3;
  iVar4 = param_2[3];
  uVar13 = (uVar13 >> 0xf | uVar13 * 0x20000) + uVar12;
  uVar19 = uVar19 + DAT_00018900 + (uVar15 ^ uVar13 & (uVar12 ^ uVar15)) + iVar4;
  iVar16 = param_2[4];
  uVar19 = (uVar19 >> 10 | uVar19 * 0x400000) + uVar13;
  uVar15 = uVar15 + DAT_00018904 + (uVar12 ^ uVar19 & (uVar13 ^ uVar12)) + iVar16;
  iVar5 = param_2[5];
  uVar15 = (uVar15 >> 0x19 | uVar15 * 0x80) + uVar19;
  uVar12 = uVar12 + DAT_00018908 + (uVar13 ^ uVar15 & (uVar19 ^ uVar13)) + iVar5;
  uVar12 = (uVar12 >> 0x14 | uVar12 * 0x1000) + uVar15;
  iVar6 = param_2[6];
  uVar13 = uVar13 + DAT_000189e0 + (uVar19 ^ uVar12 & (uVar15 ^ uVar19)) + iVar6;
  uVar13 = (uVar13 >> 0xf | uVar13 * 0x20000) + uVar12;
  iVar7 = param_2[7];
  uVar19 = uVar19 + DAT_000189e4 + (uVar15 ^ uVar13 & (uVar12 ^ uVar15)) + iVar7;
  uVar19 = (uVar19 >> 10 | uVar19 * 0x400000) + uVar13;
  iVar17 = param_2[8];
  uVar15 = uVar15 + DAT_000189e8 + (uVar12 ^ uVar19 & (uVar13 ^ uVar12)) + iVar17;
  uVar15 = (uVar15 >> 0x19 | uVar15 * 0x80) + uVar19;
  iVar8 = param_2[9];
  uVar12 = uVar12 + DAT_000189ec + (uVar13 ^ uVar15 & (uVar19 ^ uVar13)) + iVar8;
  uVar12 = (uVar12 >> 0x14 | uVar12 * 0x1000) + uVar15;
  iVar20 = param_2[10];
  uVar13 = (uVar13 - 0xa44f) + (uVar19 ^ uVar12 & (uVar15 ^ uVar19)) + iVar20;
  uVar13 = (uVar13 >> 0xf | uVar13 * 0x20000) + uVar12;
  iVar9 = param_2[0xb];
  uVar19 = uVar19 + DAT_000189f0 + (uVar15 ^ uVar13 & (uVar12 ^ uVar15)) + iVar9;
  uVar19 = (uVar19 >> 10 | uVar19 * 0x400000) + uVar13;
  iVar18 = param_2[0xc];
  uVar15 = uVar15 + DAT_0001890c + (uVar12 ^ uVar19 & (uVar13 ^ uVar12)) + iVar18;
  uVar15 = (uVar15 >> 0x19 | uVar15 * 0x80) + uVar19;
  iVar10 = param_2[0xd];
  uVar12 = uVar12 + DAT_00018910 + (uVar13 ^ uVar15 & (uVar19 ^ uVar13)) + iVar10;
  uVar12 = (uVar12 >> 0x14 | uVar12 * 0x1000) + uVar15;
  iVar11 = param_2[0xe];
  iVar1 = param_2[0xf];
  uVar13 = uVar13 + DAT_00018914 + (uVar19 ^ uVar12 & (uVar15 ^ uVar19)) + iVar11;
  uVar13 = (uVar13 >> 0xf | uVar13 * 0x20000) + uVar12;
  uVar19 = uVar19 + DAT_00018918 + (uVar15 ^ uVar13 & (uVar12 ^ uVar15)) + iVar1;
  uVar19 = (uVar19 >> 10 | uVar19 * 0x400000) + uVar13;
  uVar15 = uVar15 + DAT_0001891c + (uVar13 ^ uVar12 & (uVar19 ^ uVar13)) + iVar2;
  uVar15 = (uVar15 >> 0x1b | uVar15 * 0x20) + uVar19;
  uVar12 = uVar12 + DAT_00018920 + (uVar19 ^ uVar13 & (uVar15 ^ uVar19)) + iVar6;
  uVar12 = (uVar12 >> 0x17 | uVar12 * 0x200) + uVar15;
  uVar13 = uVar13 + DAT_00018924 + (uVar15 ^ uVar19 & (uVar12 ^ uVar15)) + iVar9;
  uVar13 = (uVar13 >> 0x12 | uVar13 * 0x4000) + uVar12;
  uVar19 = uVar19 + DAT_00018928 + (uVar12 ^ uVar15 & (uVar13 ^ uVar12)) + iVar14;
  uVar19 = (uVar19 >> 0xc | uVar19 * 0x100000) + uVar13;
  uVar15 = uVar15 + DAT_0001892c + (uVar13 ^ uVar12 & (uVar19 ^ uVar13)) + iVar5;
  uVar15 = (uVar15 >> 0x1b | uVar15 * 0x20) + uVar19;
  uVar12 = uVar12 + DAT_00018930 + (uVar19 ^ uVar13 & (uVar15 ^ uVar19)) + iVar20;
  uVar12 = (uVar12 >> 0x17 | uVar12 * 0x200) + uVar15;
  uVar13 = uVar13 + DAT_00018934 + (uVar15 ^ uVar19 & (uVar12 ^ uVar15)) + iVar1;
  uVar13 = (uVar13 >> 0x12 | uVar13 * 0x4000) + uVar12;
  uVar19 = uVar19 + DAT_00018938 + (uVar12 ^ uVar15 & (uVar13 ^ uVar12)) + iVar16;
  uVar19 = (uVar19 >> 0xc | uVar19 * 0x100000) + uVar13;
  uVar15 = uVar15 + DAT_0001893c + (uVar13 ^ uVar12 & (uVar19 ^ uVar13)) + iVar8;
  uVar15 = (uVar15 >> 0x1b | uVar15 * 0x20) + uVar19;
  uVar12 = uVar12 + DAT_00018940 + (uVar19 ^ uVar13 & (uVar15 ^ uVar19)) + iVar11;
  uVar12 = (uVar12 >> 0x17 | uVar12 * 0x200) + uVar15;
  uVar13 = uVar13 + DAT_00018944 + (uVar15 ^ uVar19 & (uVar12 ^ uVar15)) + iVar4;
  uVar13 = (uVar13 >> 0x12 | uVar13 * 0x4000) + uVar12;
  uVar19 = uVar19 + DAT_00018948 + (uVar12 ^ uVar15 & (uVar13 ^ uVar12)) + iVar17;
  uVar19 = (uVar19 >> 0xc | uVar19 * 0x100000) + uVar13;
  uVar15 = uVar15 + DAT_0001894c + (uVar13 ^ uVar12 & (uVar19 ^ uVar13)) + iVar10;
  uVar15 = (uVar15 >> 0x1b | uVar15 * 0x20) + uVar19;
  uVar12 = uVar12 + DAT_00018950 + (uVar19 ^ uVar13 & (uVar15 ^ uVar19)) + iVar3;
  uVar12 = (uVar12 >> 0x17 | uVar12 * 0x200) + uVar15;
  uVar13 = uVar13 + DAT_00018954 + (uVar15 ^ uVar19 & (uVar12 ^ uVar15)) + iVar7;
  uVar13 = (uVar13 >> 0x12 | uVar13 * 0x4000) + uVar12;
  uVar19 = uVar19 + DAT_00018958 + (uVar12 ^ uVar15 & (uVar13 ^ uVar12)) + iVar18;
  uVar19 = (uVar19 >> 0xc | uVar19 * 0x100000) + uVar13;
  uVar15 = uVar15 + DAT_0001895c + (uVar19 ^ uVar13 ^ uVar12) + iVar5;
  uVar15 = (uVar15 >> 0x1c | uVar15 * 0x10) + uVar19;
  uVar12 = uVar12 + DAT_00018960 + (uVar15 ^ uVar19 ^ uVar13) + iVar17;
  uVar12 = (uVar12 >> 0x15 | uVar12 * 0x800) + uVar15;
  uVar13 = uVar13 + DAT_00018964 + (uVar12 ^ uVar15 ^ uVar19) + iVar9;
  uVar13 = (uVar13 >> 0x10 | uVar13 * 0x10000) + uVar12;
  uVar19 = uVar19 + DAT_00018968 + (uVar13 ^ uVar12 ^ uVar15) + iVar11;
  uVar19 = (uVar19 >> 9 | uVar19 * 0x800000) + uVar13;
  uVar15 = uVar15 + DAT_0001896c + (uVar19 ^ uVar13 ^ uVar12) + iVar2;
  uVar15 = (uVar15 >> 0x1c | uVar15 * 0x10) + uVar19;
  uVar12 = uVar12 + DAT_00018970 + (uVar15 ^ uVar19 ^ uVar13) + iVar16;
  uVar12 = (uVar12 >> 0x15 | uVar12 * 0x800) + uVar15;
  uVar13 = uVar13 + DAT_00018974 + (uVar12 ^ uVar15 ^ uVar19) + iVar7;
  uVar13 = (uVar13 >> 0x10 | uVar13 * 0x10000) + uVar12;
  uVar19 = uVar19 + DAT_00018978 + (uVar13 ^ uVar12 ^ uVar15) + iVar20;
  uVar19 = (uVar19 >> 9 | uVar19 * 0x800000) + uVar13;
  uVar15 = uVar15 + DAT_0001897c + (uVar19 ^ uVar13 ^ uVar12) + iVar10;
  uVar15 = (uVar15 >> 0x1c | uVar15 * 0x10) + uVar19;
  uVar12 = uVar12 + DAT_00018980 + (uVar15 ^ uVar19 ^ uVar13) + iVar14;
  uVar12 = (uVar12 >> 0x15 | uVar12 * 0x800) + uVar15;
  uVar13 = uVar13 + DAT_00018984 + (uVar12 ^ uVar15 ^ uVar19) + iVar4;
  uVar13 = (uVar13 >> 0x10 | uVar13 * 0x10000) + uVar12;
  uVar19 = uVar19 + DAT_00018988 + (uVar13 ^ uVar12 ^ uVar15) + iVar6;
  uVar19 = (uVar19 >> 9 | uVar19 * 0x800000) + uVar13;
  uVar15 = uVar15 + DAT_0001898c + (uVar19 ^ uVar13 ^ uVar12) + iVar8;
  uVar15 = (uVar15 >> 0x1c | uVar15 * 0x10) + uVar19;
  uVar12 = uVar12 + DAT_00018990 + (uVar15 ^ uVar19 ^ uVar13) + iVar18;
  uVar12 = (uVar12 >> 0x15 | uVar12 * 0x800) + uVar15;
  uVar13 = uVar13 + DAT_00018994 + (uVar12 ^ uVar15 ^ uVar19) + iVar1;
  uVar13 = (uVar13 >> 0x10 | uVar13 * 0x10000) + uVar12;
  uVar19 = uVar19 + DAT_00018998 + (uVar13 ^ uVar12 ^ uVar15) + iVar3;
  uVar19 = (uVar19 >> 9 | uVar19 * 0x800000) + uVar13;
  uVar15 = uVar15 + DAT_0001899c + (uVar13 ^ (uVar19 | ~uVar12)) + iVar14;
  uVar15 = (uVar15 >> 0x1a | uVar15 * 0x40) + uVar19;
  uVar12 = uVar12 + DAT_000189a0 + (uVar19 ^ (uVar15 | ~uVar13)) + iVar7;
  uVar12 = (uVar12 >> 0x16 | uVar12 * 0x400) + uVar15;
  uVar13 = uVar13 + DAT_000189a4 + (uVar15 ^ (uVar12 | ~uVar19)) + iVar11;
  uVar13 = (uVar13 >> 0x11 | uVar13 * 0x8000) + uVar12;
  uVar19 = uVar19 + DAT_000189a8 + (uVar12 ^ (uVar13 | ~uVar15)) + iVar5;
  uVar19 = (uVar19 >> 0xb | uVar19 * 0x200000) + uVar13;
  uVar15 = uVar15 + DAT_000189ac + (uVar13 ^ (uVar19 | ~uVar12)) + iVar18;
  uVar15 = (uVar15 >> 0x1a | uVar15 * 0x40) + uVar19;
  uVar12 = uVar12 + DAT_000189b0 + (uVar19 ^ (uVar15 | ~uVar13)) + iVar4;
  uVar12 = (uVar12 >> 0x16 | uVar12 * 0x400) + uVar15;
  uVar13 = uVar13 + DAT_000189b4 + (uVar15 ^ (uVar12 | ~uVar19)) + iVar20;
  uVar13 = (uVar13 >> 0x11 | uVar13 * 0x8000) + uVar12;
  uVar19 = uVar19 + DAT_000189b8 + (uVar12 ^ (uVar13 | ~uVar15)) + iVar2;
  uVar19 = (uVar19 >> 0xb | uVar19 * 0x200000) + uVar13;
  uVar15 = uVar15 + DAT_000189bc + (uVar13 ^ (uVar19 | ~uVar12)) + iVar17;
  uVar15 = (uVar15 >> 0x1a | uVar15 * 0x40) + uVar19;
  uVar12 = uVar12 + DAT_000189c0 + (uVar19 ^ (uVar15 | ~uVar13)) + iVar1;
  uVar12 = (uVar12 >> 0x16 | uVar12 * 0x400) + uVar15;
  uVar13 = uVar13 + DAT_000189c4 + (uVar15 ^ (uVar12 | ~uVar19)) + iVar6;
  uVar13 = (uVar13 >> 0x11 | uVar13 * 0x8000) + uVar12;
  uVar19 = uVar19 + DAT_000189c8 + (uVar12 ^ (uVar13 | ~uVar15)) + iVar10;
  uVar19 = (uVar19 >> 0xb | uVar19 * 0x200000) + uVar13;
  uVar15 = uVar15 + DAT_000189cc + (uVar13 ^ (uVar19 | ~uVar12)) + iVar16;
  uVar15 = (uVar15 >> 0x1a | uVar15 * 0x40) + uVar19;
  uVar12 = uVar12 + DAT_000189d0 + (uVar19 ^ (uVar15 | ~uVar13)) + iVar9;
  uVar12 = (uVar12 >> 0x16 | uVar12 * 0x400) + uVar15;
  uVar13 = uVar13 + DAT_000189d4 + (uVar15 ^ (uVar12 | ~uVar19)) + iVar3;
  iVar1 = uVar19 + DAT_000189d8;
  *param_1 = *param_1 + uVar15;
  uVar13 = (uVar13 >> 0x11 | uVar13 * 0x8000) + uVar12;
  uVar15 = iVar1 + (uVar12 ^ (uVar13 | ~uVar15)) + iVar8;
  param_1[1] = param_1[1] + (uVar15 >> 0xb | uVar15 * 0x200000) + uVar13;
  param_1[2] = param_1[2] + uVar13;
  param_1[3] = param_1[3] + uVar12;
  return;
}


/* 000192b0 MD5 */

uchar * MD5(uchar *d,size_t n,uchar *md)

{
  uchar *puVar1;
  undefined1 auStack_78 [88];
  
  MD5Init(auStack_78);
  MD5Update(auStack_78,d,n);
  puVar1 = (uchar *)MD5Final(md,auStack_78);
  return puVar1;
}


/* 000192f8 get_hostname */

char * get_hostname(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_00019324;
  iVar1 = gethostname(DAT_00019324,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 00019328 gethostaddr */

undefined4 gethostaddr(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  
  if (param_1 == (char *)0x0) {
    param_1 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(param_1);
  if (phVar1 != (hostent *)0x0) {
    memcpy(param_2 + 4,*phVar1->h_addr_list,4);
    *param_2 = 2;
    param_2[1] = 0;
    return 0;
  }
  return 0xffffffff;
}


/* 00019384 getsockerr */

undefined4 getsockerr(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  socklen_t local_18;
  undefined4 local_14;
  
  local_18 = 4;
  iVar1 = getsockopt(param_1,1,4,&local_14,&local_18);
  uVar2 = 0xffffffff;
  if (-1 < iVar1) {
    uVar2 = local_14;
  }
  return uVar2;
}


/* 000193c0 tcp_connect */

int tcp_connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  undefined4 local_24;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        logsyserr(0,DAT_000194a0 /* tcp_connect */,DAT_000194a4 /* net.c */,0x48);
        return -1;
      }
      bVar1 = true;
    }
    local_28 = 1;
    local_24 = 5;
    iVar2 = setsockopt(param_1,1,0xd,&local_28,8);
    if (iVar2 < 0) {
      uVar5 = 0x50;
      uVar3 = DAT_000194a0 /* tcp_connect */;
      uVar4 = DAT_000194a4 /* net.c */;
    }
    else {
      iVar2 = connect(param_1,param_2,param_3);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar5 = 0x55;
      uVar3 = DAT_000194f4 /* tcp_connect */;
      uVar4 = DAT_000194f8 /* net.c */;
    }
    logsyserr(0,uVar3,uVar4,uVar5);
    if (bVar1) {
      dlog(0,DAT_000194f4 /* tcp_connect */,DAT_000194f8 /* net.c */,0x61,DAT_000194fc /* close %d */,param_1);
      close(param_1);
    }
  }
  return -1;
}


/* 00019504 tcp_bind */

int tcp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 local_28;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if ((iVar2 != 0) &&
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) == (undefined1  [16])0x2)) {
    local_28 = 1;
    if (param_1 < 1) {
      param_1 = socket(2,1,6);
      if (param_1 < 0) {
        logsyserr(0,DAT_000195e0 /* tcp_bind */,DAT_000195e4 /* net.c */,0x74);
        return -1;
      }
      bVar1 = true;
    }
    iVar2 = setsockopt(param_1,1,2,&local_28,4);
    if (iVar2 < 0) {
      uVar5 = 0x7c;
      uVar3 = DAT_000195e0 /* tcp_bind */;
      uVar4 = DAT_000195e4 /* net.c */;
    }
    else {
      iVar2 = bind(param_1,param_2,param_3);
      if (-1 < iVar2) {
        return param_1;
      }
      uVar5 = 0x81;
      uVar3 = DAT_00019614 /* tcp_bind */;
      uVar4 = DAT_00019618 /* net.c */;
    }
    logsyserr(0,uVar3,uVar4,uVar5);
    if (bVar1) {
      close(param_1);
    }
  }
  return -1;
}


/* 00019620 tcp_listen */

int tcp_listen(undefined4 param_1,uint *param_2,undefined4 param_3)

{
  int __fd;
  int iVar1;
  undefined4 uVar2;
  undefined4 local_24;
  undefined4 local_20;
  
  __fd = tcp_bind();
  if (((-1 < __fd) && (iVar1 = is_valid_addr(param_2,param_3), iVar1 != 0)) &&
     ((*param_2 & 0xffff) == 2)) {
    local_24 = 1;
    local_20 = 5;
    iVar1 = setsockopt(__fd,1,0xd,&local_24,8);
    if (iVar1 < 0) {
      uVar2 = 0x9e;
    }
    else {
      iVar1 = listen(__fd,8);
      if (-1 < iVar1) {
        return __fd;
      }
      uVar2 = 0xa3;
    }
    logsyserr(0,DAT_000196e0 /* tcp_listen */,DAT_000196e4 /* net.c */,uVar2);
  }
  return -1;
}


/* 000196f0 udp_connect */

int udp_connect(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if ((iVar2 == 0) ||
     (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2)) {
    return -1;
  }
  if (param_1 < 1) {
    param_1 = socket(2,2,0x11);
    if (param_1 < 0) {
      logsyserr(0,DAT_000197b8 /* udp_connect */,DAT_000197bc /* net.c */,0xbb);
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = connect(param_1,param_2,0x10);
  if (-1 < iVar2) {
    return param_1;
  }
  logsyserr(0,DAT_000197b8 /* udp_connect */,DAT_000197bc /* net.c */,0xc2);
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 000197c0 udp_bind */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  sockaddr local_34;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if (iVar2 == 0) {
    logfail(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xd9);
    return -1;
  }
  if (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2) {
    return -1;
  }
  local_38 = 1;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xe4);
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = setsockopt(param_1,1,2,&local_38,4);
  if (iVar2 < 0) {
    logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xec);
  }
  else {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_34,0,0x10);
      local_34.sa_family._0_1_ = 2;
      local_34.sa_family._1_1_ = 0;
      local_34.sa_data._2_4_ = htonl(0);
      uVar7 = param_2->sa_data[0];
      uVar8 = param_2->sa_data[1];
      local_34.sa_data[0] = uVar7;
      local_34.sa_data[1] = uVar8;
      iVar2 = bind(param_1,&local_34,0x10);
      if (iVar2 < 0) {
        logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xfd);
        goto LAB_00019a54;
      }
      local_40 = *(undefined4 *)(param_2->sa_data + 2);
      local_3c = 0;
      iVar2 = setsockopt(param_1,0,0x23,&local_40,8);
      uVar6 = DAT_00019a34;
      if (-1 < iVar2) {
        return param_1;
      }
    }
    else {
      uVar3._0_2_ = param_2->sa_family;
      uVar3._2_1_ = param_2->sa_data[0];
      uVar3._3_1_ = param_2->sa_data[1];
      if (uVar3 >> 0x10 != 0) {
        iVar2 = bind(param_1,param_2,param_3);
        if (-1 < iVar2) {
          return param_1;
        }
        logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,300);
        goto LAB_00019a54;
      }
      iVar2 = 0;
      do {
        uVar3 = random();
        uVar3 = uVar3 & 0xffff;
        if (uVar3 <= DAT_00019a38) {
          uVar3 = uVar3 + 5000 & 0xffff;
        }
        param_2->sa_data[0] = (char)uVar3;
        param_2->sa_data[1] = (char)(uVar3 >> 8);
        iVar4 = bind(param_1,param_2,param_3);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        if (*piVar5 != 0x16) {
          logsyserr(0,DAT_00019a6c /* udp_bind */,DAT_00019a70 /* net.c */,DAT_00019a74);
          goto LAB_00019a54;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 100);
      uVar6 = DAT_00019a3c;
      if (iVar2 != 100) {
        return param_1;
      }
    }
    logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,uVar6);
  }
LAB_00019a54:
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 00019a7c unix_listen */

int unix_listen(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_98 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019b58 /* unix_listen */,DAT_00019b5c /* net.c */,0x144);
      return -1;
    }
    bVar1 = true;
  }
  unlink(param_2);
  memset(local_98,0,0x70);
  local_98[0].sa_family._0_1_ = 1;
  local_98[0].sa_family._1_1_ = 0;
  strncpy(local_98[0].sa_data,param_2,0x6b);
  iVar2 = bind(param_1,local_98,0x70);
  if (iVar2 == 0) {
    iVar2 = listen(param_1,1);
    if (iVar2 == 0) {
      return param_1;
    }
    logsyserr(0,DAT_00019b90 /* unix_listen */,DAT_00019b94 /* net.c */,DAT_00019b98);
  }
  else {
    logsyserr(0,DAT_00019b58 /* unix_listen */,DAT_00019b5c /* net.c */,DAT_00019b60);
  }
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


/* 00019ba0 unix_connect */

int unix_connect(int param_1,char *param_2)

{
  bool bVar1;
  size_t sVar2;
  int iVar3;
  sockaddr local_98 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,1,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019c54 /* unix_connect */,DAT_00019c58 /* net.c */,DAT_00019c5c);
      return -1;
    }
    bVar1 = true;
  }
  memset(local_98,0,0x70);
  local_98[0].sa_family._0_1_ = 1;
  local_98[0].sa_family._1_1_ = 0;
  strncpy(local_98[0].sa_data,param_2,0x6b);
  sVar2 = strlen(local_98[0].sa_data);
  iVar3 = connect(param_1,local_98,sVar2 + 2);
  if (iVar3 != 0) {
    logsyserr(0,DAT_00019c8c /* unix_connect */,DAT_00019c90 /* net.c */,DAT_00019c94);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00019c9c unix_datagram_listen */

int unix_datagram_listen(int param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  sockaddr local_94 [7];
  
  bVar1 = false;
  if (param_1 < 0) {
    param_1 = socket(1,2,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019d4c /* unix_datagram_listen */,DAT_00019d50 /* net.c */,0x188);
      return -1;
    }
    bVar1 = true;
  }
  unlink(param_2);
  memset(local_94,0,0x70);
  local_94[0].sa_family._0_1_ = 1;
  local_94[0].sa_family._1_1_ = 0;
  strncpy(local_94[0].sa_data,param_2,0x6c);
  iVar2 = bind(param_1,local_94,0x70);
  if (iVar2 != 0) {
    logsyserr(0,DAT_00019d80 /* unix_datagram_listen */,DAT_00019d84 /* net.c */,DAT_00019d88);
    if (bVar1) {
      close(param_1);
    }
    return -1;
  }
  return param_1;
}


/* 00019d90 send_ctlmsg */

ssize_t send_ctlmsg(int param_1,char *param_2)

{
  int iVar1;
  uint uVar2;
  ssize_t sVar3;
  int iVar4;
  size_t sVar5;
  uint uVar6;
  undefined4 *puVar7;
  iovec local_4c;
  undefined4 local_44 [2];
  msghdr mStack_3c;
  
  memset(&mStack_3c,0,0x1c);
  memset(&local_4c,0,0x10);
  local_4c.iov_base = param_2;
  local_4c.iov_len = strlen(param_2);
  local_4c.iov_len = local_4c.iov_len + 1;
  mStack_3c.msg_iovlen = 2;
  local_44[0] = *(undefined4 *)(param_2 + 0x28);
  local_44[1] = *(undefined4 *)(param_2 + 0x2c);
  iVar4 = *(int *)(param_2 + 0x24);
  mStack_3c.msg_iov = &local_4c;
  if (iVar4 != 0) {
    sVar5 = iVar4 * 4 + 0xc;
    iVar1 = -sVar5;
    *(size_t *)((int)&local_4c + iVar1) = sVar5;
    uVar2 = 0;
    *(undefined4 *)((int)local_44 + iVar1 + -4) = 1;
    *(undefined4 *)((int)local_44 + iVar1) = 1;
    puVar7 = (undefined4 *)((int)local_44 + iVar1 + 4);
    mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar1 + -8);
    mStack_3c.msg_controllen = sVar5;
    if (iVar4 != 0) {
      do {
        iVar4 = uVar2 * 4;
        uVar6 = *(uint *)(param_2 + 0x24);
        uVar2 = uVar2 + 1;
        *puVar7 = *(undefined4 *)(*(int *)(param_2 + 0x20) + iVar4);
        puVar7 = puVar7 + 1;
        mStack_3c.msg_control = (undefined1 *)((int)local_44 + iVar1 + -8);
      } while (uVar2 < uVar6);
    }
  }
  sVar3 = sendmsg(param_1,&mStack_3c,0);
  if (sVar3 < 0) {
    logsyserr(0,DAT_00019e98 /* send_ctlmsg */,DAT_00019e9c /* net.c */,0x1c8);
    sVar3 = -1;
  }
  return sVar3;
}


/* 00019ea4 recv_ctlmsg */

ssize_t recv_ctlmsg(int param_1,char *param_2)

{
  ssize_t sVar1;
  size_t sVar2;
  void *__dest;
  uint __n;
  iovec local_1048;
  char cStack_1040;
  undefined1 auStack_103f [4095];
  msghdr mStack_40;
  
  memset(&local_1048,0,8);
  memset(&mStack_40,0,0x1c);
  local_1048.iov_len = 0x1000;
  mStack_40.msg_iovlen = 1;
  if (*(int *)(param_2 + 0x24) != 0) {
    mStack_40.msg_controllen = *(int *)(param_2 + 0x24) * 4 + 0xc;
    mStack_40.msg_control = (void *)((int)&local_1048 - mStack_40.msg_controllen);
    mStack_40.msg_flags = 0;
  }
  local_1048.iov_base = &cStack_1040;
  mStack_40.msg_iov = &local_1048;
  sVar1 = recvmsg(param_1,&mStack_40,0);
  if (sVar1 < 0) {
    logsyserr(0,DAT_00019f7c /* recv_ctlmsg */,DAT_00019f80 /* net.c */,DAT_00019f84);
    sVar1 = -1;
  }
  else {
    strncpy(param_2,&cStack_1040,0x20);
    sVar2 = strlen(param_2);
    __n = (sVar1 + -1) - sVar2;
    __dest = *(void **)(param_2 + 0x28);
    if (*(uint *)(param_2 + 0x2c) <= __n) {
      __n = *(uint *)(param_2 + 0x2c);
    }
    sVar2 = strlen(param_2);
    memcpy(__dest,auStack_103f + sVar2,__n);
    *(uint *)(param_2 + 0x2c) = __n;
    if (mStack_40.msg_controllen != 0) {
      memcpy(*(void **)(param_2 + 0x20),(undefined1 *)((int)mStack_40.msg_control + 0xc),
             mStack_40.msg_controllen - 0xc);
    }
  }
  return sVar1;
}


/* 0001a000 broadcast */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t __addr_len;
  ssize_t sVar4;
  undefined4 local_30;
  
  sVar4 = -1;
  local_30 = 1;
  iVar2 = setsockopt(param_1,1,6,&local_30,4);
  if (iVar2 < 0) {
    logsyserr(0,DAT_0001a0a8 /* broadcast */,DAT_0001a0ac /* net.c */,0x208);
  }
  else {
    iVar3 = get_ifi_info(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      logfail(0,DAT_0001a0a8 /* broadcast */,DAT_0001a0ac /* net.c */,DAT_0001a0b0);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          setsockport(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = socklen(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            logsyserr(0,DAT_0001a0a8 /* broadcast */,DAT_0001a0ac /* net.c */,DAT_0001a0b4);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      free_ifi_info(iVar3);
    }
  }
  return sVar4;
}


/* 0001a11c wait_socket */

uint wait_socket(int param_1,uint param_2,int param_3)

{
  uint uVar1;
  pollfd local_18;
  
  local_18._4_4_ = param_2 & 0xffff;
  local_18.fd = param_1;
  uVar1 = poll(&local_18,1,param_3);
  if (0 < (int)uVar1) {
    uVar1 = (uint)local_18._4_4_ >> 0x10 & 0xff | (int)(local_18._4_4_ & 0xff000000) >> 0x10;
  }
  return uVar1;
}


/* 0001a160 ifaddr_match */

undefined4 ifaddr_match(int *param_1,int *param_2)

{
  if (*param_1 * 0x10000 != *param_2 * 0x10000) {
    return 0;
  }
  if (((short)*param_1 == 2) && ((param_1[1] == 0 || (param_1[1] == param_2[1])))) {
    return 1;
  }
  return 0;
}


/* 0001a1c0 get_ifi_info */

undefined4 get_ifi_info(int param_1,uint param_2)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  char *__ptr;
  int *piVar5;
  char *pcVar6;
  void *__dest;
  void *pvVar7;
  char *pcVar8;
  size_t sVar9;
  size_t __size;
  bool bVar10;
  char *local_fc;
  undefined4 *local_f8;
  undefined4 local_ec;
  size_t local_e8;
  char *local_e4;
  socklen_t local_e0;
  sockaddr local_dc [8];
  undefined4 local_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 local_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined1 local_3c [16];
  
  local_e0 = 0x80;
  iVar4 = getsockname(param_1,local_dc,&local_e0);
  if (-1 < iVar4) {
    sVar9 = 0;
    __size = 0xc80;
    while (__ptr = (char *)malloc(__size), __ptr != (char *)0x0) {
      local_e8 = __size;
      local_e4 = __ptr;
      iVar4 = ioctl(param_1,DAT_0001a288);
      if (iVar4 < 0) {
        piVar5 = __errno_location();
        if ((*piVar5 != 0x16) || (sVar9 != 0)) {
          logfail(0,DAT_0001a28c /* get_ifi_info */,DAT_0001a290 /* net.c */,DAT_0001a294);
          return 0;
        }
      }
      else {
        bVar10 = local_e8 == sVar9;
        sVar9 = local_e8;
        if (bVar10) {
          local_ec = 0;
          local_f8 = &local_ec;
          local_3c[0] = 0;
          local_fc = __ptr;
          if (__ptr < __ptr + local_e8) {
            do {
              pcVar8 = local_fc + 0x20;
              iVar4 = ifaddr_match(local_dc,local_fc + 0x10);
              if ((iVar4 != 0) &&
                 ((pcVar6 = strchr(local_fc,0x3a), pcVar6 == (char *)0x0 || ((param_2 & 1) != 0))))
              {
                memcpy(local_3c,local_fc,0x10);
                local_5c = *(undefined4 *)local_fc;
                uStack_58 = *(undefined4 *)(local_fc + 4);
                uStack_54 = *(undefined4 *)(local_fc + 8);
                uStack_50 = *(undefined4 *)(local_fc + 0xc);
                local_4c = *(uint *)(local_fc + 0x10);
                uStack_48 = *(undefined4 *)(local_fc + 0x14);
                uStack_44 = *(undefined4 *)(local_fc + 0x18);
                uStack_40 = *(undefined4 *)(local_fc + 0x1c);
                ioctl(param_1,DAT_0001a4fc,&local_5c);
                uVar2 = local_4c;
                uVar3 = local_4c._1_1_;
                uVar1 = (undefined1)local_4c;
                if (((local_4c & 1) != 0) && (((local_4c & 8) == 0 || ((param_2 & 2) != 0)))) {
                  __dest = calloc(1,0x30);
                  if (__dest == (void *)0x0) {
                    return local_ec;
                  }
                  *local_f8 = __dest;
                  *(undefined1 *)((int)__dest + 0x1a) = uVar1;
                  *(undefined1 *)((int)__dest + 0x1b) = uVar3;
                  memcpy(__dest,local_fc,0x10);
                  *(undefined1 *)((int)__dest + 0xf) = 0;
                  local_f8 = (undefined4 *)((int)__dest + 0x2c);
                  if ((*(short *)(local_fc + 0x10) == 2) && (*(int *)((int)__dest + 0x1c) == 0)) {
                    pvVar7 = calloc(1,0x10);
                    *(void **)((int)__dest + 0x1c) = pvVar7;
                    local_fc[0x12] = SUB41(local_dc[0]._0_4_,2);
                    local_fc[0x13] = SUB41(local_dc[0]._0_4_,3);
                    memcpy(*(void **)((int)__dest + 0x1c),local_fc + 0x10,0x10);
                    if (((uVar2 & 2) != 0) && ((param_2 & 4) != 0)) {
                      ioctl(param_1,DAT_0001a500,&local_5c);
                      pvVar7 = calloc(1,0x10);
                      *(void **)((int)__dest + 0x24) = pvVar7;
                      memcpy(pvVar7,&local_4c,0x10);
                    }
                    if (((uVar2 & 0x10) != 0) && ((param_2 & 8) != 0)) {
                      ioctl(param_1,DAT_0001a504,&local_5c);
                      pvVar7 = calloc(1,0x10);
                      *(void **)((int)__dest + 0x28) = pvVar7;
                      memcpy(pvVar7,&local_4c,0x10);
                    }
                    if ((param_2 & 0x10) != 0) {
                      ioctl(param_1,DAT_0001a508,&local_5c);
                      pvVar7 = calloc(1,0x10);
                      *(void **)((int)__dest + 0x20) = pvVar7;
                      memcpy(pvVar7,&local_4c,0x10);
                    }
                  }
                }
              }
              local_fc = pcVar8;
            } while (pcVar8 < __ptr + local_e8);
          }
          free(__ptr);
          return local_ec;
        }
      }
      __size = __size + 0x140;
      free(__ptr);
    }
  }
  return 0;
}


/* 0001a510 free_ifi_info */

void free_ifi_info(void *param_1)

{
  void *pvVar1;
  
  if (param_1 == (void *)0x0) {
    return;
  }
  do {
    if (*(void **)((int)param_1 + 0x1c) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x1c));
    }
    if (*(void **)((int)param_1 + 0x24) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x24));
    }
    if (*(void **)((int)param_1 + 0x28) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x28));
    }
    if (*(void **)((int)param_1 + 0x20) != (void *)0x0) {
      free(*(void **)((int)param_1 + 0x20));
    }
    pvVar1 = *(void **)((int)param_1 + 0x2c);
    free(param_1);
    param_1 = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}


/* 0001a57c is_lan_addr */

bool is_lan_addr(uint param_1)

{
  if ((param_1 & 0xff) == 0x7f || (param_1 & 0xff) == 10) {
    return true;
  }
  return (param_1 & DAT_0001a5c0) == DAT_0001a5c4;
}


/* 0001a5c8 ifi_dest_match */

int ifi_dest_match(int param_1,uint *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ushort *puVar6;
  int iVar7;
  
  puVar6 = *(ushort **)(param_1 + 0x1c);
  iVar5 = 0;
  if ((uint)*puVar6 == (*param_2 & 0xffff)) {
    if ((short)*param_2 == 2) {
      uVar3 = *(uint *)(puVar6 + 2);
      uVar2 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar4 = param_2[1];
      if ((uVar3 & uVar2) == (uVar4 & uVar2)) {
        iVar5 = 5;
      }
      else {
        uVar2 = 0xff;
        iVar7 = 2;
        do {
          if ((uVar3 & uVar2) == (uVar4 & uVar2)) {
            iVar5 = iVar5 + 1;
          }
          uVar2 = uVar2 << 8 | 0xff;
          iVar7 = iVar7 + -1;
        } while (-1 < iVar7);
        iVar7 = is_lan_addr(uVar3);
        if (iVar7 == 0) {
          iVar7 = is_lan_addr(uVar4);
          if (iVar7 == 0) {
            iVar5 = iVar5 + 2;
          }
        }
      }
    }
  }
  else {
    uVar1 = sock_ntop_host(puVar6,0x10);
    dlog(0,DAT_0001a69c /* ifi_dest_match */,DAT_0001a6a4 /* net.c */,DAT_0001a6a0,DAT_0001a698 /* matching interface: %s(%d) not the same family(%d)\n */,uVar1,
         **(undefined2 **)(param_1 + 0x1c),(short)*param_2);
    iVar5 = -1;
  }
  return iVar5;
}


/* 0001a6fc findsaddr */

char * findsaddr(int param_1)

{
  undefined4 *puVar1;
  char *__dest;
  uint uVar2;
  FILE *__stream;
  int iVar3;
  char *pcVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint local_238;
  uint local_234;
  uint local_230;
  char acStack_22c [256];
  char acStack_12c [256];
  
  puVar1 = DAT_0001a864;
  __stream = fopen((char *)*DAT_0001a864,DAT_0001a860);
  __dest = DAT_0001a878;
  if (__stream == (FILE *)0x0) {
    dlog(0,DAT_0001a86c /* findsaddr */,DAT_0001a870 /* net.c */,DAT_0001a874,DAT_0001a868 /* open %s: %m\n */,*puVar1);
  }
  else {
    iVar9 = 0;
    *DAT_0001a878 = '\0';
    uVar8 = 0;
    uVar10 = 0xffffffff;
    while( true ) {
      pcVar4 = fgets(acStack_12c,0x100,__stream);
      if (pcVar4 == (char *)0x0) break;
      iVar9 = iVar9 + 1;
      if ((iVar9 != 1) || (iVar3 = strncmp(acStack_12c,DAT_0001a87c /* Iface */,5), iVar3 != 0)) {
        iVar3 = sscanf(acStack_12c,DAT_0001a880 /* %s %x %x %*s %*s %*s %*s %x */,acStack_22c,&local_230,&local_234,&local_238);
        uVar2 = local_238;
        uVar5 = DAT_0001a86c /* findsaddr */;
        uVar6 = DAT_0001a870 /* net.c */;
        uVar7 = DAT_0001a888;
        uVar11 = DAT_0001a884 /* junk in buffer */;
        if (iVar3 != 4) goto LAB_0001a8a0;
        if ((((*(uint *)(param_1 + 4) & local_238) == local_230) &&
            (uVar8 < local_238 || uVar8 == 0)) && (local_234 < uVar10)) {
          strcpy(__dest,acStack_22c);
          uVar8 = uVar2;
          uVar10 = local_234;
        }
      }
    }
    fclose(__stream);
    uVar5 = DAT_0001a8b4 /* findsaddr */;
    uVar6 = DAT_0001a8b8 /* net.c */;
    uVar7 = DAT_0001a8bc;
    uVar11 = DAT_0001a8b0 /* no matching route! */;
    if (*DAT_0001a878 != '\0') {
      return DAT_0001a878;
    }
LAB_0001a8a0:
    dlog(0,uVar5,uVar6,uVar7,uVar11);
  }
  return (char *)0x0;
}


/* 0001a8c4 ifi_select */

char * ifi_select(undefined4 param_1,uint *param_2)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  void *pvVar3;
  char *__s1;
  char *__dest;
  
  __dest = (char *)0x0;
  pcVar1 = (char *)get_ifi_info(param_1,0x12);
  if (pcVar1 == (char *)0x0) {
    return (char *)0x0;
  }
  if (((*param_2 & 0xffff) == 2) &&
     (__s2 = (char *)findsaddr(param_2), __s1 = pcVar1, __s2 != (char *)0x0)) {
    for (; __s1 != (char *)0x0; __s1 = *(char **)(__s1 + 0x2c)) {
      iVar2 = strcmp(__s1,__s2);
      if (iVar2 == 0) {
        __dest = (char *)malloc(0x30);
        if (__dest != (char *)0x0) {
          memset(__dest,0,0x30);
          strcpy(__dest,__s1);
          pvVar3 = malloc(0x10);
          *(void **)(__dest + 0x1c) = pvVar3;
          sockcpy(pvVar3,*(undefined4 *)(__s1 + 0x1c));
        }
        break;
      }
    }
  }
  free_ifi_info(pcVar1);
  return __dest;
}


/* 0001a984 print_ifi_info */

void print_ifi_info(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_0001aa90 /* %s: <  */,param_1);
  if ((*(uint *)(param_1 + 0x18) & 0x10000) != 0) {
    printf(DAT_0001aa94 /* UP  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x20000) != 0) {
    printf(DAT_0001aa98 /* BCAST  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x10000000) != 0) {
    printf(DAT_0001aa9c /* MCAST  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x80000) != 0) {
    printf(DAT_0001aaa0 /* LOOP  */);
  }
  if ((*(uint *)(param_1 + 0x18) & 0x100000) != 0) {
    printf(DAT_0001aaa4 /* P2P  */);
  }
  printf(DAT_0001aaa8);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_0001aaac /* \tIP addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_0001aab0 /* \tBroadcast addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0001aab4 /* \tDestination addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) == 0) {
    return;
  }
  uVar1 = sock_ntop_host(*(int *)(param_1 + 0x20),0x10);
  printf(DAT_0001aab8 /* \tSubnet mask: %s\n */,uVar1);
  return;
}


/* 0001aabc echo_gateway_addr */

undefined1 * echo_gateway_addr(undefined4 param_1,uint param_2)

{
  undefined1 *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint16_t uVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  ssize_t sVar9;
  int local_9c;
  socklen_t local_98;
  pollfd local_94;
  undefined4 local_8c;
  timeval local_88;
  char acStack_80 [12];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  char acStack_6c [32];
  sockaddr local_4c;
  sockaddr sStack_3c;
  
  __s = DAT_0001ad8c;
  local_9c = 8;
  iVar5 = is_valid_addr(DAT_0001ad8c,0x10);
  if (iVar5 != 0) {
    gettimeofday(&local_88,(__timezone_ptr_t)0x0);
    if (local_88.tv_sec - *DAT_0001ad90 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    logfail(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001ad9c);
  }
  else {
    pcVar6 = getenv(DAT_0001ada0 /* ECHOSVR_ADDR */);
    if (((pcVar6 == (char *)0x0) || (sVar7 = strlen(pcVar6), sVar7 == 0)) &&
       ((pcVar6 = getenv(DAT_0001ada4 /* GKADDR */), pcVar6 == (char *)0x0 ||
        (sVar7 = strlen(pcVar6), sVar7 == 0)))) {
      pcVar6 = DAT_0001ada8 /* 202.96.136.145 */;
    }
    sVar7 = strlen(pcVar6);
    memcpy(acStack_6c,pcVar6,sVar7 + 1);
    pcVar6 = strchr(acStack_6c,0x3a);
    if (pcVar6 == (char *)0x0) {
      strcat(acStack_6c,DAT_0001adac /* :54210 */);
    }
    local_8c = 0x10;
    iVar5 = sock_aton(acStack_6c,&sStack_3c,&local_8c);
    uVar2 = DAT_0001ad98 /* net.c */;
    uVar1 = DAT_0001ad94 /* echo_gateway_addr */;
    if (iVar5 < 0) {
      dlog(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001adb4,DAT_0001adb0 /* echo server address is not correct. */);
    }
    else {
      dlog(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001adbc,DAT_0001adb8 /* Echo addr: %s\n */,acStack_6c);
      local_4c.sa_family._0_1_ = 2;
      local_4c.sa_family._1_1_ = 0;
      local_4c.sa_data[2] = '\0';
      local_4c.sa_data[3] = '\0';
      local_4c.sa_data[4] = '\0';
      local_4c.sa_data[5] = '\0';
      uVar4 = htons(0);
      local_4c.sa_data[0] = (char)uVar4;
      local_4c.sa_data[1] = (char)(uVar4 >> 8);
      iVar5 = udp_bind(0xffffffff,&local_4c,0x10);
      if (iVar5 < 0) {
        logsyserr(0,uVar1,uVar2,DAT_0001adc0);
      }
      else {
        while (puVar3 = DAT_0001ae50, local_9c = local_9c + -1, local_9c != -1) {
          sVar7 = strlen((char *)*DAT_0001ae50);
          sVar9 = sendto(iVar5,(void *)*puVar3,sVar7,0,&sStack_3c,0x10);
          if (sVar9 < 0) {
            logsyserr(0,DAT_0001ae54 /* echo_gateway_addr */,DAT_0001ae58 /* net.c */,DAT_0001ae5c);
            break;
          }
          local_94._4_4_ = local_94._4_4_ & 0xffff0001 | 1;
          local_94.fd = iVar5;
          iVar8 = poll(&local_94,1,0xfa);
          if (iVar8 < 0) {
            logsyserr(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001adc4);
            break;
          }
          if (iVar8 < 1) {
            logfail(0,uVar1,uVar2,DAT_0001ae4c);
          }
          else if ((local_94._4_4_ & 0x10000) != 0) {
            local_98 = 0x10;
            sVar9 = recvfrom(iVar5,acStack_80,0x14,0,&local_4c,&local_98);
            if (sVar9 < 0) {
              logsyserr(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,0x3d4);
              break;
            }
            iVar8 = strncmp(acStack_80,DAT_0001adc8 /* ECHOGWADDRRP */,0xc);
            if (iVar8 == 0) {
              *__s = 2;
              __s[1] = 0;
              memcpy(__s + 4,auStack_74,4);
              memcpy(__s + 2,auStack_70,2);
              close(iVar5);
              return __s;
            }
          }
        }
        close(iVar5);
      }
    }
  }
  return (undefined1 *)0x0;
}


/* 0001ae64 trace_gateway_addr */

undefined1 * trace_gateway_addr(uint *param_1)

{
  undefined1 *puVar1;
  char *__nptr;
  char *__nptr_00;
  long lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 local_20;
  
  puVar1 = DAT_0001af54;
  if ((*param_1 & 0xffff) == 2) {
    memset(DAT_0001af54,0,0x10);
    uVar5 = param_1[1];
    __nptr = getenv(DAT_0001af58 /* GATE_METRIC */);
    if (__nptr != (char *)0x0) {
      __nptr = (char *)atoi(__nptr);
    }
    __nptr_00 = getenv(DAT_0001af5c /* GATE_TIMEOUT */);
    lVar2 = DAT_0001af60;
    if (__nptr_00 != (char *)0x0) {
      lVar2 = atol(__nptr_00);
    }
    iVar3 = get_gate_addr(uVar5,__nptr + 1,lVar2,&local_20);
    if (iVar3 == 0) {
      *puVar1 = 2;
      puVar1[1] = 0;
      *(undefined4 *)(puVar1 + 4) = local_20;
      uVar4 = sock_ntop_host(puVar1,0x10);
      dlog(0,DAT_0001af48 /* trace_gateway_addr */,DAT_0001af4c /* net.c */,DAT_0001af68,DAT_0001af64,uVar4);
      return puVar1;
    }
    dlog(0,DAT_0001af98 /* trace_gateway_addr */,DAT_0001af9c /* net.c */,DAT_0001afa0,DAT_0001af94 /* failed: %d */,iVar3);
  }
  else {
    logfail(0,DAT_0001af48 /* trace_gateway_addr */,DAT_0001af4c /* net.c */,DAT_0001af50);
  }
  return (undefined1 *)0x0;
}


/* 0001afa8 detect_gateway_addr */

int detect_gateway_addr(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = echo_gateway_addr();
  if ((iVar1 == 0) && (iVar1 = trace_gateway_addr(param_1,param_2), iVar1 == 0)) {
    return 0;
  }
  return iVar1;
}


/* 0001aff0 getifaddr */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char acStack_44 [16];
  undefined1 auStack_34 [16];
  
  iVar1 = socket(0x11,2,0);
  uVar2 = DAT_0001b0bc /* getifaddr */;
  uVar3 = DAT_0001b0c0 /* net.c */;
  uVar4 = DAT_0001b0c4;
  if (-1 < iVar1) {
    strncpy(acStack_44,param_1,0x10);
    iVar1 = ioctl(iVar1,DAT_0001b0c8,acStack_44);
    if (iVar1 < 0) {
      dlog(0,DAT_0001b0bc /* getifaddr */,DAT_0001b0c0 /* net.c */,DAT_0001b0d0,DAT_0001b0cc /* Bad device name: %s (%m) */,param_1);
      return 0;
    }
    iVar1 = *param_3;
    uVar2 = socklen(auStack_34);
    iVar1 = sockncpy(param_2,iVar1,auStack_34,uVar2);
    uVar2 = DAT_0001b0f0 /* getifaddr */;
    uVar3 = DAT_0001b0f4 /* net.c */;
    uVar4 = DAT_0001b0f8;
    if (-1 < iVar1) {
      *param_3 = iVar1;
      return 0;
    }
  }
  logfail(0,uVar2,uVar3,uVar4);
  return 0xffffffff;
}


/* 0001b100 getsockifaddr */

undefined4 getsockifaddr(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined8 uVar7;
  socklen_t local_ac;
  sockaddr local_a8 [8];
  
  local_ac = 0x80;
  iVar1 = getsockname(param_1,local_a8,&local_ac);
  if (-1 < iVar1) {
    if (local_a8[0].sa_family != 2) {
      return 0xffffffff;
    }
    if (local_a8[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0001b2f4 /* USE_INTERFACE */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = is_valid_addr(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = (char)local_a8[0].sa_family;
          param_2[1] = (char)(local_a8[0].sa_family >> 8);
        }
        uVar7 = ifi_select(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          sVar6 = *param_3;
          uVar3 = socklen(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = sockncpy(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            free_ifi_info(iVar1);
            return 0;
          }
          free_ifi_info(iVar1);
        }
      }
      else {
        uVar7 = getifaddr(pcVar2,param_2,param_3);
        if (-1 < (int)uVar7) {
          iVar1 = getsockport(local_a8,(int)((ulonglong)uVar7 >> 0x20));
          if (0 < iVar1) {
            dlog(0,DAT_0001b2e4 /* getsockifaddr */,DAT_0001b2e8 /* net.c */,DAT_0001b300,DAT_0001b2fc /* port=%d */,iVar1);
            setsockport(param_2,iVar1);
            return 0;
          }
          uVar3 = socklen(local_a8);
          uVar3 = sock_ntop_host(local_a8,uVar3);
          dlog(0,DAT_0001b2e4 /* getsockifaddr */,DAT_0001b2e8 /* net.c */,DAT_0001b308,DAT_0001b304 /* cannot get sockport: %s */,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = sockncpy(param_2,*param_3,local_a8,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  logfail(0);
  return 0xffffffff;
}


/* 0001b46c socket_init */

int socket_init(uint16_t param_1)

{
  uint16_t uVar1;
  int __fd;
  int iVar2;
  undefined4 local_3c;
  sockaddr local_38;
  
  local_3c = 1;
  __fd = socket(2,2,0x11);
  if (__fd < 0) {
    logsyserr(0,DAT_0001b544 /* socket_init */,DAT_0001b548 /* net_utils.c */,0x40);
  }
  else {
    memset(&local_38,0,0x10);
    local_38.sa_family._0_1_ = 2;
    local_38.sa_family._1_1_ = 0;
    uVar1 = htons(param_1);
    local_38.sa_data[0] = (char)uVar1;
    local_38.sa_data[1] = (char)(uVar1 >> 8);
    local_38.sa_data._2_4_ = htonl(0);
    iVar2 = setsockopt(__fd,1,2,&local_3c,4);
    if (-1 < iVar2) {
      iVar2 = bind(__fd,&local_38,0x10);
      if (-1 < iVar2) {
        return __fd;
      }
      logsyserr(0,DAT_0001b570 /* socket_init */,DAT_0001b574 /* net_utils.c */,0x50);
    }
    close(__fd);
  }
  return -1;
}


/* 0001b57c QueueInput */

void QueueInput(ushort *param_1,undefined1 param_2)

{
  undefined2 uVar1;
  
  if (*(int *)(param_1 + 2) <= *(int *)(param_1 + 6)) {
    if ((char)param_1[8] != -1) {
      *(char *)(param_1 + 8) = (char)param_1[8] + '\x01';
    }
    return;
  }
  *(undefined1 *)(*(int *)(param_1 + 4) + (uint)*param_1) = param_2;
  uVar1 = __modsi3(*param_1 + 1,*(undefined4 *)(param_1 + 2));
  *(char *)param_1 = (char)uVar1;
  *(char *)((int)param_1 + 1) = (char)((ushort)uVar1 >> 8);
  *(int *)(param_1 + 6) = *(int *)(param_1 + 6) + 1;
  return;
}


/* 0001b5fc QueueOutput */

undefined1 QueueOutput(int param_1)

{
  undefined2 uVar1;
  undefined1 uVar2;
  
  uVar2 = 0;
  if (0 < *(int *)(param_1 + 0xc)) {
    uVar2 = *(undefined1 *)(*(int *)(param_1 + 8) + (uint)*(ushort *)(param_1 + 2));
    uVar1 = __modsi3(*(ushort *)(param_1 + 2) + 1,*(undefined4 *)(param_1 + 4));
    *(char *)(param_1 + 2) = (char)uVar1;
    *(char *)(param_1 + 3) = (char)((ushort)uVar1 >> 8);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  }
  return uVar2;
}


/* 0001b658 QueueSize */

undefined4 QueueSize(int param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}


/* 0001b66c QueueClear */

void QueueClear(undefined1 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  return;
}


/* 0001b69c QueueCreate */

void QueueCreate(int param_1,undefined4 param_2,undefined4 param_3)

{
  *(undefined4 *)(param_1 + 8) = param_2;
  *(undefined4 *)(param_1 + 4) = param_3;
  QueueClear();
  return;
}


/* 0001b6b8 rc4_crypt */

void rc4_crypt(int param_1,int param_2,char *param_3)

{
  byte *pbVar1;
  size_t sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  byte local_42c [1024];
  
  uVar5 = 0;
  uVar6 = 0;
  sVar2 = strlen(param_3);
  iVar7 = 0;
  do {
    *(int *)(local_42c + iVar7 * 4) = iVar7;
    iVar7 = iVar7 + 1;
  } while (iVar7 < 0x100);
  iVar7 = 0;
  uVar4 = 0;
  iVar8 = 0;
  do {
    pbVar1 = (byte *)(param_3 + iVar7);
    iVar7 = iVar7 + 1;
    iVar3 = *(int *)(local_42c + iVar8 * 4);
    uVar4 = (uint)*pbVar1 + uVar4 + iVar3 & 0xff;
    if ((int)sVar2 <= iVar7) {
      iVar7 = 0;
    }
    *(undefined4 *)(local_42c + iVar8 * 4) = *(undefined4 *)(local_42c + uVar4 * 4);
    iVar8 = iVar8 + 1;
    *(int *)(local_42c + uVar4 * 4) = iVar3;
  } while (iVar8 < 0x100);
  iVar7 = 0;
  if (0 < param_2) {
    do {
      uVar6 = uVar6 + 1 & 0xff;
      iVar3 = *(int *)(local_42c + uVar6 * 4);
      uVar5 = uVar5 + iVar3 & 0xff;
      iVar8 = *(int *)(local_42c + uVar5 * 4);
      *(int *)(local_42c + uVar6 * 4) = iVar8;
      *(int *)(local_42c + uVar5 * 4) = iVar3;
      *(byte *)(param_1 + iVar7) =
           *(byte *)(param_1 + iVar7) ^ local_42c[(iVar3 + iVar8 & 0xffU) * 4];
      iVar7 = iVar7 + 1;
    } while (iVar7 < param_2);
  }
  return;
}


/* 0001b7b4 scheduler_init */

void scheduler_init(void *param_1)

{
  memset(param_1,0,8);
  return;
}


/* 0001b7d0 scheduler_release */

void scheduler_release(int *param_1)

{
  void *__ptr;
  void *pvVar1;
  
  if (*param_1 != 0) {
    stop_timer();
  }
  __ptr = (void *)param_1[1];
  if ((void *)param_1[1] == (void *)0x0) {
    return;
  }
  do {
    pvVar1 = *(void **)((int)__ptr + 0xc);
    free(__ptr);
    __ptr = pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}


/* 0001b814 scheduler_callback */

void scheduler_callback(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 == 0) {
    scheduler_disable();
    return;
  }
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0xc);
  pcVar2 = *(code **)(iVar1 + 8);
  uVar3 = *(undefined4 *)(iVar1 + 4);
  iVar1 = log_function_enter(pcVar2);
  if (iVar1 != 0) {
    (*pcVar2)(uVar3);
  }
  log_function_exit(pcVar2);
  if (*(int *)(param_1 + 4) != 0) {
    return;
  }
  scheduler_disable(param_1);
  return;
}


/* 0001b884 scheduler_enable */

undefined4 scheduler_enable(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = _create_timer(0,param_1,DAT_0001b8d0,DAT_0001b8d4 /* scheduler_callback */);
    *param_1 = iVar1;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = start_timer(*param_1,0xffffffff);
  return uVar2;
}


/* 0001b8d8 scheduler_disable */

undefined4 scheduler_disable(int *param_1)

{
  if (*param_1 != 0) {
    stop_timer();
  }
  return 0;
}


/* 0001b8fc scheduler_add_task */

undefined4 scheduler_add_task(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  int *piVar1;
  int *piVar2;
  
  scheduler_delete_task();
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    return 0xffffffff;
  }
  memset(__s,0,0x60);
  __s[1] = param_2;
  __s[2] = param_3;
  *__s = param_4;
  memset(__s + 4,0,0x50);
  btrace(__s + 4,0x14);
  piVar1 = *(int **)(param_1 + 4);
  if ((piVar1 == (int *)0x0) || (param_4 < *piVar1)) {
    __s[3] = (int)piVar1;
    *(int **)(param_1 + 4) = __s;
    if (piVar1 == (int *)0x0) {
      scheduler_enable(param_1);
    }
  }
  else {
    while (piVar2 = piVar1, piVar2[3] != 0) {
      piVar1 = (int *)piVar2[3];
      if (*piVar1 < param_4) {
        __s[3] = (int)piVar1;
        piVar2[3] = (int)__s;
        return 0;
      }
    }
    piVar2[3] = (int)__s;
    __s[3] = 0;
  }
  return 0;
}


/* 0001b9e4 scheduler_delete_task */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  void *pvVar1;
  
  __ptr = *(void **)(param_1 + 4);
  if (__ptr == (void *)0x0) {
    return 0xffffffff;
  }
  if ((*(int *)((int)__ptr + 4) == param_2) && (*(int *)((int)__ptr + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)__ptr + 0xc);
  }
  else {
    do {
      pvVar1 = __ptr;
      if (*(int *)((int)pvVar1 + 0xc) == 0) {
        return 0xffffffff;
      }
      __ptr = *(void **)((int)pvVar1 + 0xc);
    } while ((*(int *)((int)__ptr + 4) != param_2) || (*(int *)((int)__ptr + 8) != param_3));
    *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
  }
  free(__ptr);
  return 0;
}


/* 0001ba74 scheduler_delete_all */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  void *__ptr;
  
  pvVar1 = *(void **)(param_1 + 4);
  while ((pvVar1 != (void *)0x0 && (*(int *)((int)pvVar1 + 4) == param_2))) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
    pvVar1 = *(void **)(param_1 + 4);
  }
  pvVar1 = *(void **)(param_1 + 4);
  if (pvVar1 != (void *)0x0) {
    if (*(int *)((int)pvVar1 + 0xc) != 0) {
      do {
        __ptr = *(void **)((int)pvVar1 + 0xc);
        if (*(int *)((int)__ptr + 4) == param_2) {
          *(undefined4 *)((int)pvVar1 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
          free(__ptr);
          __ptr = pvVar1;
        }
        pvVar1 = __ptr;
      } while (*(int *)((int)__ptr + 0xc) != 0);
      return;
    }
    return;
  }
  return;
}


/* 0001bb04 schedule_task */

void schedule_task(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  scheduler_add_task(DAT_0001bb30,param_1,param_2,param_3);
  return;
}


/* 0001bb34 cancel_task */

void cancel_task(undefined4 param_1,undefined4 param_2)

{
  scheduler_delete_task(DAT_0001bb58,param_1,param_2);
  return;
}


/* 0001bb5c cancel_all_task */

void cancel_all_task(undefined4 param_1)

{
  scheduler_delete_all(DAT_0001bb78,param_1);
  return;
}


/* 0001bb7c socklen */

undefined4 socklen(short *param_1)

{
  if (*param_1 == 1) {
    return 0x70;
  }
  if (*param_1 == 2) {
    return 0x10;
  }
  return 0x10;
}


/* 0001bbbc getsockport */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  
  if (*param_1 != 2) {
    return 0xffffffff;
  }
  uVar1 = ntohs(param_1[1]);
  return (uint)uVar1;
}


/* 0001bc00 setsockport */

undefined4 setsockport(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  
  if (*param_1 != 2) {
    return 0xffffffff;
  }
  uVar1 = htons((uint16_t)param_2);
  *(char *)(param_1 + 1) = (char)uVar1;
  *(char *)((int)param_1 + 3) = (char)(uVar1 >> 8);
  return param_2;
}


/* 0001bc50 sockcmp */

int sockcmp(int *param_1,int *param_2)

{
  size_t __n;
  int iVar1;
  
  if (*param_1 * 0x10000 != *param_2 * 0x10000) {
    return -1;
  }
  __n = socklen(param_1);
  iVar1 = memcmp(param_1,param_2,__n);
  return iVar1;
}


/* 0001bc98 sockcpy */

size_t sockcpy(void *param_1,void *param_2)

{
  int iVar1;
  size_t __n;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  __n = socklen(param_2);
  memcpy(param_1,param_2,__n);
  return __n;
}


/* 0001bce8 sockncpy */

uint sockncpy(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  uint __n;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  __n = socklen(param_3);
  if (param_2 < __n) {
    return 0xffffffff;
  }
  memcpy(param_1,param_3,__n);
  return __n;
}


/* 0001bd48 sock_ntop_host */

char * sock_ntop_host(short *param_1)

{
  char *__dest;
  uint16_t uVar1;
  char *pcVar2;
  char acStack_24 [8];
  
  __dest = DAT_0001bde8;
  if (*param_1 == 2) {
    pcVar2 = inet_ntop(2,param_1 + 2,DAT_0001bde8,0x80);
    if ((pcVar2 != (char *)0x0) && (uVar1 = ntohs(param_1[1]), pcVar2 = __dest, uVar1 != 0)) {
      uVar1 = ntohs(param_1[1]);
      snprintf(acStack_24,7,DAT_0001bdec /* :%d */,(uint)uVar1);
      strcat(__dest,acStack_24);
    }
  }
  else {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


/* 0001bdf8 FUN_0001bdf8 */

undefined4 FUN_0001bdf8(byte *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  int iVar6;
  byte *local_34;
  undefined1 local_30 [4];
  
  uVar1 = 0;
  iVar6 = 0;
  iVar2 = isspace((uint)*param_1);
  if (iVar2 != 0) {
    param_1 = param_1 + 1;
  }
  while( true ) {
    uVar3 = strtol((char *)param_1,(char **)&local_34,10);
    if (param_1 == local_34) {
      return 0xffffffff;
    }
    piVar4 = __errno_location();
    if (*piVar4 == 0x22) {
      return 0xffffffff;
    }
    if ((iVar6 < 3) && (*local_34 != 0x2e)) {
      return 0xffffffff;
    }
    if ((int)uVar3 < 0x100) {
      uVar5 = uVar3 >> 0x1f;
    }
    else {
      uVar5 = 1;
    }
    if (uVar5 != 0) break;
    local_30[iVar6] = (char)uVar3;
    iVar6 = iVar6 + 1;
    param_1 = local_34 + 1;
    if (3 < iVar6) {
      if (*local_34 == 0x3a) {
        uVar3 = strtol((char *)param_1,(char **)&local_34,10);
        if (((param_1 == local_34) || (piVar4 = __errno_location(), *piVar4 == 0x22)) ||
           (0xffff < uVar3)) {
          return 0xffffffff;
        }
        uVar1 = (uint16_t)uVar3;
      }
      *param_2 = 2;
      param_2[1] = 0;
      memcpy(param_2 + 4,local_30,4);
      uVar1 = htons(uVar1);
      param_2[2] = (char)uVar1;
      param_2[3] = (char)(uVar1 >> 8);
      return 0;
    }
  }
  return 0xffffffff;
}


/* 0001bf40 sock_aton */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [128];
  
  iVar1 = FUN_0001bdf8(param_1,auStack_a0);
  if (iVar1 == 0) {
    uVar2 = 0xffffffff;
    if (0xf < *param_3) {
      memcpy(param_2,auStack_a0,0x10);
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0001bf9c is_valid_addr */

undefined4 is_valid_addr(short *param_1,int param_2)

{
  if (*param_1 == 2) {
    if (0xe < param_2 - 1U) {
      return 1;
    }
    logfail(0,DAT_0001bfec /* is_valid_addr */,DAT_0001bff0 /* sockaddr.c */,0xb4);
  }
  return 0;
}


/* 0001bff4 is_multicast_addr */

uint is_multicast_addr(uint *param_1)

{
  int iVar1;
  
  iVar1 = is_valid_addr();
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  if ((*param_1 & 0xffff) == 2) {
    return (uint)((byte)param_1[1] - 0xe0 < 0x10);
  }
  return 0;
}


/* 0001c040 FUN_0001c040 */

int FUN_0001c040(char *param_1)

{
  int __fd;
  FILE *__stream;
  int *piVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  sockaddr local_90 [7];
  
  __fd = socket(1,2,0);
  if (__fd < 0) {
    __stream = (FILE *)_reent_stderr();
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf(__stream,DAT_0001c0e8 /* unix_bind(): %s\n */,pcVar2);
  }
  else {
    memset(local_90,0,0x70);
    local_90[0].sa_family._0_1_ = 1;
    local_90[0].sa_family._1_1_ = 0;
    if (*param_1 == '\0') {
      __n = strlen(param_1 + 1);
      memcpy(local_90[0].sa_data + 1,param_1 + 1,__n);
    }
    else {
      unlink(param_1);
      strncpy(local_90[0].sa_data,param_1,0x6b);
    }
    iVar3 = bind(__fd,local_90,0x70);
    if (iVar3 == 0) {
      return __fd;
    }
    close(__fd);
  }
  return -1;
}


/* 0001c12c FUN_0001c12c */

ssize_t FUN_0001c12c(void *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t sVar4;
  char cStack_44;
  char acStack_43 [31];
  
  piVar1 = DAT_0001c1a4;
  if (*DAT_0001c1a4 < 0) {
    memset(&cStack_44,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_43,DAT_0001c1a8 /* .syscfg-client-%d */,_Var2);
    iVar3 = FUN_0001c040(&cStack_44);
    *piVar1 = iVar3;
    if (iVar3 < 0) {
      unlink(&cStack_44);
      return -1;
    }
  }
  sVar4 = sendto(*piVar1,param_1,param_2,0x100,DAT_0001c1f0,0x70);
  if (sVar4 < 1) {
    close(*piVar1);
    sVar4 = -1;
    *piVar1 = -1;
  }
  return sVar4;
}


/* 0001c1f8 FUN_0001c1f8 */

ssize_t FUN_0001c1f8(void *param_1,size_t param_2)

{
  int *piVar1;
  ssize_t sVar2;
  socklen_t local_90;
  sockaddr asStack_8c [7];
  
  piVar1 = DAT_0001c280;
  sVar2 = -1;
  local_90 = 0x70;
  if (-1 < *DAT_0001c280) {
    memset(param_1,0,param_2);
    sVar2 = recvfrom(*piVar1,param_1,param_2,0x100,asStack_8c,&local_90);
    if (sVar2 < 0) {
      close(*piVar1);
      sVar2 = 0;
      *piVar1 = -1;
    }
  }
  return sVar2;
}


/* 0001c288 getsyscfg */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0001c318;
  memset(DAT_0001c318,0,0x200);
  iVar1 = snprintf(pcVar2,0x22,DAT_0001c31c /* ?%s */,param_1);
  iVar1 = FUN_0001c12c(pcVar2,iVar1);
  if (iVar1 < 0) {
    pcVar2 = getenv(param_1);
    return pcVar2;
  }
  iVar1 = FUN_0001c1f8(pcVar2,DAT_0001c320);
  if (-1 < iVar1) {
    if (*pcVar2 == '>') {
      pcVar2[iVar1] = '\0';
      return pcVar2 + 1;
    }
    return (char *)0x0;
  }
  return (char *)0x0;
}


/* 0001c324 get_syscfg */

void get_syscfg(char *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char acStack_124 [256];
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  vsnprintf(acStack_124,0xff,param_1,&uStack_c);
  getsyscfg(acStack_124);
  return;
}


/* 0001c35c setsyscfg */

int setsyscfg(char *param_1,char *param_2)

{
  char *__s1;
  int iVar1;
  
  __s1 = DAT_0001c3d0;
  iVar1 = snprintf(DAT_0001c3d0,0x200,DAT_0001c3d4 /* %s=%s */,param_1,param_2);
  iVar1 = FUN_0001c12c(__s1,iVar1);
  if (iVar1 < 0) {
    iVar1 = setenv(param_1,param_2,1);
  }
  else {
    FUN_0001c1f8(__s1,0x200);
    iVar1 = strncmp(__s1,DAT_0001c3d8 /* !OK */,3);
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else {
      iVar1 = -1;
    }
  }
  return iVar1;
}


/* 0001c3f0 syscfg_enum */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  char *__s2;
  int iVar2;
  char *pcVar3;
  char *__s;
  
  bVar1 = false;
  iVar2 = FUN_0001c12c(DAT_0001c4dc /* %list */,5);
  if (-1 < iVar2) {
    while( true ) {
      do {
        __s2 = DAT_0001c4e0;
        iVar2 = FUN_0001c1f8(DAT_0001c4e0,DAT_0001c4e4);
        if (iVar2 < 0) {
          return 0xffffffff;
        }
        __s2[iVar2] = '\0';
        iVar2 = strcmp(DAT_0001c4e8 /* !OK */,__s2);
        if (iVar2 == 0) {
          return 0;
        }
      } while ((*__s2 != '>') || (bVar1));
      pcVar3 = strchr(__s2 + 1,0x3d);
      if (pcVar3 == (char *)0x0) break;
      *pcVar3 = bVar1;
      __s = pcVar3 + 1;
      if (*__s == '\"') {
        __s = pcVar3 + 2;
        pcVar3 = strchr(__s,0x22);
        if (pcVar3 != (char *)0x0) {
          *pcVar3 = bVar1;
        }
      }
      iVar2 = (*param_1)(param_2,__s2 + 1,__s);
      if (iVar2 != 0) {
        bVar1 = true;
      }
    }
  }
  return 0xffffffff;
}


/* 0001c4ec syscfg_apply */

undefined4 syscfg_apply(void)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  
  __s1 = DAT_0001c55c;
  iVar1 = sprintf(DAT_0001c55c,DAT_0001c560 /* %%apply */);
  iVar1 = FUN_0001c12c(__s1,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c568 /* write failed!\n */);
    return 0xffffffff;
  }
  FUN_0001c1f8(__s1,0x200);
  iVar1 = strncmp(__s1,DAT_0001c564 /* !OK */,3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0001c56c syscfg_save */

undefined4 syscfg_save(void)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  
  __s1 = DAT_0001c5dc;
  iVar1 = sprintf(DAT_0001c5dc,DAT_0001c5e0 /* %%save */);
  iVar1 = FUN_0001c12c(__s1,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c5e8 /* write failed!\n */);
    return 0xffffffff;
  }
  FUN_0001c1f8(__s1,0x200);
  iVar1 = strncmp(__s1,DAT_0001c5e4 /* !OK */,3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0001c5ec syscfg_reset */

undefined4 syscfg_reset(void)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  
  __s1 = DAT_0001c65c;
  iVar1 = sprintf(DAT_0001c65c,DAT_0001c660 /* %%reset */);
  iVar1 = FUN_0001c12c(__s1,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c668 /* write failed!\n */);
    return 0xffffffff;
  }
  FUN_0001c1f8(__s1,0x200);
  iVar1 = strncmp(__s1,DAT_0001c664 /* !OK */,3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0001c66c syscfg_reload */

undefined4 syscfg_reload(void)

{
  char *__s1;
  int iVar1;
  undefined4 uVar2;
  FILE *__stream;
  
  __s1 = DAT_0001c6dc;
  iVar1 = sprintf(DAT_0001c6dc,DAT_0001c6e0 /* %%reload */);
  iVar1 = FUN_0001c12c(__s1,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c6e8 /* write failed!\n */);
    return 0xffffffff;
  }
  FUN_0001c1f8(__s1,0x200);
  iVar1 = strncmp(__s1,DAT_0001c6e4 /* !OK */,3);
  if (iVar1 == 0) {
    uVar2 = 0;
  }
  else {
    uVar2 = 0xffffffff;
  }
  return uVar2;
}


/* 0001c6ec tvcmp */

undefined4 tvcmp(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  
  if (param_3 < param_1) {
    return 1;
  }
  if (param_3 <= param_1) {
    if (param_2 <= param_4) {
      if (param_2 < param_4) {
        uVar1 = 0xffffffff;
      }
      else {
        uVar1 = 0;
      }
      return uVar1;
    }
    return 1;
  }
  return 0xffffffff;
}


/* 0001c724 tvsub */

void tvsub(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  param_2 = param_2 - param_4;
  param_5[1] = param_2;
  if (param_2 < 0) {
    param_1 = param_1 + -1;
    param_5[1] = param_2 + 1000000;
  }
  *param_5 = param_1 - param_3;
  return;
}


/* 0001c764 FUN_0001c764 */

undefined4 FUN_0001c764(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = DAT_0001c7ec;
  iVar2 = *DAT_0001c7ec;
  if ((iVar2 != 0) &&
     (iVar2 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8)), 0 < iVar2)) {
    iVar2 = *piVar1;
    while ((iVar3 = *(int *)(iVar2 + 0x10), iVar3 != 0 &&
           (iVar3 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(iVar3 + 4),*(undefined4 *)(iVar3 + 8)), 0 < iVar3))) {
      iVar2 = *(int *)(iVar2 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(iVar2 + 0x10);
    *(int *)(iVar2 + 0x10) = param_1;
    return 0;
  }
  *(int *)(param_1 + 0x10) = *piVar1;
  *piVar1 = param_1;
  return 0;
}


/* 0001c7f0 remove_timer */

undefined4 remove_timer(int param_1)

{
  int *__ptr;
  int *piVar1;
  int *piVar2;
  
  piVar2 = (int *)*DAT_0001c858;
  piVar1 = (int *)0x0;
  while( true ) {
    __ptr = piVar2;
    if (__ptr == (int *)0x0) {
      return 0xffffffff;
    }
    if (*__ptr == param_1) break;
    piVar2 = (int *)__ptr[4];
    piVar1 = __ptr;
  }
  if (piVar1 == (int *)0x0) {
    *DAT_0001c858 = __ptr[4];
  }
  else {
    piVar1[4] = __ptr[4];
  }
  free(__ptr);
  return 0;
}


/* 0001c85c add_timer */

void add_timer(undefined4 *param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  timeval local_2c;
  
  gettimeofday(&local_2c,(__timezone_ptr_t)0x0);
  uVar1 = DAT_0001c904;
  if (DAT_0001c904 < (uint)local_2c.tv_usec) {
    local_2c.tv_usec = 0;
  }
  uVar4 = *(undefined4 *)*param_1;
  iVar2 = __udivsi3(uVar4,1000);
  iVar3 = __umodsi3(uVar4,1000);
  local_2c.tv_usec = local_2c.tv_usec + iVar3 * 1000;
  if ((int)uVar1 < local_2c.tv_usec) {
    local_2c.tv_usec = local_2c.tv_usec + -1000000;
    iVar2 = iVar2 + 1;
  }
  local_2c.tv_sec = local_2c.tv_sec + iVar2;
  param_1[1] = local_2c.tv_sec;
  param_1[2] = local_2c.tv_usec;
  FUN_0001c764(param_1);
  return;
}


/* 0001c90c timer_check_timeout */

int timer_check_timeout(void)

{
  int *piVar1;
  int *__ptr;
  int iVar2;
  int iVar3;
  timeval local_20;
  
  gettimeofday(&local_20,(__timezone_ptr_t)0x0);
  if (DAT_0001c9ec < (uint)local_20.tv_usec) {
    local_20.tv_usec = 0;
  }
  while ((piVar1 = DAT_0001c9f0, iVar2 = *DAT_0001c9f0, iVar2 != 0 &&
         (iVar2 = tvcmp(local_20.tv_sec,local_20.tv_usec,*(undefined4 *)(iVar2 + 4),
                        *(undefined4 *)(iVar2 + 8)), -1 < iVar2))) {
    __ptr = (int *)*piVar1;
    *piVar1 = __ptr[4];
    iVar2 = __ptr[3];
    iVar3 = *__ptr;
    __ptr[3] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      free(__ptr);
    }
    else {
      add_timer();
    }
    (**(code **)(iVar3 + 8))(*(undefined4 *)(iVar3 + 4));
  }
  iVar2 = *piVar1;
  if (iVar2 == 0) {
    iVar2 = -1;
  }
  else {
    tvsub(*(undefined4 *)(iVar2 + 4),*(undefined4 *)(iVar2 + 8),local_20.tv_sec,local_20.tv_usec,
          &local_20);
    iVar2 = __divsi3(local_20.tv_usec,1000);
    iVar2 = local_20.tv_sec * 1000 + iVar2;
  }
  return iVar2;
}


/* 0001c9fc _create_timer */

undefined4 *
_create_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)malloc(0x10);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[1] = param_2;
    puVar1[2] = param_3;
    puVar1[3] = param_4;
    return puVar1;
  }
  return (undefined4 *)0x0;
}


/* 0001ca44 destroy_timer */

void destroy_timer(void *param_1)

{
  remove_timer();
  free(param_1);
  return;
}


/* 0001ca64 start_timer */

undefined4 start_timer(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  remove_timer();
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 != (undefined4 *)0x0) {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    uVar2 = add_timer();
    return uVar2;
  }
  return 0xffffffff;
}


/* 0001caa4 stop_timer */

void stop_timer(void)

{
  remove_timer();
  return;
}


/* 0001cab8 single_shot_call_back */

void single_shot_call_back(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  destroy_timer(param_1[2]);
  free(param_1);
  return;
}


/* 0001cae8 single_shot */

void single_shot(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = _create_timer(param_1,param_2,param_3,DAT_0001cb34 /* call_back */);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = uVar2;
  start_timer(uVar2,1);
  return;
}


/* 0001cb38 sigalarm_handler */

void sigalarm_handler(void)

{
  if ((code *)*DAT_0001cb74 != (code *)0x0) {
    (*(code *)*DAT_0001cb74)(*DAT_0001cb78);
  }
  signal(0xe,DAT_0001cb7c);
  return;
}


/* 0001cb80 register_itimer */

undefined4 register_itimer(undefined4 param_1,undefined4 param_2)

{
  *DAT_0001cbb0 = param_1;
  *DAT_0001cbb4 = param_2;
  signal(0xe,DAT_0001cbb8);
  return 0;
}


/* 0001cbbc start_itimer */

void start_itimer(int param_1,int param_2)

{
  itimerval local_28;
  
  local_28.it_interval.tv_sec = __divsi3(param_2,1000);
  local_28.it_interval.tv_usec = param_2 * 1000;
  local_28.it_value.tv_sec = __divsi3(param_1,1000);
  local_28.it_value.tv_usec = param_1 * 1000;
  signal(0xe,DAT_0001cc34);
  setitimer(ITIMER_REAL,&local_28,(itimerval *)0x0);
  return;
}


/* 0001cc3c stop_itimer */

void stop_itimer(void)

{
  itimerval iStack_24;
  
  memset(&iStack_24,0,0x10);
  setitimer(ITIMER_REAL,&iStack_24,(itimerval *)0x0);
  return;
}


/* 0001cc74 get_gate_addr */

void get_gate_addr(void)

{
  return;
}


/* 0001cc84 type_create */

void * type_create(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  void *__s;
  int iVar1;
  undefined4 uStack_c;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  uStack_c = param_2;
  uStack_8 = param_3;
  uStack_4 = param_4;
  __s = malloc(*(size_t *)(param_1 + 4));
  if (__s != (void *)0x0) {
    if (*(code **)(param_1 + 8) == (code *)0x0) {
      memset(__s,0,*(size_t *)(param_1 + 4));
    }
    else {
      iVar1 = (**(code **)(param_1 + 8))(__s,&uStack_c);
      if (iVar1 < 0) {
        free(__s);
        __s = (void *)0x0;
      }
    }
  }
  return __s;
}


/* 0001ccf4 type_free */

void type_free(int param_1,void *param_2)

{
  if (*(code **)(param_1 + 0xc) != (code *)0x0) {
    (**(code **)(param_1 + 0xc))(param_2);
  }
  free(param_2);
  return;
}


/* 0001cd28 type_copy */

undefined4 type_copy(int param_1,void *param_2,void *param_3)

{
  undefined4 uVar1;
  
  if (*(code **)(param_1 + 0x10) == (code *)0x0) {
    memcpy(param_2,param_3,*(size_t *)(param_1 + 4));
    return *(undefined4 *)(param_1 + 4);
  }
  uVar1 = (**(code **)(param_1 + 0x10))();
  return uVar1;
}


/* 0001cd68 type_clone */

void * type_clone(int param_1,undefined4 param_2)

{
  void *__ptr;
  int iVar1;
  void *pvVar2;
  
  __ptr = malloc(*(size_t *)(param_1 + 4));
  if (__ptr == (void *)0x0) {
    return (void *)0x0;
  }
  iVar1 = type_copy(param_1,__ptr,param_2);
  pvVar2 = __ptr;
  if (iVar1 < 0) {
    pvVar2 = (void *)0x0;
    free(__ptr);
  }
  return pvVar2;
}


/* 0001cdbc strlen16bit */

int strlen16bit(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = *param_1;
  while (puVar1 = param_1 + 1, param_1 = param_1 + 2, CONCAT11(*puVar1,uVar2) != 0) {
    iVar3 = iVar3 + 1;
    uVar2 = *param_1;
  }
  return iVar3;
}


/* 0001cdf4 strcpy16bit */

void strcpy16bit(undefined1 *param_1,short *param_2)

{
  undefined1 uVar1;
  short sVar2;
  undefined1 uVar3;
  short *psVar4;
  
  uVar3 = (undefined1)*param_2;
  uVar1 = *(undefined1 *)((int)param_2 + 1);
  sVar2 = *param_2;
  while (sVar2 != 0) {
    *param_1 = uVar3;
    param_1[1] = uVar1;
    psVar4 = param_2 + 1;
    uVar3 = (undefined1)*psVar4;
    uVar1 = *(undefined1 *)((int)param_2 + 3);
    param_1 = param_1 + 2;
    param_2 = psVar4;
    sVar2 = *psVar4;
  }
  *param_1 = 0;
  param_1[1] = 0;
  return;
}


/* 0001ce48 strcmp16bit */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  char cVar1;
  char cVar2;
  
  cVar2 = (char)*param_1;
  cVar1 = *(char *)((int)param_1 + 1);
  while (((cVar2 != '\0' || cVar1 != '\0' && (*param_2 != 0)) && (CONCAT11(cVar1,cVar2) == *param_2)
         )) {
    cVar2 = (char)param_1[1];
    param_2 = param_2 + 1;
    cVar1 = *(char *)((int)param_1 + 3);
    param_1 = param_1 + 1;
  }
  return (uint)*param_1 - (uint)*param_2;
}


/* 0001ceb8 strdup16bit */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  void *pvVar2;
  
  iVar1 = strlen16bit();
  pvVar2 = malloc((iVar1 + 1) * 2);
  if (pvVar2 == (void *)0x0) {
    return (void *)0x0;
  }
  strcpy16bit(pvVar2,param_1);
  return pvVar2;
}


/* 0001cef8 strto16bit */

int strto16bit(char *param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = 0;
  cVar1 = *param_2;
  while (cVar1 != '\0') {
    *param_1 = *param_2;
    param_1[1] = '\0';
    iVar2 = iVar2 + 1;
    param_2 = param_2 + 1;
    param_1 = param_1 + 2;
    cVar1 = *param_2;
  }
  *param_1 = '\0';
  param_1[1] = '\0';
  return iVar2;
}


/* 0001cf4c qnstrcmp */

int qnstrcmp(char *param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  
  if (param_2 != param_4) {
    return param_2 - param_4;
  }
  if (param_2 == 0) {
    return -1;
  }
  if ((*param_1 == *param_3) && (param_1[param_2 - 1] == param_3[param_2 - 1])) {
    if (param_2 < 3) {
      return 0;
    }
    if (param_1[param_2 >> 1] == param_3[param_2 >> 1]) {
      iVar1 = strncmp(param_1 + 1,param_3 + 1,param_2 - 2);
      return iVar1;
    }
  }
  return -1;
}


/* 0001cfe4 memblk_alloc */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  uint uVar1;
  size_t __size;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    uVar5 = param_2 + 3U & 0xfffffffc;
    puVar4 = (undefined4 *)*param_1;
    if (DAT_0001d08c < uVar5) {
      dlog(0,DAT_0001d094 /* memblk_alloc */,DAT_0001d098 /* utils.c */,0x6d,DAT_0001d090 /* requested block size exceeds the maximun limit(%d): %d */,DAT_0001d08c,uVar5);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (puVar4 != (undefined4 *)0x0 && ((uint)puVar4[2] < uVar5));
        puVar4 = (undefined4 *)*puVar4) {
    }
    if (puVar4 == (undefined4 *)0x0) {
      uVar3 = 0xc;
      for (uVar1 = uVar5 + 8 >> 0xc; uVar1 != 0; uVar1 = uVar1 >> 1) {
        uVar3 = uVar3 + 1;
      }
      __size = 1 << (uVar3 & 0xff);
      puVar4 = (undefined4 *)malloc(__size);
      puVar2 = (undefined4 *)0x0;
      if (puVar4 != (undefined4 *)0x0) {
        memset(puVar4,0,__size);
        *puVar4 = *param_1;
        *param_1 = puVar4;
        puVar4[1] = __size - 8;
        puVar2 = puVar4 + 3;
        puVar4[2] = (__size - 8) - uVar5;
      }
    }
    else {
      puVar2 = (undefined4 *)((int)puVar4 + (puVar4[1] - puVar4[2]) + 0xc);
      puVar4[2] = puVar4[2] - uVar5;
    }
  }
  return puVar2;
}


/* 0001d108 memblk_free */

void memblk_free(int *param_1)

{
  undefined4 *__ptr;
  void *pvVar1;
  
  __ptr = (undefined4 *)*param_1;
  *param_1 = 0;
  if (__ptr == (undefined4 *)0x0) {
    return;
  }
  do {
    pvVar1 = (void *)*__ptr;
    free(__ptr);
    __ptr = (undefined4 *)pvVar1;
  } while (pvVar1 != (void *)0x0);
  return;
}


/* 0001d140 r5_hash */

int r5_hash(byte *param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  bVar3 = *param_1;
  iVar2 = 0;
  if (bVar3 == 0) {
    return 0;
  }
  param_2 = param_2 + -1;
  if (param_2 == -1) {
    return 0;
  }
  do {
    uVar1 = (uint)bVar3;
    param_1 = param_1 + 1;
    bVar3 = *param_1;
    iVar2 = (iVar2 + ((int)(uVar1 << 0x18) >> 0x14) + ((int)(uVar1 << 0x18) >> 0x1c)) * 0xb;
    if (bVar3 == 0) {
      return iVar2;
    }
    param_2 = param_2 + -1;
  } while (param_2 != -1);
  return iVar2;
}


/* 0001d19c __mlibc_main */

void __mlibc_main(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __status;
  
  __mlibc_init();
  __status = main(param_1,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


/* 0001d1c4 _start */

void _start(void)

{
  int __status;
  int in_stack_00000000;
  
  __status = __mlibc_main(in_stack_00000000,&stack0x00000004,
                          &stack0x00000008 + in_stack_00000000 * 4);
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}


/* 0001d1e0 __udivsi3 */

uint __udivsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  bool bVar3;
  
  if (param_2 == 0) {
    __div0();
    return 0;
  }
  uVar2 = 1;
  uVar1 = 0;
  if (param_2 <= param_1) {
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      bVar3 = param_1 == 0;
      if (!bVar3) {
        uVar2 = uVar2 >> 4;
        bVar3 = uVar2 == 0;
      }
      if (bVar3) break;
      param_2 = param_2 >> 4;
    }
  }
  return uVar1;
}


/* 0001d278 __divsi3 */

uint __divsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  uVar3 = param_1 ^ param_2;
  uVar2 = 1;
  uVar1 = 0;
  bVar4 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar4) {
    __div0();
    return 0;
  }
  if ((int)param_1 < 0) {
    param_1 = -param_1;
  }
  if (param_2 <= param_1) {
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
        uVar1 = uVar1 | uVar2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar1 | uVar2 >> 1;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 >> 3;
      }
      bVar4 = param_1 == 0;
      if (!bVar4) {
        uVar2 = uVar2 >> 4;
        bVar4 = uVar2 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
    }
  }
  if ((int)uVar3 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* 0001d328 __umodsi3 */

uint __umodsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  bool bVar4;
  
  if (param_2 == 0) {
    __div0();
    return 0;
  }
  bVar4 = param_2 != 0;
  if (param_2 != 1) {
    bVar4 = param_2 <= param_1;
  }
  if (param_2 == 1 || param_1 == param_2) {
    param_1 = 0;
  }
  if (bVar4) {
    uVar2 = 1;
    for (; param_2 < 0x10000000 && param_2 < param_1; param_2 = param_2 << 4) {
      uVar2 = uVar2 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < param_1; param_2 = param_2 << 1) {
      uVar2 = uVar2 << 1;
    }
    while( true ) {
      uVar1 = 0;
      if (param_2 <= param_1) {
        param_1 = param_1 - param_2;
      }
      if (param_2 >> 1 <= param_1) {
        param_1 = param_1 - (param_2 >> 1);
        uVar1 = uVar2 >> 1 | uVar2 << 0x1f;
      }
      if (param_2 >> 2 <= param_1) {
        param_1 = param_1 - (param_2 >> 2);
        uVar1 = uVar1 | uVar2 >> 2 | uVar2 << 0x1e;
      }
      if (param_2 >> 3 <= param_1) {
        param_1 = param_1 - (param_2 >> 3);
        uVar1 = uVar1 | uVar2 << 0x1d;
      }
      bVar4 = param_1 == 0;
      uVar3 = uVar2;
      if (!bVar4) {
        uVar3 = uVar2 >> 4;
        bVar4 = uVar3 == 0;
      }
      if (bVar4) break;
      param_2 = param_2 >> 4;
      uVar2 = uVar3;
    }
    uVar1 = uVar1 & 0xe0000000;
    if (uVar1 != 0 && (uVar2 & 7) != 0) {
      if ((uVar2 << 0x1d & uVar1) != 0) {
        param_1 = param_1 + (param_2 >> 3);
      }
      if ((uVar1 & (uVar2 >> 2 | uVar2 << 0x1e)) != 0) {
        param_1 = param_1 + (param_2 >> 2);
      }
      if ((uVar1 & (uVar2 >> 1 | uVar2 << 0x1f)) != 0) {
        param_1 = param_1 + (param_2 >> 1);
      }
    }
    return param_1;
  }
  return param_1;
}


/* 0001d3e8 __modsi3 */

uint __modsi3(uint param_1,uint param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool bVar5;
  
  bVar5 = param_2 == 0;
  if ((int)param_2 < 0) {
    param_2 = -param_2;
  }
  if (bVar5) {
    __div0();
    return 0;
  }
  uVar1 = param_1;
  if ((int)param_1 < 0) {
    uVar1 = -param_1;
  }
  if (param_2 <= uVar1) {
    uVar3 = 1;
    for (; param_2 < 0x10000000 && param_2 < uVar1; param_2 = param_2 << 4) {
      uVar3 = uVar3 << 4;
    }
    for (; param_2 < 0x80000000 && param_2 < uVar1; param_2 = param_2 << 1) {
      uVar3 = uVar3 << 1;
    }
    while( true ) {
      uVar2 = 0;
      if (param_2 <= uVar1) {
        uVar1 = uVar1 - param_2;
      }
      if (param_2 >> 1 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 1);
        uVar2 = uVar3 >> 1 | uVar3 << 0x1f;
      }
      if (param_2 >> 2 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 2);
        uVar2 = uVar2 | uVar3 >> 2 | uVar3 << 0x1e;
      }
      if (param_2 >> 3 <= uVar1) {
        uVar1 = uVar1 - (param_2 >> 3);
        uVar2 = uVar2 | uVar3 << 0x1d;
      }
      bVar5 = uVar1 == 0;
      uVar4 = uVar3;
      if (!bVar5) {
        uVar4 = uVar3 >> 4;
        bVar5 = uVar4 == 0;
      }
      if (bVar5) break;
      param_2 = param_2 >> 4;
      uVar3 = uVar4;
    }
    uVar2 = uVar2 & 0xe0000000;
    if (uVar2 != 0 && (uVar3 & 7) != 0) {
      if ((uVar3 << 0x1d & uVar2) != 0) {
        uVar1 = uVar1 + (param_2 >> 3);
      }
      if ((uVar2 & (uVar3 >> 2 | uVar3 << 0x1e)) != 0) {
        uVar1 = uVar1 + (param_2 >> 2);
      }
      if ((uVar2 & (uVar3 >> 1 | uVar3 << 0x1f)) != 0) {
        uVar1 = uVar1 + (param_2 >> 1);
      }
    }
  }
  if ((int)param_1 < 0) {
    uVar1 = -uVar1;
  }
  return uVar1;
}


/* 0001d4bc __div0 */

void __div0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


