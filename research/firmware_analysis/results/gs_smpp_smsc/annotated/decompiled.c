/* 00010020 main */

undefined4 main(void)

{
  uint __seed;
  
  __seed = time((time_t *)0x0);
  srandom(__seed);
  app_init(0,0,0,DAT_0001005c /* smsc */);
  smsc_init();
  smsc_conn_ata_init();
  smpp_api_init();
  app_run();
  return 0;
}


/* 00010060 return_msg */

void return_msg(int param_1,uint32_t param_2,uint32_t param_3,uint32_t param_4,void *param_5,
               size_t param_6)

{
  uint32_t local_fcc;
  uint32_t local_fc8;
  uint32_t local_fc4;
  uint32_t local_fc0;
  undefined1 auStack_fbc [4];
  undefined1 auStack_fb8 [4];
  undefined1 auStack_fb4 [4];
  undefined1 auStack_fb0 [4];
  undefined1 auStack_fac [3984];
  
  memset(auStack_fbc,0,4000);
  local_fc0 = htonl(param_2);
  local_fc4 = htonl(param_3);
  local_fc8 = htonl(param_4);
  memcpy(auStack_fb8,&local_fc0,4);
  memcpy(auStack_fb4,&local_fc4,4);
  memcpy(auStack_fb0,&local_fc8,4);
  memcpy(auStack_fac,param_5,param_6);
  local_fcc = htonl(param_6 + 0x10);
  memcpy(auStack_fbc,&local_fcc,4);
  send(param_1,auStack_fbc,param_6 + 0x10,0x40);
  return;
}


/* 0001014c get_conn_by_id */

undefined4 get_conn_by_id(int param_1,int param_2)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0xfd4);
  while( true ) {
    if (puVar1 == (undefined4 *)0x0) {
      return uRam00000000;
    }
    if (puVar1[0x27] == param_2) break;
    puVar1 = (undefined4 *)puVar1[0x342];
  }
  return *puVar1;
}


/* 0001017c smpp_srv_conn_free */

void smpp_srv_conn_free(int *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  puVar5 = *(undefined4 **)(param_1[2] + 0xfd4);
  while (puVar5 != (undefined4 *)0x0) {
    puVar1 = puVar5;
    if ((int *)*puVar5 != param_1) {
      puVar1 = (undefined4 *)0x0;
    }
    puVar5 = (undefined4 *)puVar5[0x342];
    if (puVar1 != (undefined4 *)0x0) {
      del_sms_send();
    }
  }
  piVar2 = *(int **)(param_1[2] + 0xfdc);
  if (piVar2 == param_1) {
    *(int *)(param_1[2] + 0xfdc) = param_1[0x3f1];
  }
  else {
    iVar3 = piVar2[0x3f1];
    while (iVar3 != 0) {
      piVar4 = (int *)piVar2[0x3f1];
      if (piVar4 == param_1) {
        piVar2[0x3f1] = param_1[0x3f1];
        break;
      }
      piVar2 = piVar4;
      iVar3 = piVar4[0x3f1];
    }
  }
  unregister_sock(*param_1,param_1,DAT_0001022c);
  close(*param_1);
  free(param_1);
  return;
}


/* 00010230 add_sms_send */

undefined4
add_sms_send(int *param_1,undefined1 param_2,int param_3,undefined4 param_4,char *param_5,
            undefined1 param_6,uint param_7,void *param_8,int param_9,undefined1 param_10,
            char *param_11,int param_12,int param_13,int param_14,int param_15)

{
  uint __n;
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  size_t sVar5;
  char *__string;
  tm *ptVar6;
  undefined4 uVar7;
  int iVar8;
  bool bVar9;
  char acStack_30 [12];
  
  __n = param_7 & 0xffff;
  memset(acStack_30,0,10);
  iVar8 = *(int *)(param_1[2] + 4);
  iVar2 = check_sms_count(param_1[2],*(undefined4 *)param_1[3],param_13);
  if ((iVar2 == 0) ||
     (piVar3 = (int *)get_smsc_by_line_and_udh(param_1[2],*(undefined4 *)param_1[3],param_13),
     piVar3 == (int *)0x0)) {
    uVar7 = 0xffffffff;
  }
  else {
    if ((piVar3[2] == 0 && param_13 == -1) && (*(int *)param_1[3] == 0)) {
      piVar3 = (int *)0x0;
    }
    piVar4 = (int *)calloc(DAT_000104f4,1);
    if (piVar3 != (int *)0x0) {
      piVar4[3] = *piVar3;
    }
    else {
      piVar4[3] = 0;
    }
    *piVar4 = (int)param_1;
    piVar4[1] = (int)piVar3;
    if (piVar3 != (int *)0x0) {
      piVar3[3] = piVar3[3] + 1;
    }
    iVar2 = *param_1;
    *(undefined1 *)((int)piVar4 + piVar4[3] + 0x14) = 1;
    piVar4[4] = iVar8;
    piVar4[2] = iVar2;
    piVar4[0x27] = param_3;
    sVar5 = strlen(param_5);
    memcpy(piVar4 + 0x29,param_5,sVar5);
    memcpy(piVar4 + 0x3a,param_8,__n);
    *(undefined1 *)((int)piVar4 + 0xcab) = param_10;
    sVar5 = strlen(param_11);
    memcpy(piVar4 + 0x32b,param_11,sVar5);
    *(char *)((int)piVar4 + 0xe7) = (char)(__n >> 8);
    bVar9 = param_12 == 0;
    if (!bVar9) {
      piVar4[0x33c] = param_13;
    }
    *(char *)((int)piVar4 + 0xe6) = (char)param_7;
    piVar4[0x33b] = param_12;
    if (bVar9) {
      piVar4[0x33c] = -1;
    }
    else {
      piVar4[0x33d] = param_14;
    }
    piVar4[0x28] = param_9;
    uVar1 = DAT_000104fc;
    uVar7 = DAT_000104f8;
    if (!bVar9) {
      piVar4[0x33e] = param_15;
    }
    *(undefined1 *)(piVar4 + 0x39) = param_2;
    *(undefined1 *)((int)piVar4 + 0xe5) = param_6;
    iVar2 = create_timer(uVar1,piVar4,uVar7);
    piVar4[0x341] = iVar2;
    __string = (char *)start_timer(iVar2,1);
    ptVar6 = getdate(__string);
    sprintf((char *)(piVar4 + 0x328),DAT_00010500 /* %10s */,ptVar6);
    iVar2 = *(int *)(param_1[2] + 0xfd4);
    if (iVar2 == 0) {
      *(int **)(param_1[2] + 0xfd4) = piVar4;
    }
    else {
      iVar8 = *(int *)(iVar2 + 0xd08);
      while (iVar8 != 0) {
        iVar2 = *(int *)(iVar2 + 0xd08);
        iVar8 = *(int *)(iVar2 + 0xd08);
      }
      *(int **)(iVar2 + 0xd08) = piVar4;
    }
    sprintf(acStack_30,DAT_00010504,param_3);
    sVar5 = strlen(acStack_30);
    return_msg(*param_1,0x80000004,0,param_9,acStack_30,sVar5 + 1);
    if ((piVar3 == (int *)0x0) || (piVar3[2] != 1)) {
      uVar7 = 0;
    }
    else {
      iVar2 = send_sms(*(undefined4 *)(*piVar4 + 8),piVar4[3],param_6,param_3,piVar4 + 0x29,__n,
                       param_12,piVar4 + 0x3a);
      if (iVar2 == 0) {
        piVar3[8] = piVar4[0x33c];
        piVar3[2] = 0;
        piVar4[0x33f] = 1;
        piVar3[9] = 1;
        uVar7 = 0;
      }
      else {
        uVar7 = 0xfffffffe;
      }
    }
  }
  return uVar7;
}


/* 00010508 encode_deliver_sm */

void encode_deliver_sm(undefined4 *param_1,undefined1 param_2,char *param_3,size_t param_4,
                      void *param_5,undefined1 param_6,char *param_7,undefined1 param_8)

{
  size_t sVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 *__dest;
  int iVar5;
  undefined1 *__dest_00;
  undefined1 local_fc4;
  undefined1 local_fc3;
  undefined1 uStack_fc2;
  undefined1 uStack_fc1;
  undefined1 auStack_fc0 [3996];
  
  memset(&local_fc4,0,4000);
  local_fc4 = 0;
  local_fc3 = 0;
  uStack_fc2 = 0;
  sVar1 = strlen(param_3);
  memcpy(&uStack_fc1,param_3,sVar1);
  sVar1 = strlen(param_3);
  auStack_fc0[sVar1] = param_6;
  __dest_00 = auStack_fc0 + sVar1 + 2;
  auStack_fc0[sVar1 + 1] = 0;
  sVar2 = strlen(param_7);
  memcpy(__dest_00,param_7,sVar2);
  sVar2 = strlen(param_7);
  __dest_00[sVar2 + 1] = param_8;
  __dest_00[sVar2 + 2] = 8;
  iVar4 = sVar1 + 4 + sVar2;
  __dest_00[sVar2 + 3] = 0;
  iVar5 = iVar4 + 0xd;
  __dest_00[sVar2 + 4] = 0;
  __dest_00[sVar2 + 5] = 0;
  __dest_00[sVar2 + 6] = 0;
  __dest_00[sVar2 + 7] = 0;
  __dest_00[sVar2 + 8] = param_2;
  __dest_00[sVar2 + 9] = 0;
  __dest = __dest_00 + sVar2 + 0xb;
  if ((int)param_4 < 0xff) {
    __dest_00[sVar2 + 10] = (char)param_4;
  }
  else {
    __dest_00[sVar2 + 10] = 0;
    *__dest = 4;
    iVar5 = iVar4 + 0x11;
    __dest_00[sVar2 + 0xc] = 0x24;
    __dest_00[sVar2 + 0xd] = (char)(param_4 >> 8);
    __dest = __dest_00 + sVar2 + 0xf;
    __dest_00[sVar2 + 0xe] = (char)param_4;
  }
  memcpy(__dest,param_5,param_4);
  iVar4 = *(int *)(param_1[2] + 0x24) + 1;
  uVar3 = *param_1;
  *(int *)(param_1[2] + 0x24) = iVar4;
  return_msg(uVar3,5,0,iVar4,&local_fc4,iVar5 + param_4);
  return;
}


/* 00010678 decode_sub_sm */

undefined4
decode_sub_sm(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5)

{
  char cVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  size_t sVar6;
  size_t sVar7;
  undefined4 uVar8;
  char *__s;
  uint16_t *puVar9;
  char *__s_00;
  char *__s_01;
  byte bVar10;
  uint uVar11;
  uint16_t uVar12;
  bool bVar13;
  
  bVar10 = 0;
  uVar11 = 0xffffffff;
  sVar6 = strlen(param_2);
  __s_01 = param_2 + sVar6 + 3;
  cVar1 = param_2[sVar6 + 1];
  sVar6 = strlen(__s_01);
  __s_00 = __s_01 + sVar6 + 3;
  cVar2 = __s_01[sVar6 + 1];
  sVar6 = strlen(__s_00);
  bVar13 = (__s_00[sVar6 + 1] & 0x40U) != 0;
  sVar7 = strlen(__s_00 + sVar6 + 4);
  __s = __s_00 + sVar6 + 4 + sVar7 + 1;
  sVar6 = strlen(__s);
  cVar3 = __s[sVar6 + 3];
  puVar9 = (uint16_t *)(__s + sVar6 + 6);
  uVar12 = (uint16_t)(byte)__s[sVar6 + 5];
  cVar4 = __s[sVar6 + 1];
  bVar5 = 0;
  if (uVar12 == 0) {
    uVar12 = ntohs(*puVar9);
    if (DAT_000107d4 != uVar12) {
      return 0xfffffffe;
    }
    uVar12 = ntohs(*(uint16_t *)(__s + sVar6 + 8));
    puVar9 = (uint16_t *)(__s + sVar6 + 10);
  }
  else if (bVar13) {
    uVar11 = (uint)(byte)*puVar9;
    bVar5 = *(byte *)((int)puVar9 + uVar11);
    bVar10 = *(byte *)((int)puVar9 + (uVar11 - 1));
    uVar11 = (uint)*(byte *)((int)puVar9 + (uVar11 - 2));
  }
  uVar8 = add_sms_send(param_1,cVar4,param_4,cVar2,__s_00,cVar3,uVar12,puVar9,param_5,cVar1,__s_01,
                       bVar13,uVar11,bVar5,bVar10);
  return uVar8;
}


/* 000107d8 get_smsc */

int get_smsc(int param_1,char *param_2,char *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    do {
      iVar1 = strcmp(param_2,*(char **)(param_1 + 0x18));
      if ((iVar1 == 0) &&
         ((*(char **)(param_1 + 0x1c) == (char *)0x0 ||
          (iVar1 = strcmp(param_3,*(char **)(param_1 + 0x1c)), iVar1 == 0)))) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0x28);
    } while (param_1 != 0);
  }
  return 0;
}


/* 0001083c handle_smpp_msg */

void handle_smpp_msg(undefined4 *param_1)

{
  uint32_t uVar1;
  uint32_t uVar2;
  uint32_t uVar3;
  undefined4 uVar4;
  size_t sVar5;
  size_t sVar6;
  int iVar7;
  long lVar8;
  undefined4 uVar9;
  uint uVar10;
  char *__s;
  char *pcVar11;
  uint uVar12;
  
  uVar1 = ntohl(param_1[4]);
  uVar2 = ntohl(param_1[5]);
  ntohl(param_1[6]);
  uVar3 = ntohl(param_1[7]);
  uVar12 = uVar1 - 0x10;
  uVar10 = 0;
  __s = (char *)(param_1 + 8);
  if (uVar12 != 0) {
    do {
      uVar10 = uVar10 + 1;
    } while (uVar10 < uVar12);
  }
  switch(uVar2) {
  case 1:
    sVar5 = strlen(__s);
    pcVar11 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    sVar6 = strlen(pcVar11 + sVar5 + 1);
    atoi(pcVar11 + sVar5 + 1 + sVar6 + 1);
    iVar7 = get_smsc(param_1[3],__s,pcVar11);
    uVar4 = *param_1;
    param_1[3] = iVar7;
    if (iVar7 == 0) {
      uVar9 = 0x80000001;
    }
    else {
      param_1[1] = 1;
      strlen(__s);
      uVar9 = 0x80000001;
    }
    break;
  case 2:
    sVar5 = strlen(__s);
    pcVar11 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    sVar6 = strlen(pcVar11 + sVar5 + 1);
    atoi(pcVar11 + sVar5 + 1 + sVar6 + 1);
    iVar7 = get_smsc(param_1[3],__s,pcVar11);
    uVar4 = *param_1;
    param_1[3] = iVar7;
    if (iVar7 == 0) {
      uVar9 = 0x80000002;
    }
    else {
      param_1[1] = 2;
      strlen(__s);
      uVar9 = 0x80000002;
    }
    break;
  default:
    goto switchD_0001089c_caseD_3;
  case 4:
    uVar10 = param_1[1] - 2;
    if (uVar10 != 0) {
      uVar10 = 1;
    }
    if (param_1[1] == 9) {
      uVar10 = 0;
    }
    else {
      uVar10 = uVar10 & 1;
    }
    if (uVar10 == 0) {
      *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
      lVar8 = random();
      uVar4 = __modsi3(lVar8,DAT_00010bbc);
      iVar7 = decode_sub_sm(param_1,__s,uVar12,uVar4,uVar3);
      if (iVar7 == 0) {
        return;
      }
      if (iVar7 == -1) {
        uVar4 = *param_1;
      }
      else {
        if (iVar7 != -2) {
          return;
        }
        uVar4 = *param_1;
      }
      uVar9 = 0x80000004;
    }
    else {
      uVar4 = *param_1;
      uVar9 = 0x80000004;
    }
    break;
  case 6:
    return_msg(*param_1,0x80000006,0,uVar3,0,0);
    smpp_srv_conn_free(param_1);
    return;
  case 9:
    sVar5 = strlen(__s);
    pcVar11 = __s + sVar5 + 1;
    sVar5 = strlen(pcVar11);
    sVar6 = strlen(pcVar11 + sVar5 + 1);
    atoi(pcVar11 + sVar5 + 1 + sVar6 + 1);
    iVar7 = get_smsc(param_1[3],__s,pcVar11);
    uVar4 = *param_1;
    param_1[3] = iVar7;
    if (iVar7 == 0) {
      uVar9 = 0x80000009;
    }
    else {
      param_1[1] = 9;
      strlen(__s);
      uVar9 = 0x80000009;
    }
    break;
  case 0x15:
    uVar4 = *param_1;
    uVar9 = 0x80000015;
  }
  return_msg(uVar4,uVar9);
switchD_0001089c_caseD_3:
  return;
}


/* 00010bc0 smpp_srv_conn_callback */

void smpp_srv_conn_callback(int *param_1,uint param_2)

{
  ssize_t sVar1;
  
  if ((param_2 & 8) != 0) {
    smpp_srv_conn_free();
    return;
  }
  memset(param_1 + 4,0,4000);
  sVar1 = recv(*param_1,param_1 + 4,4000,0);
  if (sVar1 < 1) {
    close(*param_1);
    return;
  }
  handle_smpp_msg(param_1);
  return;
}


/* 00010c24 smpp_srv_accept_callback */

void smpp_srv_accept_callback(int param_1)

{
  int iVar1;
  FILE *__stream;
  int *__s;
  int iVar2;
  socklen_t local_2c;
  sockaddr sStack_28;
  
  local_2c = 0x10;
  iVar1 = accept(*(int *)(param_1 + 0xfcc),&sStack_28,&local_2c);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00010cd0 /* accept failed: %m\n */);
  }
  else {
    __s = (int *)malloc(DAT_00010cd4);
    memset(__s,0,DAT_00010cd4);
    iVar2 = *(int *)(param_1 + 0xfd0);
    if (*(int *)(param_1 + 0xfdc) != 0) {
      __s[0x3f1] = *(int *)(param_1 + 0xfdc);
    }
    *(int **)(param_1 + 0xfdc) = __s;
    __s[3] = iVar2;
    *__s = iVar1;
    __s[2] = param_1;
    memcpy(__s + 0x3ed,&sStack_28,0x10);
    register_sock(iVar1,1,__s,DAT_00010cd8);
  }
  return;
}


/* 00010cdc smpp_api_init */

undefined4 smpp_api_init(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  char *pcVar3;
  size_t sVar4;
  int iVar5;
  FILE *pFVar6;
  int iVar7;
  undefined2 local_24;
  undefined1 uStack_22;
  undefined1 uStack_21;
  in_addr local_20;
  
  pcVar3 = (char *)getsyscfg(DAT_00010e00 /* SMPP_PORT */);
  uVar2 = (uint16_t)DAT_00010e04;
  if ((pcVar3 != (char *)0x0) && (sVar4 = strlen(pcVar3), sVar4 != 0)) {
    iVar5 = atoi(pcVar3);
    uVar2 = (uint16_t)iVar5;
  }
  memset(&local_24,0,0x10);
  _local_24 = CONCAT22(_uStack_22,2);
  uVar2 = htons(uVar2);
  _local_24 = CONCAT13((char)(uVar2 >> 8),CONCAT12((char)uVar2,local_24));
  iVar5 = tcp_bind(0xffffffff,&local_24,0x10);
  if (iVar5 < 0) {
    pFVar6 = (FILE *)_reent_stderr();
    pcVar3 = inet_ntoa(local_20);
    uVar2 = ntohs((uint16_t)((uint)_local_24 >> 0x10));
    fprintf(pFVar6,DAT_00010e08 /* cannot bind address: %s:%d: %m\n */,pcVar3,(uint)uVar2);
  }
  else {
    iVar7 = listen(iVar5,5);
    uVar1 = DAT_00010e0c;
    if (-1 < iVar7) {
      *(int *)(param_1 + 0xfcc) = iVar5;
      register_sock(iVar5,1,param_1,uVar1);
      return 0;
    }
    pFVar6 = (FILE *)_reent_stderr();
    fprintf(pFVar6,DAT_00010e10 /* cannot listen: %m\n */);
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 00010e14 getdate */

tm * getdate(char *__string)

{
  tm *ptVar1;
  int iVar2;
  time_t local_8;
  
  local_8 = time((time_t *)0x0);
  ptVar1 = localtime(&local_8);
  iVar2 = ptVar1->tm_year;
  if (100 < iVar2) {
    iVar2 = iVar2 + -100;
  }
  sprintf(DAT_00010e84,DAT_00010e80 /* %02d%02d%02d%02d%02d */,iVar2,ptVar1->tm_mon + 1,ptVar1->tm_mday,ptVar1->tm_hour,
          ptVar1->tm_min);
  return (tm *)*DAT_00010e88;
}


/* 00010e8c send_sms */

void send_sms(undefined4 param_1,undefined4 param_2,uint param_3,undefined4 param_4,
             undefined4 param_5,size_t param_6,undefined4 param_7,void *param_8)

{
  size_t sVar1;
  char acStack_fb4 [4000];
  
  sprintf(acStack_fb4,DAT_00010f0c /* SMS%d %d %s %d %d %d  */,param_2,param_4,param_5,param_3 & 0xff,param_6,param_7);
  sVar1 = strlen(acStack_fb4);
  memcpy(acStack_fb4 + sVar1,param_8,param_6);
  sendto_ata(param_1,sVar1 + param_6,acStack_fb4);
  return;
}


/* 00010f10 do_next_sms */

void do_next_sms(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  if (((param_2[9] != 0) || (param_2[2] != 0)) &&
     (iVar1 = *(int *)(param_1 + 0xfd4), iVar2 = iVar1, iVar1 != 0)) {
    do {
      if ((*(int *)(iVar2 + 0xc) == *param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        param_2[9] = 1;
        *(int **)(iVar2 + 4) = param_2;
        iVar1 = *(int *)(iVar2 + 0xc);
        goto LAB_00010fd8;
      }
      iVar2 = *(int *)(iVar2 + 0xd08);
    } while (iVar2 != 0);
    while (iVar2 = iVar1, iVar2 != 0) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        param_2[8] = *(int *)(iVar2 + 0xcf0);
        *(undefined4 *)(iVar2 + 0xcfc) = 1;
        param_2[9] = 1;
        *(int **)(iVar2 + 4) = param_2;
        iVar1 = *param_2;
        *(int *)(iVar2 + 0xc) = iVar1;
LAB_00010fd8:
        send_sms(param_1,iVar1,*(undefined1 *)(iVar2 + 0xe5),*(undefined4 *)(iVar2 + 0x9c),
                 iVar2 + 0xa4,*(uint *)(iVar2 + 0xe4) >> 0x10,*(undefined4 *)(iVar2 + 0xcec),
                 iVar2 + 0xe8);
        return;
      }
      iVar1 = *(int *)(iVar2 + 0xd08);
    }
  }
  return;
}


/* 00011018 free_sms_send */

void free_sms_send(void *param_1)

{
  destroy_timer(*(undefined4 *)((int)param_1 + 0xd04));
  free(param_1);
  return;
}


/* 00011034 del_sms_send */

void del_sms_send(int *param_1)

{
  int iVar1;
  int iVar2;
  int *__ptr;
  int *piVar3;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar2 = *(int *)(*param_1 + 8);
  __ptr = *(int **)(iVar2 + 0xfd4);
  *(int *)(param_1[1] + 0xc) = *(int *)(param_1[1] + 0xc) + -1;
  if (__ptr == param_1) {
    iVar1 = __ptr[0x341];
    *(int *)(iVar2 + 0xfd4) = __ptr[0x342];
    destroy_timer(iVar1);
  }
  else {
    piVar3 = __ptr;
    if (__ptr[0x342] == 0) {
      return;
    }
    while (__ptr = (int *)piVar3[0x342], __ptr != param_1) {
      piVar3 = __ptr;
      if (__ptr[0x342] == 0) {
        return;
      }
    }
    iVar2 = __ptr[0x341];
    piVar3[0x342] = __ptr[0x342];
    destroy_timer(iVar2);
  }
  free(__ptr);
  return;
}


/* 000110c0 check_sms_count */

undefined4 check_sms_count(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *UNRECOVERED_JUMPTABLE;
  int iVar4;
  
  iVar4 = 0;
  iVar2 = *(int *)(param_1 + 0xfd4);
  iVar1 = iVar2;
  if (param_3 != -1) {
    for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
      if (*(int *)(iVar1 + 0xcf0) == param_3) {
        return 1;
      }
    }
  }
  if (param_2 == 0) {
    for (; iVar2 != 0; iVar2 = *(int *)(iVar2 + 0xd08)) {
      if ((*(int *)(iVar2 + 0xc) == 0) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar4 = iVar4 + 1;
      }
    }
    if (iVar4 + *DAT_0001118c * -5 < 0 == SBORROW4(iVar4,*DAT_0001118c * 5)) {
      return 0;
    }
  }
  else if (iVar2 != 0) {
    do {
      if ((*(int *)(iVar2 + 0xc) == param_2) && (*(int *)(iVar2 + 0xcfc) == 0)) {
        iVar4 = iVar4 + 1;
      }
      iVar2 = *(int *)(iVar2 + 0xd08);
    } while (iVar2 != 0);
    if (9 < iVar4) {
      return 0;
    }
  }
                    /* WARNING: Could not recover jumptable at 0x00011188. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar3 = (*UNRECOVERED_JUMPTABLE)(1);
  return uVar3;
}


/* 00011190 get_smsc_by_line */

int * get_smsc_by_line(int param_1,int param_2)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0xfd0);
  while( true ) {
    if (piVar1 == (int *)0x0) {
      return (int *)0x0;
    }
    if (*piVar1 == param_2) break;
    piVar1 = (int *)piVar1[10];
  }
  return piVar1;
}


/* 000111bc get_list_smsc */

int get_list_smsc(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = DAT_000111fc;
  if (param_1 == 0) {
    return 0;
  }
  do {
    if ((*(int *)(param_1 + 0x24) != 0) && (*(int *)(param_1 + 0xc) < iVar2)) {
      iVar1 = param_1;
      iVar2 = *(int *)(param_1 + 0xc);
    }
    param_1 = *(int *)(param_1 + 0x28);
  } while (param_1 != 0);
  return iVar1;
}


/* 00011200 get_smsc_by_line_and_udh */

void get_smsc_by_line_and_udh(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (param_2 != 0) {
    get_smsc_by_line();
    return;
  }
  if (param_3 != -1) {
    for (iVar1 = *(int *)(param_1 + 0xfd4); iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xd08)) {
      if (*(int *)(iVar1 + 0xcf0) == param_3) {
        return;
      }
    }
  }
  iVar1 = get_idle_smsc(*(undefined4 *)(param_1 + 0xfd0),0);
  if (iVar1 == 0) {
    get_list_smsc(*(undefined4 *)(param_1 + 0xfd0));
    return;
  }
  return;
}


/* 00011274 get_idle_smsc */

int * get_idle_smsc(int *param_1,int param_2)

{
  int iVar1;
  
  if (param_1 != (int *)0x0) {
    do {
      iVar1 = *param_1;
      if (param_2 == 0) {
        if (iVar1 != 0) goto LAB_000112a8;
      }
      else if ((iVar1 != 0) && (*(char *)(param_2 + iVar1) == '\0')) {
LAB_000112a8:
        if (param_1[2] == 1) {
          return param_1;
        }
      }
      param_1 = (int *)param_1[10];
    } while (param_1 != (int *)0x0);
  }
  return (int *)0x0;
}


/* 000112c8 get_sms_send_by_id */

int get_sms_send_by_id(int param_1,int param_2)

{
  if (param_1 != 0) {
    do {
      if (*(int *)(param_1 + 0x9c) == param_2) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


/* 000112f0 get_sms_send_by_line_and_cmgs */

int get_sms_send_by_line_and_cmgs(int param_1,int param_2,int param_3)

{
  if (param_1 != 0) {
    do {
      if ((*(int *)(param_1 + 0xc) == param_2) && (*(int *)(param_1 + 0xd00) == param_3)) {
        return param_1;
      }
      param_1 = *(int *)(param_1 + 0xd08);
    } while (param_1 != 0);
  }
  return 0;
}


/* 00011324 sendto_ata */

undefined4 sendto_ata(int *param_1,size_t param_2,void *param_3)

{
  ssize_t sVar1;
  undefined4 uVar2;
  
  sVar1 = sendto(*param_1,param_3,param_2,0x40,(sockaddr *)(param_1 + 3),param_1[7]);
  if (sVar1 < 0) {
    uVar2 = 0xffffffff;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}


/* 00011368 random_smsc */

void random_smsc(int param_1,int param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    return;
  }
  if (*(int *)(param_2 + 0x28) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x28);
  while (iVar1 != 0) {
    if (*(int *)(param_1 + 0x28) == param_2) {
      *(undefined4 *)(param_1 + 0x28) = *(undefined4 *)(param_2 + 0x28);
      *(undefined4 *)(param_2 + 0x28) = 0;
    }
    param_1 = *(int *)(param_1 + 0x28);
    iVar1 = *(int *)(param_1 + 0x28);
  }
  *(int *)(param_1 + 0x28) = param_2;
  return;
}


/* 000113b8 FUN_000113b8 */

void FUN_000113b8(int param_1,char *param_2)

{
  int iVar1;
  int *__string;
  char *pcVar2;
  tm *ptVar3;
  size_t sVar4;
  char *__s;
  size_t sVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int local_968;
  int local_964;
  undefined4 local_960;
  int local_95c;
  undefined4 local_958;
  int local_954;
  undefined4 local_950;
  undefined4 local_94c;
  undefined4 local_948;
  int local_944;
  char acStack_940 [32];
  undefined1 auStack_920 [1024];
  char acStack_520 [1024];
  char acStack_120 [256];
  
  iVar1 = strncmp(param_2,DAT_000118d0 /* GSMSTATUS */,9);
  if (iVar1 == 0) {
    sscanf(param_2,DAT_000118d4 /* GSMSTATUS%d %d */,&local_944,&local_948);
    iVar1 = get_smsc_by_line(param_1,local_944);
    if (iVar1 == 0) {
      return;
    }
    *(undefined4 *)(iVar1 + 4) = local_948;
    return;
  }
  iVar1 = strncmp(param_2,DAT_000118d8 /* DELIVER */,7);
  if (iVar1 == 0) {
    sscanf(param_2,DAT_000118dc /* DELIVER%d %d %d */,&local_94c,&local_950,&local_954);
    __string = (int *)get_sms_send_by_line_and_cmgs
                                (*(undefined4 *)(param_1 + 0xfd4),local_94c,local_950);
    if (__string == (int *)0x0) {
      return;
    }
    iVar1 = *__string;
    if ((iVar1 != 0) && ((char)__string[0x39] != '\0')) {
      pcVar2 = (char *)memset(acStack_120,0,0x100);
      ptVar3 = getdate(pcVar2);
      iVar6 = *(int *)(iVar1 + 0xc);
      if (local_954 == 0) {
        uVar9 = *(undefined4 *)(iVar6 + 0x14);
        uVar8 = *(undefined4 *)(iVar6 + 0x10);
      }
      else {
        uVar9 = *(undefined4 *)(iVar6 + 0x14);
        uVar8 = *(undefined4 *)(iVar6 + 0x10);
      }
      pcVar2 = DAT_000118e0 /* id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:DELIVRD err:0 Text:%.20s */;
      if (local_954 != 0) {
        pcVar2 = DAT_000118e4 /* id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:501 Text:%.20s */;
      }
      sprintf(acStack_120,pcVar2,__string[0x27],uVar8,uVar9,__string + 0x328,ptVar3,__string + 0x3a)
      ;
      sVar4 = strlen(acStack_120);
      encode_deliver_sm(iVar1,0,__string + 0x29,sVar4,acStack_120,*(char *)((int)__string + 0xcab),
                        __string + 0x32b,4);
    }
  }
  else {
    iVar1 = strncmp(param_2,DAT_000118e8 /* SMSSTATUS */,9);
    if (iVar1 != 0) {
      iVar1 = strncmp(param_2,DAT_000118f4 /* LINESTATUS */,10);
      if (iVar1 == 0) {
        sscanf(param_2,DAT_000118f8 /* LINESTATUS%d %d */,&local_944,&local_968);
        iVar1 = get_smsc_by_line(param_1,local_944);
        if (iVar1 == 0) {
          return;
        }
        if (local_968 != 0) {
          *(undefined4 *)(iVar1 + 0x24) = 0;
        }
        *(int *)(iVar1 + 8) = local_968;
        if (local_968 == 0) {
          return;
        }
        do_next_sms(param_1,iVar1);
        return;
      }
      iVar1 = strncmp(param_2,DAT_000118fc /* RECEIVE */,7);
      if (iVar1 != 0) {
        return;
      }
      memset(acStack_520,0,0x400);
      memset(auStack_920,0,0x400);
      iVar1 = *(int *)(param_1 + 0xfdc);
      local_944 = atoi(param_2 + 7);
      pcVar2 = strchr(param_2 + 7,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      sscanf(pcVar2 + 1,DAT_00011900 /* %s  */,auStack_920);
      pcVar2 = strchr(pcVar2 + 1,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      iVar6 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      sVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x20);
      if (pcVar2 == (char *)0x0) {
        return;
      }
      memcpy(acStack_520,pcVar2 + 1,sVar4);
      for (; iVar1 != 0; iVar1 = *(int *)(iVar1 + 0xfc4)) {
        iVar7 = **(int **)(iVar1 + 0xc);
        if (((iVar7 == 0) || (iVar7 == local_944)) &&
           (*(int *)(iVar1 + 4) == 9 || *(int *)(iVar1 + 4) == 1)) {
          pcVar2 = (char *)(*(int **)(iVar1 + 0xc))[6];
          if (*DAT_00011904 != 0) {
            sprintf(acStack_940,DAT_00011908 /* L%d_GSM_NUMBER */,local_944);
            __s = (char *)getsyscfg(acStack_940);
            if ((__s != (char *)0x0) && (sVar5 = strlen(__s), sVar5 != 0)) {
              pcVar2 = __s;
            }
          }
          encode_deliver_sm(iVar1,iVar6,auStack_920,sVar4,acStack_520,0,pcVar2,0);
        }
      }
      return;
    }
    sscanf(param_2,DAT_000118ec /* SMSSTATUS%d %d %d %d */,&local_958,&local_95c,&local_960,&local_964);
    __string = (int *)get_sms_send_by_id(*(undefined4 *)(param_1 + 0xfd4),local_958);
    if (__string == (int *)0x0) {
      return;
    }
    iVar1 = *__string;
    if (iVar1 == 0) {
      return;
    }
    if (local_95c == 1) {
      *(int *)(*(int *)(iVar1 + 0xc) + 0x14) = *(int *)(*(int *)(iVar1 + 0xc) + 0x14) + 1;
      random_smsc(*(undefined4 *)(param_1 + 0xfd0),__string[1]);
      *(undefined4 *)(__string[1] + 0x24) = 0;
      __string[0x340] = local_964;
      return;
    }
    if (local_95c == 0) {
      return;
    }
    if (local_95c != 2) {
      return;
    }
    ptVar3 = getdate((char *)__string);
    iVar6 = __string[1];
    uVar9 = *(undefined4 *)(param_1 + 0xfd0);
    __string[0x33f] = 0;
    *(undefined4 *)(iVar6 + 0x24) = 0;
    random_smsc(uVar9,iVar6);
    sprintf(acStack_520,DAT_000118f0 /* id:%d sub:%d dlvrd:%d submit date:%s done date:%s stat:UNDELIV err:%d Text:%.20s */,local_958,*(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x10),
            *(undefined4 *)(*(int *)(iVar1 + 0xc) + 0x14),__string + 0x328,ptVar3,local_960,
            __string + 0x3a);
    sVar4 = strlen(acStack_520);
    encode_deliver_sm(iVar1,0,__string + 0x29,sVar4,acStack_520,*(char *)((int)__string + 0xcab),
                      __string + 0x32b,4);
  }
  del_sms_send(__string);
  return;
}


/* 0001190c FUN_0001190c */

void FUN_0001190c(undefined4 param_1,uint param_2,int param_3)

{
  bool bVar1;
  ssize_t sVar2;
  int *piVar3;
  int iVar4;
  socklen_t local_fcc;
  undefined1 auStack_fc8 [4000];
  sockaddr sStack_28;
  
  if ((param_2 & 1) != 0) {
    memset(auStack_fc8,0,4000);
    memset(&sStack_28,0,0x10);
    local_fcc = 0x10;
    iVar4 = 0;
    while (sVar2 = recvfrom(param_3,auStack_fc8,4000,0,&sStack_28,&local_fcc), sVar2 < 0) {
      piVar3 = __errno_location();
      if (*piVar3 != 0xb) {
        return;
      }
      bVar1 = 4 < iVar4;
      iVar4 = iVar4 + 1;
      if (bVar1) {
        return;
      }
    }
    FUN_000113b8(param_1,auStack_fc8,sVar2);
  }
  return;
}


/* 000119c8 smsc_conn_ata_init */

int * smsc_conn_ata_init(int param_1)

{
  undefined4 uVar1;
  uint16_t uVar2;
  hostent *phVar3;
  int __fd;
  int iVar4;
  int *__s;
  int iVar5;
  char **ppcVar6;
  sockaddr local_28;
  
  iVar5 = 0;
  phVar3 = gethostbyname(DAT_00011b04 /* 127.0.0.1 */);
  if (((phVar3 != (hostent *)0x0) && (ppcVar6 = phVar3->h_addr_list, *ppcVar6 != (char *)0x0)) &&
     (__fd = socket(2,2,0), -1 < __fd)) {
    memset(&local_28,0,0x10);
    local_28.sa_family._0_1_ = 2;
    local_28.sa_family._1_1_ = 0;
    inet_pton(2,DAT_00011b04 /* 127.0.0.1 */,local_28.sa_data + 2);
    uVar2 = htons((uint16_t)DAT_00011b08);
    local_28.sa_data[1] = (char)(uVar2 >> 8);
    local_28.sa_data[0] = (char)uVar2;
    iVar4 = bind(__fd,&local_28,0x10);
    if (-1 < iVar4) {
      __s = (int *)calloc(0xfe0,1);
      memset(__s,0,0xfe0);
      memcpy(__s + 4,*ppcVar6,4);
      uVar2 = htons((uint16_t)DAT_00011b0c);
      *(char *)((int)__s + 0xf) = (char)(uVar2 >> 8);
      __s[7] = 0x10;
      *(char *)((int)__s + 0xe) = (char)uVar2;
      *__s = __fd;
      __s[0x3f4] = param_1;
      uVar1 = DAT_00011b10;
      if (param_1 != 0) {
        do {
          param_1 = *(int *)(param_1 + 0x28);
          iVar5 = iVar5 + 1;
        } while (param_1 != 0);
      }
      __s[1] = iVar5;
      register_sock(__fd,1,__s,uVar1);
      return __s;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 00011b14 smsc_init */

void * smsc_init(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  void *pvVar5;
  int *piVar6;
  char *__s;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  
  pcVar2 = (char *)getsyscfg(DAT_00011c60 /* SMPP_ENABLE */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = strcmp(pcVar2,DAT_00011c64), iVar3 != 0)) {
    pcVar2 = (char *)getsyscfg(DAT_00011c68 /* TELPORT */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_00011c6c = iVar3;
    }
    pcVar2 = (char *)getsyscfg(DAT_00011c70 /* SMPP_GNUM_EN */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_00011c74 = iVar3;
    }
    pcVar2 = (char *)getsyscfg(DAT_00011c78 /* SMPP_ID */);
    if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
      pvVar5 = calloc(0x2c,1);
      pcVar2 = strdup(pcVar2);
      uVar7 = DAT_00011c7c /* SMPP_KEY */;
      *(char **)((int)pvVar5 + 0x18) = pcVar2;
      pcVar2 = (char *)getsyscfg(uVar7);
      if ((pcVar2 != (char *)0x0) || (sVar4 = strlen((char *)0x0), sVar4 != 0)) {
        pcVar2 = strdup(pcVar2);
        *(char **)((int)pvVar5 + 0x1c) = pcVar2;
      }
      piVar1 = DAT_00011c6c;
      iVar3 = 1;
      if (0 < *DAT_00011c6c) {
        do {
          piVar6 = (int *)calloc(0x2c,1);
          *piVar6 = iVar3;
          sVar4 = strlen(*(char **)((int)pvVar5 + 0x18));
          __s = (char *)malloc(sVar4 + 3);
          pcVar2 = DAT_00011c80 /* %s%02d */;
          uVar7 = *(undefined4 *)((int)pvVar5 + 0x18);
          piVar6[6] = (int)__s;
          iVar9 = iVar3 + 1;
          sprintf(__s,pcVar2,uVar7,iVar3);
          pcVar2 = strdup(*(char **)((int)pvVar5 + 0x1c));
          iVar8 = *piVar1;
          piVar6[10] = *(int *)((int)pvVar5 + 0x28);
          piVar6[7] = (int)pcVar2;
          *(int **)((int)pvVar5 + 0x28) = piVar6;
          iVar3 = iVar9;
        } while (iVar9 <= iVar8);
      }
      return pvVar5;
    }
  }
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


/* 00011c84 __mlibc_main */

void __mlibc_main(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __status;
  
  __mlibc_init();
  __status = main(param_1,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


/* 00011cac _start */

void _start(void)

{
  int __status;
  int in_stack_00000000;
  
  __status = __mlibc_main(in_stack_00000000,&stack0x00000004,
                          &stack0x00000008 + in_stack_00000000 * 4);
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}


/* 00011cc8 __modsi3 */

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


/* 00011d9c __div0 */

void __div0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


