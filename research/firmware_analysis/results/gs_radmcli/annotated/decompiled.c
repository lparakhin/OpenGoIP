/* 00010020 fwd_release */

void fwd_release(void *param_1)

{
  unregister_sock(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000100e0);
  unregister_sock(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000100e4);
  unregister_sock(*(undefined4 *)((int)param_1 + 0x218),param_1,DAT_000100e8);
  unregister_sock(*(undefined4 *)((int)param_1 + 0x218),param_1,DAT_000100ec);
  if (*(int *)((int)param_1 + 4) != 0) {
    free(*(void **)((int)param_1 + 4));
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    free(*(void **)((int)param_1 + 8));
  }
  close(*(int *)((int)param_1 + 0xc));
  close(*(int *)((int)param_1 + 0x218));
  free(param_1);
  return;
}


/* 000100f0 psock_write_callback */

void psock_write_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  ssize_t sVar1;
  
  sVar1 = send(*(int *)(param_1 + 0x218),(void *)(param_1 + *(int *)(param_1 + 0x214) + 0x10),
               *(int *)(param_1 + 0x210) - *(int *)(param_1 + 0x214),0);
  if (sVar1 < 0) {
    fwd_release(param_1);
  }
  else {
    *(int *)(param_1 + 0x214) = *(int *)(param_1 + 0x214) + sVar1;
    if (*(int *)(param_1 + 0x214) == *(int *)(param_1 + 0x210)) {
      *(undefined4 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x214) = 0;
      register_sock(*(undefined4 *)(param_1 + 0xc),1,param_1,DAT_000101e0,sVar1,param_3,param_2);
      unregister_sock(*(undefined4 *)(param_1 + 0x218),param_1,DAT_000101e4);
    }
  }
  return;
}


/* 000101e8 tsock_read_callback */

void tsock_read_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  
  __n = recv(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x10),0x200,0);
  if ((int)__n < 1) {
    fwd_release(param_1);
  }
  else {
    rc4_crypt(*(undefined4 *)(param_1 + 4),param_1 + 0x10,__n,param_1 + 0x10,__n,param_3,param_2);
    *(size_t *)(param_1 + 0x210) = __n;
    sVar1 = send(*(int *)(param_1 + 0x218),(void *)(param_1 + 0x10),__n,0);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        fwd_release(param_1);
        return;
      }
      __stream = (FILE *)_reent_stderr();
      fprintf(__stream,DAT_00010350 /* %s():%d: CHECK POINT\n */,DAT_00010354 /* tsock_read_callback */,0x65);
      sVar1 = 0;
    }
    *(ssize_t *)(param_1 + 0x214) = sVar1;
    if (*(int *)(param_1 + 0x214) < *(int *)(param_1 + 0x210)) {
      unregister_sock(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00010358);
      register_sock(*(undefined4 *)(param_1 + 0x218),4,param_1,DAT_0001035c);
    }
    else {
      *(undefined4 *)(param_1 + 0x210) = 0;
      *(undefined4 *)(param_1 + 0x214) = 0;
    }
  }
  return;
}


/* 00010360 tsock_write_callback */

void tsock_write_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  ssize_t sVar1;
  
  sVar1 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + *(int *)(param_1 + 0x420) + 0x21c),
               *(int *)(param_1 + 0x41c) - *(int *)(param_1 + 0x420),0);
  if (sVar1 < 0) {
    fwd_release(param_1);
  }
  else {
    *(int *)(param_1 + 0x420) = *(int *)(param_1 + 0x420) + sVar1;
    if (*(int *)(param_1 + 0x420) == *(int *)(param_1 + 0x41c)) {
      *(undefined4 *)(param_1 + 0x41c) = 0;
      *(undefined4 *)(param_1 + 0x420) = 0;
      register_sock(*(undefined4 *)(param_1 + 0x218),1,param_1,DAT_00010450,sVar1,param_3,param_2);
      unregister_sock(*(undefined4 *)(param_1 + 0xc),param_1,DAT_00010454);
    }
  }
  return;
}


/* 00010458 psock_read_callback */

void psock_read_callback(int param_1,undefined4 param_2,undefined4 param_3)

{
  size_t __n;
  ssize_t sVar1;
  int *piVar2;
  
  __n = recv(*(int *)(param_1 + 0x218),(void *)(param_1 + 0x21c),0x200,0);
  if ((int)__n < 1) {
    fwd_release(param_1);
  }
  else {
    rc4_crypt(*(undefined4 *)(param_1 + 8),param_1 + 0x21c,__n,param_1 + 0x21c,__n,param_3,param_2);
    *(size_t *)(param_1 + 0x41c) = __n;
    sVar1 = send(*(int *)(param_1 + 0xc),(void *)(param_1 + 0x21c),__n,0x40);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        fwd_release(param_1);
        return;
      }
      sVar1 = 0;
    }
    *(ssize_t *)(param_1 + 0x420) = sVar1;
    if (*(int *)(param_1 + 0x420) < *(int *)(param_1 + 0x41c)) {
      unregister_sock(*(undefined4 *)(param_1 + 0x218),param_1,DAT_000105a4);
      register_sock(*(undefined4 *)(param_1 + 0xc),4,param_1,DAT_000105a8);
    }
    else {
      *(undefined4 *)(param_1 + 0x41c) = 0;
      *(undefined4 *)(param_1 + 0x420) = 0;
    }
  }
  return;
}


/* 000105ac do_forward */

void do_forward(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  FILE *__stream;
  undefined4 *__s;
  
  __stream = (FILE *)_reent_stderr();
  fprintf(__stream,DAT_00010678 /* do_forwrd: tsock=%d psock=%d\n */,param_2,param_3);
  __s = (undefined4 *)malloc(0x424);
  memset(__s,0,0x424);
  __s[3] = param_2;
  __s[0x86] = param_3;
  __s[2] = param_4;
  __s[1] = param_5;
  *__s = param_1;
  register_sock(param_2,1,__s,DAT_0001067c);
  register_sock(param_3,1,__s,DAT_00010680);
  return;
}


/* 00010684 parse_addr */

undefined4 parse_addr(char *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  char *pcVar2;
  hostent *phVar3;
  FILE *pFVar4;
  int iVar5;
  undefined4 local_2c;
  
  pcVar2 = strchr(param_1,0x3a);
  if (pcVar2 == (char *)0x0) {
    local_2c = 0xffffffff;
  }
  else {
    *pcVar2 = '\0';
    phVar3 = gethostbyname(param_1);
    if (phVar3 == (hostent *)0x0) {
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_000107d0 /* gethostbyname(%s):%m\n */,param_1);
      local_2c = 0xffffffff;
    }
    else if (*phVar3->h_addr_list == (char *)0x0) {
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_000107d4 /* can not get ip\n */);
      local_2c = 0xffffffff;
    }
    else {
      memcpy(param_2 + 4,*phVar3->h_addr_list,4);
      iVar5 = atoi(pcVar2 + 1);
      uVar1 = htons((uint16_t)iVar5);
      param_2[2] = (char)uVar1;
      param_2[3] = (char)(uVar1 >> 8);
      *param_2 = 2;
      param_2[1] = 0;
      local_2c = 0;
    }
  }
  return local_2c;
}


/* 000107d8 parse_arg */

undefined4 parse_arg(char *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  size_t sVar2;
  size_t sVar3;
  int iVar4;
  char *local_24;
  int local_20;
  
  if (*param_1 == '\0') {
    return 0;
  }
  sVar2 = strspn(param_1,DAT_000109a4 /* 1234567890 */);
  sVar3 = strlen(param_1);
  if (sVar2 == sVar3) {
    iVar4 = atoi(param_1);
    uVar1 = htons((uint16_t)iVar4);
    param_2[2] = (char)uVar1;
    param_2[3] = (char)(uVar1 >> 8);
  }
  else {
    sVar2 = strspn(param_1,DAT_000109a8 /* 1234567890. */);
    sVar3 = strlen(param_1);
    if (sVar2 != sVar3) {
      return 0xffffffff;
    }
    local_20 = 0;
    for (local_24 = param_1; *local_24 != '\0'; local_24 = local_24 + 1) {
      if (*local_24 == '.') {
        if (local_20 == 3) {
          *local_24 = '\0';
          local_24 = local_24 + 1;
          break;
        }
        local_20 = local_20 + 1;
      }
    }
    iVar4 = inet_aton(param_1,(in_addr *)(param_2 + 4));
    if (iVar4 == 0) {
      return 0xffffffff;
    }
    *param_2 = 2;
    param_2[1] = 0;
    if (*local_24 != '\0') {
      iVar4 = atoi(local_24);
      uVar1 = htons((uint16_t)iVar4);
      param_2[2] = (char)uVar1;
      param_2[3] = (char)(uVar1 >> 8);
    }
  }
  return 0;
}


/* 000109ac build_id */

char * build_id(char *param_1)

{
  char cVar1;
  char *pcVar2;
  FILE *pFVar3;
  char *local_1c;
  char *local_18;
  char *local_14;
  
  local_18 = DAT_00010b98;
  local_14 = param_1;
  while (pcVar2 = local_18, *local_14 != '\0') {
    if ((*local_14 == '$') && (local_14[1] == '{')) {
      local_1c = local_18;
      local_14 = local_14 + 2;
      while ((*local_14 != '\0' && (*local_14 != '}'))) {
        cVar1 = *local_14;
        local_14 = local_14 + 1;
        *local_18 = cVar1;
        local_18 = local_18 + 1;
      }
      if (*local_14 == '}') {
        local_14 = local_14 + 1;
      }
      *local_18 = '\0';
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00010b9c /* getsyscfg: %s\n */,pcVar2);
      local_18 = (char *)getsyscfg(pcVar2);
      if (local_18 != (char *)0x0) {
        while (*local_18 != '\0') {
          cVar1 = *local_18;
          local_18 = local_18 + 1;
          *local_1c = cVar1;
          local_1c = local_1c + 1;
        }
      }
      local_18 = local_1c;
    }
    else {
      cVar1 = *local_14;
      local_14 = local_14 + 1;
      *local_18 = cVar1;
      local_18 = local_18 + 1;
    }
  }
  *local_18 = '\0';
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_00010ba0 /* build id=%s\n */,DAT_00010b98);
  return DAT_00010b98;
}


/* 00010ba4 main */

undefined4 main(int param_1,int param_2)

{
  uint16_t uVar1;
  char *pcVar2;
  int iVar3;
  FILE *pFVar4;
  undefined4 local_68;
  int local_64;
  int local_60;
  char *local_5c;
  char *local_58;
  char *local_54;
  short local_50 [8];
  short local_40 [8];
  short local_30;
  uint16_t local_2e;
  in_addr local_2c [3];
  int local_20;
  int local_1c;
  
  local_58 = (char *)0x0;
  local_60 = 1;
  local_64 = 0;
  local_20 = param_2;
  local_1c = param_1;
  memset(&local_30,0,0x10);
  memset(local_40,0,0x10);
  memset(local_50,0,0x10);
  pcVar2 = (char *)getsyscfg(DAT_000111a4 /* RADMIN_KEY */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    local_54 = DAT_000111a8 /* dbl#admin */;
  }
  else {
    local_54 = strdup(pcVar2);
  }
  pcVar2 = (char *)getsyscfg(DAT_000111ac /* RADMIN_ID */);
  if ((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) {
    local_5c = (char *)getsyscfg(DAT_000111b0);
  }
  else {
    local_5c = (char *)build_id(pcVar2);
  }
  if (local_5c != (char *)0x0) {
    local_58 = strdup(local_5c);
  }
  pcVar2 = (char *)getsyscfg(DAT_000111b4 /* RADMIN_SERVER */);
  if ((pcVar2 != (char *)0x0) && (iVar3 = inet_aton(pcVar2,local_2c), iVar3 != 0)) {
    local_30 = 2;
  }
  pcVar2 = (char *)getsyscfg(DAT_000111b8 /* RADMIN_PORT */);
  if (pcVar2 != (char *)0x0) {
    iVar3 = atoi(pcVar2);
    local_2e = htons((uint16_t)iVar3);
  }
  pFVar4 = (FILE *)_reent_stderr();
  fprintf(pFVar4,DAT_000111bc /* radmcli: arg=%s\n */,*(undefined4 *)(local_20 + 4));
  do {
    if (local_1c <= local_60) {
      if ((local_30 == 0) ||
         (((local_40[0] == 0 && (local_50[0] == 0)) || (local_58 == (char *)0x0)))) {
        pFVar4 = (FILE *)_reent_stderr();
        fprintf(pFVar4,DAT_000111e0 /* usage: radmc -r <remote_ip>:<port> -al <RADMIN_local_ip>:<port> -ll <RLOGIN_local_ip>:<port> -k <encrypt_key> -i <id> -t <timeout>\n */);
        local_68 = 0xffffffff;
      }
      else {
        pFVar4 = (FILE *)_reent_stderr();
        pcVar2 = inet_ntoa(local_2c[0]);
        uVar1 = ntohs(local_2e);
        fprintf(pFVar4,DAT_000111e4 /* version:2.0\nremote addr: %s:%d\n */,pcVar2,(uint)uVar1);
        app_init(local_1c,local_20,0,DAT_000111e8 /* radmc */);
        iVar3 = radmcs_create(&local_30,local_40,local_50,local_54,local_58,local_64);
        if (iVar3 == 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_000111ec /* cannot create radmc\n */);
          local_68 = 0xffffffff;
        }
        else {
          app_run();
          local_68 = 0;
        }
      }
      return local_68;
    }
    iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111c0);
    if (iVar3 == 0) {
      local_60 = local_60 + 1;
      iVar3 = parse_addr(*(undefined4 *)(local_60 * 4 + local_20),&local_30);
      if (iVar3 < 0) {
        pFVar4 = (FILE *)_reent_stderr();
        fprintf(pFVar4,DAT_000111c4 /* invailid address: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
        return 0xffffffff;
      }
    }
    else {
      iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111c8 /* -al */);
      if (iVar3 == 0) {
        local_60 = local_60 + 1;
        iVar3 = parse_addr(*(undefined4 *)(local_60 * 4 + local_20),local_40);
        if (iVar3 != 0) {
          pFVar4 = (FILE *)_reent_stderr();
          fprintf(pFVar4,DAT_000111c4 /* invailid address: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
          return 0xffffffff;
        }
      }
      else {
        iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111cc /* -ll */);
        if (iVar3 == 0) {
          local_60 = local_60 + 1;
          iVar3 = parse_addr(*(undefined4 *)(local_60 * 4 + local_20),local_50);
          if (iVar3 != 0) {
            pFVar4 = (FILE *)_reent_stderr();
            fprintf(pFVar4,DAT_000111c4 /* invailid address: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
            return 0xffffffff;
          }
        }
        else {
          iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111d0);
          if (iVar3 == 0) {
            local_60 = local_60 + 1;
            local_54 = *(char **)(local_60 * 4 + local_20);
          }
          else {
            iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111d4);
            if (iVar3 == 0) {
              local_60 = local_60 + 1;
              local_58 = *(char **)(local_60 * 4 + local_20);
            }
            else {
              iVar3 = strcmp(*(char **)(local_60 * 4 + local_20),DAT_000111d8);
              if (iVar3 == 0) {
                local_60 = local_60 + 1;
                local_64 = atoi(*(char **)(local_60 * 4 + local_20));
              }
              else {
                pFVar4 = (FILE *)_reent_stderr();
                fprintf(pFVar4,DAT_000111dc /* cannot parse arg: %s\n */,*(undefined4 *)(local_60 * 4 + local_20));
              }
            }
          }
        }
      }
    }
    local_60 = local_60 + 1;
  } while( true );
}


/* 000111f0 radmc_reset */

void radmc_reset(int param_1)

{
  if (*(int *)(param_1 + 0x30) != 0) {
    free(*(void **)(param_1 + 0x30));
    *(undefined4 *)(param_1 + 0x30) = 0;
  }
  unregister_sock(*(undefined4 *)(param_1 + 0x34),param_1,DAT_0001126c);
  if (0 < *(int *)(param_1 + 0x34)) {
    close(*(int *)(param_1 + 0x34));
    *(undefined4 *)(param_1 + 0x34) = 0xffffffff;
  }
  return;
}


/* 00011270 radmc_release */

void radmc_release(void *param_1)

{
  FILE *__stream;
  
  if (param_1 != (void *)0x0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_00011334 /* radmc_release\n */);
    radmc_reset(param_1);
    free(*(void **)((int)param_1 + 0x2c));
    if (*(int *)((int)param_1 + 0x3c) != 0) {
      destroy_timer(*(undefined4 *)((int)param_1 + 0x3c));
    }
    free(param_1);
    if (*(void **)*DAT_00011338 == param_1) {
      *(undefined4 *)*DAT_00011338 = 0;
    }
    if (*(void **)(*DAT_00011338 + 4) == param_1) {
      *(undefined4 *)(*DAT_00011338 + 4) = 0;
    }
  }
  return;
}


/* 0001133c radmc_callback */

void radmc_callback(int param_1,uint param_2,undefined4 param_3)

{
  uint16_t uVar1;
  char *pcVar2;
  FILE *__stream;
  int iVar3;
  undefined1 uStack_2d;
  void *local_2c;
  ssize_t local_28;
  int local_24;
  undefined4 local_20;
  uint local_1c;
  int local_18;
  
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x49,DAT_000115e8 /* data com */);
  if ((local_1c & 8) == 0) {
    local_28 = recv(*(int *)(local_18 + 0x34),&uStack_2d,1,2);
    if (-1 < local_28) {
      if (local_28 == 0) {
        dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x54,DAT_000115f4 /* recv error:%m */);
        radmc_reset(local_18);
      }
      else {
        stop_timer(*(undefined4 *)(local_18 + 0x3c));
        start_timer(*(undefined4 *)(local_18 + 0x3c),0xffffffff);
        dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x62,DAT_000115f8 /* data come, connect to local addr */);
        unregister_sock(*(undefined4 *)(local_18 + 0x34),local_18,DAT_000115fc);
        local_24 = socket(2,1,6);
        if (local_24 < 0) {
          dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x67,DAT_00011600 /* cannot create socket: %m\n */);
          radmc_reset(local_18);
        }
        else {
          iVar3 = connect(local_24,(sockaddr *)(local_18 + 0x14),0x10);
          if (iVar3 < 0) {
            pcVar2 = inet_ntoa((in_addr)*(in_addr_t *)(local_18 + 0x18));
            uVar1 = ntohs(*(uint16_t *)(local_18 + 0x16));
            dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x72,DAT_00011604 /* cannot connect to %s:%d: %m\n */,pcVar2,uVar1);
            if (0 < local_24) {
              close(local_24);
              local_24 = -1;
            }
            radmc_reset(local_18);
          }
          else {
            local_2c = malloc(0x408);
            rc4_setup(local_2c,*(undefined4 *)(local_18 + 0x24),*(undefined4 *)(local_18 + 0x28));
            __stream = (FILE *)_reent_stderr();
            fprintf(__stream,DAT_00011608 /* do forward\n */);
            do_forward(local_18,*(undefined4 *)(local_18 + 0x34),local_24,
                       *(undefined4 *)(local_18 + 0x30),local_2c);
          }
        }
      }
      goto LAB_000115b4;
    }
  }
  dlog(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x4c,DAT_000115f4 /* recv error:%m */);
  radmc_reset(local_18);
LAB_000115b4:
  iVar3 = radmc_reconnect(local_18);
  if (iVar3 < 0) {
    checkpoint(0,DAT_000115ec /* radmc_callback */,DAT_000115f0 /* radmc.c */,0x84);
    radmc_release(local_18);
  }
  return;
}


/* 0001160c radmc_reconnect */

undefined4 radmc_reconnect(int param_1)

{
  int iVar1;
  uint16_t uVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  void *pvVar6;
  ssize_t sVar7;
  undefined4 local_124;
  char acStack_120 [256];
  size_t local_20;
  int local_1c;
  int local_18;
  
  local_18 = param_1;
  local_1c = socket(2,1,6);
  if (local_1c < 0) {
    uVar3 = _reent_stderr();
    dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0x93,uVar3,DAT_000118f4 /* cannot create socket: %m\n */);
    local_124 = 0xffffffff;
  }
  else {
    iVar4 = connect(local_1c,(sockaddr *)(local_18 + 4),0x10);
    iVar1 = local_18;
    if (iVar4 < 0) {
      close(local_1c);
      pcVar5 = inet_ntoa((in_addr)*(in_addr_t *)(local_18 + 8));
      uVar2 = ntohs(*(uint16_t *)(local_18 + 6));
      dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0x9a,DAT_00011900 /* cannot connect to %s:%d: %m\n */,pcVar5,uVar2);
      local_124 = 0xffffffff;
    }
    else {
      *(int *)(local_18 + 0x34) = local_1c;
      pvVar6 = malloc(0x408);
      *(void **)(iVar1 + 0x30) = pvVar6;
      if (*(int *)(local_18 + 0x30) == 0) {
        checkpoint(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xa3);
        local_124 = 0xffffffff;
      }
      else {
        rc4_setup(*(undefined4 *)(local_18 + 0x30),*(undefined4 *)(local_18 + 0x24),
                  *(undefined4 *)(local_18 + 0x28));
        if (*(int *)(local_18 + 0x38) == 0) {
          local_20 = sprintf(acStack_120,DAT_0001190c /* TELNET: %s\n */,*(undefined4 *)(local_18 + 0x2c));
          dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xaf,DAT_00011910 /* send RLOGIN: %s */,*(undefined4 *)(local_18 + 0x2c));
        }
        else {
          local_20 = sprintf(acStack_120,DAT_00011904 /* RADMIN: %s\n */,*(undefined4 *)(local_18 + 0x2c));
          dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xab,DAT_00011908 /* send RADMIN: %s */,*(undefined4 *)(local_18 + 0x2c));
        }
        rc4_crypt(*(undefined4 *)(local_18 + 0x30),acStack_120,local_20);
        sVar7 = send(*(int *)(local_18 + 0x34),acStack_120,local_20,0);
        if (sVar7 < 0) {
          radmc_reset(local_18);
          dlog(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xb5,DAT_00011914 /* send error: %m\n */);
          local_124 = 0xffffffff;
        }
        else {
          register_sock(local_1c,1,local_18,DAT_00011918);
          if (*(int *)(local_18 + 0x3c) != 0) {
            checkpoint(0,DAT_000118f8 /* radmc_reconnect */,DAT_000118fc /* radmc.c */,0xbe);
            stop_timer(*(undefined4 *)(local_18 + 0x3c));
            start_timer(*(undefined4 *)(local_18 + 0x3c),0xffffffff);
          }
          local_124 = 0;
        }
      }
    }
  }
  return local_124;
}


/* 0001191c radmc_keepalive */

void radmc_keepalive(undefined4 param_1)

{
  radmc_timeout_callback(param_1);
  return;
}


/* 0001193c radmc_timeout_callback */

void radmc_timeout_callback(undefined4 param_1)

{
  int iVar1;
  
  checkpoint(0,DAT_00011998 /* radmc_timeout_callback */,DAT_0001199c /* radmc.c */,0xeb);
  radmc_reset(param_1);
  iVar1 = radmc_reconnect(param_1);
  if (iVar1 < 0) {
    checkpoint(0,DAT_00011998 /* radmc_timeout_callback */,DAT_0001199c /* radmc.c */,0xee);
  }
  return;
}


/* 000119a0 radmc_create */

void * radmc_create(void *param_1,void *param_2,char *param_3,char *param_4,undefined4 param_5,
                   int param_6)

{
  char *pcVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  void *local_2c;
  
  local_2c = malloc(0x40);
  memset(local_2c,0,0x40);
  memcpy((void *)((int)local_2c + 4),param_1,0x10);
  memcpy((void *)((int)local_2c + 0x14),param_2,0x10);
  *(undefined4 *)((int)local_2c + 0x38) = param_5;
  pcVar1 = strdup(param_3);
  *(char **)((int)local_2c + 0x24) = pcVar1;
  sVar2 = strlen(param_3);
  *(size_t *)((int)local_2c + 0x28) = sVar2;
  pcVar1 = strdup(param_4);
  *(char **)((int)local_2c + 0x2c) = pcVar1;
  if (param_6 < 1) {
    uVar3 = _create_timer(30000,local_2c,DAT_00011b10,DAT_00011b14 /* radmc_keepalive */);
    *(undefined4 *)((int)local_2c + 0x3c) = uVar3;
  }
  else {
    uVar3 = _create_timer(param_6 * 1000,local_2c,DAT_00011b10,DAT_00011b14 /* radmc_keepalive */);
    *(undefined4 *)((int)local_2c + 0x3c) = uVar3;
  }
  iVar4 = radmc_reconnect(local_2c);
  if (iVar4 < 0) {
    checkpoint(0,DAT_00011b18 /* radmc_create */,DAT_00011b1c /* radmc.c */,0x10a);
    radmc_release(local_2c);
    local_2c = (void *)0x0;
  }
  return local_2c;
}


/* 00011b20 radmcs_create */

int radmcs_create(undefined4 param_1,short *param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint16_t uVar1;
  void *pvVar2;
  FILE *pFVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar7 = DAT_00011cf4;
  pvVar2 = calloc(0xc,1);
  *piVar7 = (int)pvVar2;
  if (*param_2 != 0) {
    pFVar3 = (FILE *)_reent_stderr();
    pcVar4 = inet_ntoa((in_addr)*(in_addr_t *)(param_2 + 2));
    uVar1 = ntohs(param_2[1]);
    fprintf(pFVar3,DAT_00011cf8 /* RADMIN local addr: %s:%d\n */,pcVar4,(uint)uVar1);
    piVar7 = (int *)*DAT_00011cf4;
    iVar5 = radmc_create(param_1,param_2,param_4,param_5,1,param_6);
    *piVar7 = iVar5;
    if (*piVar7 == 0) {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00011cfc /* cannot create radmc\n */);
      return 0;
    }
  }
  if (*param_3 != 0) {
    pFVar3 = (FILE *)_reent_stderr();
    pcVar4 = inet_ntoa((in_addr)*(in_addr_t *)(param_3 + 2));
    uVar1 = ntohs(param_3[1]);
    fprintf(pFVar3,DAT_00011d00 /* RLOGIN local addr: %s:%d\n */,pcVar4,(uint)uVar1);
    iVar5 = *DAT_00011cf4;
    uVar6 = radmc_create(param_1,param_3,param_4,param_5,0,param_6);
    *(undefined4 *)(iVar5 + 4) = uVar6;
    if (*(int *)(iVar5 + 4) == 0) {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00011cfc /* cannot create radmc\n */);
      return 0;
    }
  }
  return *DAT_00011cf4;
}


/* 00011d04 find_registered_sock */

int find_registered_sock(int param_1,int param_2,int param_3)

{
  int local_20;
  
  local_20 = 0;
  while( true ) {
    if (*DAT_00011df0 <= local_20) {
      return -1;
    }
    if (((param_1 == *(int *)(local_20 * 8 + *DAT_00011df4)) &&
        (param_2 == *(int *)(local_20 * 0xc + *DAT_00011df8))) &&
       (param_3 == *(int *)(local_20 * 0xc + *DAT_00011df8 + 4))) break;
    local_20 = local_20 + 1;
  }
  return local_20;
}


/* 00011dfc unregister_object */

void unregister_object(int param_1)

{
  int iVar1;
  undefined4 local_18;
  
  local_18 = 0;
  while( true ) {
    if (*DAT_00011ed0 <= local_18) break;
    if (param_1 == *(int *)(local_18 * 0xc + *DAT_00011ed4)) {
      *(undefined4 *)(local_18 * 8 + *DAT_00011ed8) = 0xffffffff;
      iVar1 = local_18 * 8 + *DAT_00011ed8;
      *(undefined1 *)(iVar1 + 4) = 0;
      *(undefined1 *)(iVar1 + 5) = 0;
      *DAT_00011edc = *DAT_00011edc + 1;
    }
    local_18 = local_18 + 1;
  }
  scheduler_delete_all(DAT_00011ee0,param_1);
  return;
}


/* 00011ee4 unregister_sock */

void unregister_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = find_registered_sock(param_1,param_2,param_3);
  if (-1 < iVar1) {
    *(undefined4 *)(iVar1 * 8 + *DAT_00011f78) = 0xffffffff;
    iVar1 = iVar1 * 8 + *DAT_00011f78;
    *(undefined1 *)(iVar1 + 4) = 0;
    *(undefined1 *)(iVar1 + 5) = 0;
    *DAT_00011f7c = *DAT_00011f7c + 1;
  }
  return;
}


/* 00011f80 register_sock */

int register_sock(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined1 uVar1;
  int iVar2;
  void *pvVar3;
  undefined4 uVar4;
  int iVar5;
  
  iVar2 = find_registered_sock(param_1,param_3,param_4);
  uVar1 = (undefined1)((uint)param_2 >> 8);
  if (-1 < iVar2) {
    iVar5 = iVar2 * 8 + *DAT_000121b8;
    *(char *)(iVar5 + 4) = (char)param_2;
    *(undefined1 *)(iVar5 + 5) = uVar1;
    return iVar2;
  }
  if (*DAT_000121c0 < *DAT_000121bc + 1) {
    iVar2 = *DAT_000121c0 + 0x10;
    pvVar3 = realloc((void *)*DAT_000121b8,iVar2 * 8);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *DAT_000121b8 = (int)pvVar3;
    pvVar3 = realloc((void *)*DAT_000121c4,iVar2 * 0xc);
    if (pvVar3 == (void *)0x0) {
      return -1;
    }
    *DAT_000121c4 = (int)pvVar3;
    *DAT_000121c0 = iVar2;
  }
  *(undefined4 *)(*DAT_000121bc * 8 + *DAT_000121b8) = param_1;
  iVar2 = *DAT_000121bc * 8 + *DAT_000121b8;
  *(char *)(iVar2 + 4) = (char)param_2;
  *(undefined1 *)(iVar2 + 5) = uVar1;
  *(undefined4 *)(*DAT_000121bc * 0xc + *DAT_000121c4) = param_3;
  *(undefined4 *)(*DAT_000121bc * 0xc + *DAT_000121c4 + 4) = param_4;
  iVar2 = *DAT_000121bc;
  iVar5 = *DAT_000121c4;
  uVar4 = addr_to_name(param_4);
  *(undefined4 *)(iVar2 * 0xc + iVar5 + 8) = uVar4;
  *DAT_000121bc = *DAT_000121bc + 1;
  return *DAT_000121bc;
}


/* 000121c8 pfd_defragment */

undefined4 pfd_defragment(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int local_20;
  int local_1c;
  
  local_20 = 0;
  local_1c = 0;
  do {
    if (*DAT_00012344 <= local_1c) {
LAB_00012258:
      for (; local_1c < *DAT_00012344; local_1c = local_1c + 1) {
        if (*(int *)(local_1c * 8 + *DAT_00012348) != -1) {
          puVar1 = (undefined4 *)(local_20 * 8 + *DAT_00012348);
          puVar3 = (undefined4 *)(local_1c * 8 + *DAT_00012348);
          uVar4 = puVar3[1];
          *puVar1 = *puVar3;
          puVar1[1] = uVar4;
          puVar1 = (undefined4 *)(local_20 * 0xc + *DAT_0001234c);
          puVar3 = (undefined4 *)(local_1c * 0xc + *DAT_0001234c);
          param_1 = *puVar3;
          uVar4 = puVar3[1];
          uVar2 = puVar3[2];
          *puVar1 = param_1;
          puVar1[1] = uVar4;
          puVar1[2] = uVar2;
          local_20 = local_20 + 1;
        }
      }
      *DAT_00012350 = 0;
      *DAT_00012344 = local_20;
      return param_1;
    }
    if (*(int *)(local_1c * 8 + *DAT_00012348) == -1) {
      local_20 = local_1c;
      local_1c = local_1c + 1;
      goto LAB_00012258;
    }
    local_1c = local_1c + 1;
  } while( true );
}


/* 00012354 sigio_handler */

void sigio_handler(undefined4 param_1)

{
  signal(0xd,DAT_00012394);
  dlog(0,DAT_0001239c /* sigio_handler */,DAT_000123a0 /* app.c */,200,DAT_00012398 /* SIGPIPE! */,param_1);
  return;
}


/* 000123a4 send_debug_message */

void send_debug_message(void *param_1,size_t param_2)

{
  if (*DAT_0001241c != 0) {
    dlog(0,DAT_00012424 /* send_debug_message */,DAT_00012428 /* app.c */,0xd6,DAT_00012420 /* sending info to debug server... */);
    sendto(*DAT_0001242c,param_1,param_2,0,(sockaddr *)*DAT_0001241c,*DAT_00012430);
  }
  return;
}


/* 00012730 app_init */

undefined4 app_init(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  void *pvVar4;
  undefined4 local_ac;
  size_t local_a8;
  undefined1 auStack_a4 [128];
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  undefined4 local_18;
  
  local_24 = param_4;
  local_20 = param_3;
  local_1c = param_2;
  local_18 = param_1;
  if (param_3 != 0) {
    iVar2 = FUN_0001389c(param_1,param_2,param_3);
    if (iVar2 < 0) {
                    /* WARNING: Subroutine does not return */
      exit(-1);
    }
    FUN_00013fcc(local_20,local_24);
    FUN_0001419c(local_20);
  }
  btrace_init();
  pcVar3 = getenv(DAT_000128a0 /* DEBUG_SERVER */);
  if (pcVar3 != (char *)0x0) {
    local_a8 = 0x80;
    pcVar3 = getenv(DAT_000128a0 /* DEBUG_SERVER */);
    iVar2 = sock_aton(pcVar3,auStack_a4,&local_a8);
    puVar1 = DAT_000128a4;
    if (iVar2 == 0) {
      local_ac = 1;
      pvVar4 = malloc(local_a8);
      *puVar1 = pvVar4;
      memcpy((void *)*DAT_000128a4,auStack_a4,local_a8);
      *DAT_000128a8 = local_a8;
      iVar2 = socket((uint)*(ushort *)*DAT_000128a4,2,0);
      *DAT_000128ac = iVar2;
      setsockopt(*DAT_000128ac,1,6,&local_ac,4);
    }
  }
  scheduler_init(DAT_000128b0);
  signal(0xd,DAT_000128b4);
  atexit(DAT_000128b8);
  return 0;
}


/* 000128bc FUN_000128bc */

void FUN_000128bc(int param_1)

{
  int iVar1;
  uint local_1c;
  int local_18;
  int local_14;
  
  local_18 = 0;
  local_14 = param_1;
  while ((local_18 < *DAT_00012b90 && (local_14 != 0))) {
    iVar1 = local_18 * 8 + *DAT_00012b94;
    if ((*(char *)(iVar1 + 6) != '\0' || (int)((uint)*(byte *)(iVar1 + 7) << 0x18) >> 0x10 != 0) &&
       (-1 < *(int *)(local_18 * 8 + *DAT_00012b94))) {
      local_1c = 0;
      if (((*(byte *)(local_18 * 8 + *DAT_00012b94 + 6) & 1) != 0) ||
         ((*(byte *)(local_18 * 8 + *DAT_00012b94 + 6) & 2) != 0)) {
        local_1c = 1;
      }
      if ((*(byte *)(local_18 * 8 + *DAT_00012b94 + 6) & 4) != 0) {
        local_1c = local_1c | 4;
      }
      if ((*(ushort *)(local_18 * 8 + *DAT_00012b94 + 6) & 0xfff8) != 0) {
        local_1c = local_1c | 8;
        dlog(0,DAT_00012b9c /* dispatch_sock_events */,DAT_00012ba0 /* app.c */,0x1d4,DAT_00012b98 /* error: %d */,
             *(undefined4 *)(local_18 * 8 + *DAT_00012b94));
      }
      iVar1 = log_function_enter(*(undefined4 *)(local_18 * 0xc + *DAT_00012ba4 + 4));
      if (iVar1 != 0) {
        (**(code **)(local_18 * 0xc + *DAT_00012ba4 + 4))
                  (*(undefined4 *)(local_18 * 0xc + *DAT_00012ba4),local_1c,
                   *(undefined4 *)(local_18 * 8 + *DAT_00012b94));
      }
      log_function_exit(*(undefined4 *)(local_18 * 0xc + *DAT_00012ba4 + 4));
      iVar1 = local_18 * 8 + *DAT_00012b94;
      *(undefined1 *)(iVar1 + 6) = 0;
      *(undefined1 *)(iVar1 + 7) = 0;
      local_14 = local_14 + -1;
    }
    local_18 = local_18 + 1;
  }
  return;
}


/* 00012ba8 app_run */

uint app_run(int param_1)

{
  int iVar1;
  undefined4 local_18;
  
  while (*DAT_00012ce0 == 0) {
    if (*DAT_00012ce4 != 0) {
      pfd_defragment(param_1);
    }
    iVar1 = poll((pollfd *)*DAT_00012ce8,*DAT_00012cec,0);
    if (0 < iVar1) {
      FUN_000128bc(iVar1);
    }
    if (iVar1 < 0) {
      logsyserr(0,DAT_00012cf0 /* app_run */,DAT_00012cf4 /* app.c */,0x1eb);
    }
    iVar1 = timer_check_timeout();
    if (*DAT_00012ce4 != 0) {
      pfd_defragment();
    }
    param_1 = poll((pollfd *)*DAT_00012ce8,*DAT_00012cec,iVar1);
    if (0 < param_1) {
      param_1 = FUN_000128bc(param_1);
    }
  }
  for (local_18 = 0; local_18 < 1000; local_18 = local_18 + 1) {
    timer_check_timeout();
  }
  return *DAT_00012ce0 & 0xffff;
}


/* 00012cf8 _app_schedule */

void _app_schedule(void)

{
  int iVar1;
  
  if (*DAT_00012d58 != 0) {
    pfd_defragment();
  }
  iVar1 = poll((pollfd *)*DAT_00012d5c,*DAT_00012d60,0);
  if (0 < iVar1) {
    FUN_000128bc(iVar1);
  }
  timer_check_timeout();
  return;
}


/* 00012d64 app_quit */

void app_quit(uint param_1)

{
  *DAT_00012d94 = param_1 & 0xffff | 0xff0000;
  return;
}


/* 00012d98 FUN_00012d98 */

int * FUN_00012d98(int *param_1,char *param_2,size_t param_3)

{
  size_t sVar1;
  int iVar2;
  int *local_20;
  int *local_14;
  
  local_14 = param_1;
  do {
    if (*local_14 == 0) {
      if (param_2 == (char *)0x0) {
        local_20 = local_14;
      }
      else {
        local_20 = (int *)0x0;
      }
      return local_20;
    }
    if ((int)param_3 < 1) {
      if ((param_2 != (char *)0x0) && (iVar2 = strcmp((char *)*local_14,param_2), iVar2 == 0)) {
        return local_14;
      }
    }
    else {
      sVar1 = strlen((char *)*local_14);
      if ((sVar1 == param_3) && (iVar2 = strncmp((char *)*local_14,param_2,param_3), iVar2 == 0)) {
        return local_14;
      }
    }
    local_14 = local_14 + 5;
  } while( true );
}


/* 00012e8c FUN_00012e8c */

int * FUN_00012e8c(int *param_1,char param_2)

{
  int *local_14;
  
  local_14 = param_1;
  while( true ) {
    if (*local_14 == 0) {
      return (int *)0x0;
    }
    if ((char)local_14[1] == param_2) break;
    local_14 = local_14 + 5;
  }
  return local_14;
}


/* 00012efc FUN_00012efc */

int * FUN_00012efc(char *param_1)

{
  int iVar1;
  int *local_18;
  
  local_18 = (int *)*DAT_00012fa4;
  while( true ) {
    if (local_18 == (int *)0x0) {
      return (int *)0x0;
    }
    if (((char *)*local_18 == param_1) ||
       (((param_1 != (char *)0x0 && (*local_18 != 0)) &&
        (iVar1 = strcmp((char *)*local_18,param_1), iVar1 == 0)))) break;
    local_18 = (int *)local_18[5];
  }
  return local_18;
}


/* 00012fa8 FUN_00012fa8 */

int FUN_00012fa8(int param_1,int *param_2,char param_3)

{
  int local_20;
  
  for (local_20 = 0;
      (*(char *)(param_1 + local_20) != '\0' && (*(char *)(param_1 + local_20) != param_3));
      local_20 = local_20 + 1) {
  }
  if (param_2 != (int *)0x0) {
    if (*(char *)(param_1 + local_20) == param_3) {
      *param_2 = param_1 + local_20 + 1;
    }
    else {
      *param_2 = param_1 + local_20;
    }
  }
  return local_20;
}


/* 0001307c FUN_0001307c */

undefined4 FUN_0001307c(int param_1,char *param_2,size_t param_3)

{
  void *__dest;
  undefined4 local_2c;
  uint local_28;
  void *local_20;
  size_t local_1c;
  
  local_20 = *(void **)(param_1 + 0xc);
  local_28 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_20 = malloc(0x10);
    if (local_20 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0xc) = local_20;
  }
  else {
    for (; *(int *)(local_28 * 4 + (int)local_20) != 0; local_28 = local_28 + 1) {
    }
    if ((local_28 & 3) == 0) {
      local_20 = realloc(local_20,local_28 * 4 + 0x10);
      if (local_20 == (void *)0x0) {
        return 0xffffffff;
      }
      *(void **)(param_1 + 0xc) = local_20;
    }
  }
  local_1c = param_3;
  if ((int)param_3 < 1) {
    local_1c = strlen(param_2);
  }
  __dest = malloc(local_1c + 1);
  if (__dest == (void *)0x0) {
    local_2c = 0xffffffff;
  }
  else {
    memcpy(__dest,param_2,local_1c);
    *(undefined1 *)((int)__dest + local_1c) = 0;
    *(void **)(local_28 * 4 + (int)local_20) = __dest;
    *(undefined4 *)((local_28 + 1) * 4 + (int)local_20) = 0;
    local_2c = 0;
  }
  return local_2c;
}


/* 00013238 FUN_00013238 */

undefined4 FUN_00013238(int param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_40;
  uint local_3c;
  char *local_38;
  char acStack_34 [20];
  uint *local_20;
  size_t local_1c;
  byte *local_18;
  int local_14;
  
  local_20 = *(uint **)(param_1 + 0x10);
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    local_20 = (uint *)malloc(0x10);
    if (local_20 == (uint *)0x0) {
      return 0xffffffff;
    }
    local_3c = 0;
    *(uint **)(local_14 + 0x10) = local_20;
  }
  else {
    local_3c = *local_20;
    if ((local_3c & 3) == 0) {
      local_20 = (uint *)realloc(local_20,local_3c * 4 + 0x10);
      if (local_20 == (uint *)0x0) {
        return 0xffffffff;
      }
      *(uint **)(local_14 + 0x10) = local_20;
    }
  }
  while (iVar1 = isspace((uint)*local_18), iVar1 != 0) {
    local_18 = local_18 + 1;
  }
  if ((int)local_1c < 1) {
    local_1c = strlen((char *)local_18);
  }
  while (iVar1 = isspace((uint)local_18[local_1c - 1]), iVar1 != 0) {
    local_1c = local_1c - 1;
  }
  if ((local_1c == 0) || (0x13 < (int)local_1c)) {
    local_40 = 0xffffffff;
  }
  else {
    memcpy(acStack_34,local_18,local_1c);
    acStack_34[local_1c] = '\0';
    uVar2 = strtol(acStack_34,&local_38,0);
    local_20[local_3c + 1] = uVar2;
    if ((local_38 == acStack_34) || (*local_38 != '\0')) {
      local_40 = 0xffffffff;
    }
    else {
      *local_20 = local_3c + 1;
      local_40 = 0;
    }
  }
  return local_40;
}


/* 00013484 FUN_00013484 */

undefined4 FUN_00013484(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


/* 000134d8 FUN_000134d8 */

undefined4 FUN_000134d8(int param_1,undefined4 param_2)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(undefined4 **)(param_1 + 0x10) = param_2;
  return 0;
}


/* 00013538 FUN_00013538 */

undefined4 FUN_00013538(int param_1)

{
  void *pvVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    pvVar1 = malloc(4);
    *(void **)(param_1 + 0x10) = pvVar1;
  }
  **(int **)(param_1 + 0x10) = **(int **)(param_1 + 0x10) + 1;
  return 0;
}


/* 0001359c FUN_0001359c */

undefined4 FUN_0001359c(int *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *local_28;
  char *local_24;
  undefined4 *local_20;
  char *local_1c;
  int *local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  local_20 = (undefined4 *)FUN_00012efc(*param_1);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)malloc(0x18);
    memset(local_20,0,0x18);
    puVar1 = local_20;
    if (*local_18 != 0) {
      pcVar2 = strdup((char *)*local_18);
      *puVar1 = pcVar2;
    }
    local_20[1] = local_18[3];
    local_20[5] = *DAT_00013894;
    *DAT_00013894 = local_20;
  }
  if ((local_18[3] & 0x80U) == 0) {
    if (local_18[3] == 0) {
      FUN_00013484(local_20,DAT_00013898);
    }
    else if (local_18[3] == 2) {
      local_24 = (char *)strtol(local_1c,&local_28,0);
      if ((local_28 == local_1c) || (*local_28 != '\0')) {
        return 0xffffffff;
      }
      iVar3 = FUN_00013484(local_20,local_1c);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_000134d8(local_20,local_24);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_00013484(local_20,local_1c);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((local_18[3] & 0xffffff7fU) == 0) {
    iVar3 = FUN_00013538(local_20);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  else if ((local_18[3] & 0xffffff7fU) == 2) {
    while (*local_1c != '\0') {
      local_28 = (char *)FUN_00012fa8(local_1c,&local_24,0x2c);
      iVar3 = FUN_0001307c(local_20,local_1c,local_28);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_00013238(local_20,local_1c,local_28);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      local_1c = local_24;
    }
  }
  else {
    while (*local_1c != '\0') {
      local_24 = (char *)FUN_00012fa8(local_1c,&local_28,0x2c);
      FUN_0001307c(local_20,local_1c,local_24);
      local_1c = local_28;
    }
    local_20[4] = local_20[3];
  }
  return 0;
}


/* 0001389c FUN_0001389c */

int FUN_0001389c(int param_1,int param_2,undefined4 param_3)

{
  FILE *pFVar1;
  char *pcVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  byte *pbVar7;
  size_t local_2c;
  byte *local_24;
  int local_20;
  
  local_20 = 0;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          iVar5 = local_20 + 1;
          if (param_1 <= iVar5) {
            return 0;
          }
          pcVar6 = *(char **)(iVar5 * 4 + param_2);
          if (*pcVar6 == '-') break;
          iVar4 = FUN_00012d98(param_3,0,0);
          if (*(int *)(iVar4 + 0xc) == 0) {
            pFVar1 = (FILE *)_reent_stderr();
            fprintf(pFVar1,DAT_00013d80 /* Warning: no argument needed!\n */);
          }
          FUN_0001359c(iVar4,*(undefined4 *)(iVar5 * 4 + param_2));
          local_20 = iVar5;
        }
        local_24 = (byte *)(pcVar6 + 1);
        if (*local_24 == 0x2d) break;
        local_20 = iVar5;
        if (*local_24 == 0) {
          iVar4 = FUN_00012d98(param_3,0,0);
          if (*(int *)(iVar4 + 0xc) == 0) {
            pFVar1 = (FILE *)_reent_stderr();
            fprintf(pFVar1,DAT_00013d80 /* Warning: no argument needed!\n */);
          }
          FUN_0001359c(iVar4,*(undefined4 *)(iVar5 * 4 + param_2));
        }
        else {
          while (*local_24 != 0) {
            pbVar7 = local_24 + 1;
            iVar5 = FUN_00012e8c(param_3,*local_24);
            if (iVar5 == 0) {
              return local_20;
            }
            if ((*(uint *)(iVar5 + 0xc) & 0xffffff7f) == 0) {
              iVar5 = FUN_0001359c(iVar5,DAT_00013d90);
              local_24 = pbVar7;
              if (iVar5 < 0) {
                return -1;
              }
            }
            else {
              if ((*pbVar7 != 0) || (param_1 <= local_20 + 1)) {
                pFVar1 = (FILE *)_reent_stderr();
                fprintf(pFVar1,DAT_00013d8c /* option "-%c" require an argument\n */,(uint)*local_24);
                return -1;
              }
              local_20 = local_20 + 1;
              FUN_0001359c(iVar5,*(undefined4 *)(local_20 * 4 + param_2));
              local_24 = pbVar7;
            }
          }
        }
      }
      pcVar6 = pcVar6 + 2;
      if (*pcVar6 != '\0') break;
      local_20 = local_20 + 2;
      if (local_20 < param_1) {
        iVar5 = FUN_00012d98(param_3,0,0);
        if (*(int *)(iVar5 + 0xc) == 0) {
          pFVar1 = (FILE *)_reent_stderr();
          fprintf(pFVar1,DAT_00013d80 /* Warning: no argument needed!\n */);
        }
        FUN_0001359c(iVar5,*(undefined4 *)(local_20 * 4 + param_2));
      }
    }
    pcVar2 = strchr(pcVar6,0x3d);
    if (pcVar2 == (char *)0x0) {
      local_2c = strlen(pcVar6);
    }
    else {
      local_2c = (int)pcVar2 - (int)pcVar6;
    }
    puVar3 = (undefined4 *)FUN_00012d98(param_3,pcVar6,local_2c);
    if (puVar3 == (undefined4 *)0x0) break;
    if ((puVar3[3] & 0xffffff7f) == 0) {
      if (pcVar2 != (char *)0x0) {
        pFVar1 = (FILE *)_reent_stderr();
        fprintf(pFVar1,DAT_00013d88 /* Warning: option "--%s" should not have an argument\n */,*puVar3);
      }
      iVar4 = FUN_0001359c(puVar3,0);
      local_20 = iVar5;
      if (iVar4 < 0) {
        return -1;
      }
    }
    else if (pcVar2 == (char *)0x0) {
      local_20 = local_20 + 2;
      if ((local_20 == param_1) ||
         ((**(char **)(local_20 * 4 + param_2) == '-' &&
          (*(char *)(*(int *)(local_20 * 4 + param_2) + 1) != '\0')))) {
        pFVar1 = (FILE *)_reent_stderr();
        fprintf(pFVar1,DAT_00013d84 /* option "%s" require an argument\n */,*(undefined4 *)(local_20 * 4 + param_2));
        return -1;
      }
      iVar5 = FUN_0001359c(puVar3,*(undefined4 *)(local_20 * 4 + param_2));
      if (iVar5 < 0) {
        return -1;
      }
    }
    else {
      iVar4 = FUN_0001359c(puVar3,pcVar2 + 1);
      local_20 = iVar5;
      if (iVar4 < 0) {
        return -1;
      }
    }
  }
  return iVar5;
}


/* 00013d94 FUN_00013d94 */

void FUN_00013d94(undefined4 param_1,FILE *param_2)

{
  char *pcVar1;
  int iVar2;
  size_t sVar3;
  undefined4 *puVar4;
  FILE *__stream;
  byte *local_42c;
  byte *local_428;
  byte *local_424;
  byte local_418 [1024];
  FILE *local_18;
  undefined4 local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  memset(local_418,0,0x400);
  while (pcVar1 = fgets((char *)local_418,0x3ff,local_18), pcVar1 != (char *)0x0) {
    local_424 = local_418;
    while (iVar2 = isspace((uint)*local_424), iVar2 != 0) {
      local_424 = local_424 + 1;
    }
    if ((*local_424 != 0x23) && (*local_424 != 0)) {
      sVar3 = strlen((char *)local_424);
      local_428 = local_424 + sVar3;
      do {
        local_428 = local_428 + -1;
        iVar2 = isspace((uint)*local_428);
      } while (iVar2 != 0);
      *local_428 = 0;
      local_42c = (byte *)strchr((char *)local_424,0x3d);
      local_428 = local_42c;
      if (local_42c != (byte *)0x0) {
        *local_42c = 0;
        local_428 = local_42c + 1;
        while( true ) {
          local_42c = local_42c + -1;
          iVar2 = isspace((uint)*local_42c);
          if (iVar2 == 0) break;
          *local_42c = 0;
        }
      }
      puVar4 = (undefined4 *)FUN_00012d98(local_14,local_424,0);
      if (puVar4 == (undefined4 *)0x0) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00013fc8 /* invalid line %d\n */,0);
      }
      else {
        iVar2 = FUN_00012efc(*puVar4);
        if (iVar2 == 0) {
          FUN_0001359c(puVar4,local_428);
        }
      }
    }
  }
  return;
}


/* 00013fcc FUN_00013fcc */

void FUN_00013fcc(int *param_1,undefined4 param_2)

{
  int iVar1;
  char *pcVar2;
  char acStack_ac [128];
  int local_2c;
  char *local_28;
  FILE *local_24;
  int *local_20;
  int *local_1c;
  undefined4 local_18;
  int *local_14;
  
  local_1c = (int *)0x0;
  local_20 = param_1;
  do {
    if (*local_20 == 0) {
LAB_00014034:
      local_18 = param_2;
      local_14 = param_1;
      if ((local_1c == (int *)0x0) || (iVar1 = app_getopt(*local_1c,1,0), iVar1 == 0)) {
        pcVar2 = getenv(DAT_00014190 /* HOME */);
        sprintf(acStack_ac,DAT_00014194 /* %s/.%src */,pcVar2,local_18);
        local_24 = fopen(acStack_ac,DAT_0001418c);
        if (local_24 != (FILE *)0x0) {
          FUN_00013d94(local_14,local_24);
          fclose(local_24);
        }
        sprintf(acStack_ac,DAT_00014198 /* /etc/%s.conf */,local_18);
        local_24 = fopen(acStack_ac,DAT_0001418c);
        if (local_24 != (FILE *)0x0) {
          FUN_00013d94(local_14,local_24);
          fclose(local_24);
        }
      }
      else {
        local_2c = 0;
        while( true ) {
          iVar1 = local_2c;
          local_2c = local_2c + 1;
          local_28 = (char *)app_getopt(*local_1c,1,iVar1);
          if (local_28 == (char *)0x0) break;
          local_24 = fopen(local_28,DAT_0001418c);
          if (local_24 != (FILE *)0x0) {
            FUN_00013d94(local_14,local_24);
            fclose(local_24);
          }
        }
      }
      return;
    }
    if (local_20[3] == 0x7f) {
      local_1c = local_20;
      goto LAB_00014034;
    }
    local_20 = local_20 + 5;
  } while( true );
}


/* 0001419c FUN_0001419c */

void FUN_0001419c(int *param_1)

{
  char *pcVar1;
  int iVar2;
  int *local_18;
  
  for (local_18 = param_1; *local_18 != 0; local_18 = local_18 + 5) {
    if (local_18[2] != 0) {
      pcVar1 = getenv((char *)local_18[2]);
      if (pcVar1 != (char *)0x0) {
        iVar2 = FUN_00012efc(*local_18);
        if ((iVar2 == 0) || (*(int *)(iVar2 + 0xc) == 0)) {
          FUN_0001359c(local_18,pcVar1);
        }
      }
    }
  }
  return;
}


/* 0001424c app_getoptv */

undefined4 app_getoptv(undefined4 param_1)

{
  int iVar1;
  undefined4 local_1c;
  
  iVar1 = FUN_00012efc(param_1);
  if (iVar1 == 0) {
    local_1c = 0;
  }
  else {
    local_1c = *(undefined4 *)(iVar1 + 0x10);
  }
  return local_1c;
}


/* 0001429c app_getopt */

/* WARNING: Restarted to delay deadcode elimination for space: stack */

undefined4 app_getopt(undefined4 param_1,uint param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 local_44;
  undefined4 local_3c;
  int local_38;
  
  iVar1 = FUN_00012efc(param_1);
  if ((param_2 & 2) != 0) {
    if (iVar1 == 0) {
      local_44 = 0;
    }
    else {
      local_44 = *(undefined4 *)(iVar1 + 8);
    }
    *param_3 = local_44;
  }
  if (iVar1 == 0) {
    local_3c = 0;
  }
  else if ((param_2 & 1) == 0) {
    local_3c = *(undefined4 *)(iVar1 + 0xc);
  }
  else if ((*(uint *)(iVar1 + 4) & 0x80) == 0) {
    if (param_3 == (undefined4 *)0x0) {
      local_3c = *(undefined4 *)(iVar1 + 0xc);
    }
    else {
      local_3c = 0;
    }
  }
  else {
    for (local_38 = 0; local_38 < (int)param_3; local_38 = local_38 + 1) {
      if (*(int *)(local_38 * 4 + *(int *)(iVar1 + 0xc)) == 0) {
        return 0;
      }
    }
    local_3c = *(undefined4 *)(local_38 * 4 + *(int *)(iVar1 + 0xc));
  }
  return local_3c;
}


/* 00014440 app_opt_isset */

undefined4 app_opt_isset(undefined4 param_1)

{
  int iVar1;
  long lVar2;
  undefined4 local_24;
  char *local_1c;
  char *local_18;
  undefined4 local_14;
  
  local_14 = param_1;
  local_18 = (char *)app_getopt(param_1,0);
  if (local_18 == (char *)0x0) {
    dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x43e,DAT_00014598 /* %s not set */,local_14);
    local_24 = 0;
  }
  else {
    iVar1 = strcasecmp(local_18,DAT_000145a4 /* true */);
    if (iVar1 == 0) {
      dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x443,DAT_000145a8 /* %s is set */,local_14);
      local_24 = 1;
    }
    else {
      lVar2 = strtol(local_18,&local_1c,0);
      if ((local_1c == local_18) || (lVar2 == 0)) {
        dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x449,DAT_00014598 /* %s not set */,local_14);
        local_24 = 0;
      }
      else {
        dlog(0,DAT_0001459c /* app_opt_isset */,DAT_000145a0 /* app.c */,0x44d,DAT_000145a8 /* %s is set */,local_14);
        local_24 = 1;
      }
    }
  }
  return local_24;
}


/* 000145ac btrace_init */

undefined4 btrace_init(void)

{
  int iVar1;
  char *__file;
  FILE *__stream;
  undefined4 local_1c;
  
  iVar1 = FUN_00015048();
  if (iVar1 == -1) {
    local_1c = 0xffffffff;
  }
  else {
    __file = (char *)FUN_00014674();
    if (__file == (char *)0x0) {
      local_1c = 0xffffffff;
    }
    else {
      iVar1 = open(__file,0);
      if (iVar1 == -1) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_00014670 /*  couldn't open "%s"\n */,__file);
        local_1c = 0xffffffff;
      }
      else {
        FUN_00014718(iVar1);
        free(__file);
        close(iVar1);
        local_1c = 0;
      }
    }
  }
  return local_1c;
}


/* 00014674 FUN_00014674 */

char * FUN_00014674(void)

{
  ssize_t sVar1;
  char *local_218;
  char acStack_214 [256];
  char acStack_114 [256];
  __pid_t local_14;
  
  local_14 = getpid();
  snprintf(acStack_114,0xff,DAT_00014710 /* /proc/%u/exe */,local_14);
  memset(acStack_214,0,0x100);
  sVar1 = readlink(acStack_114,acStack_214,0xff);
  if (sVar1 == -1) {
    perror(DAT_00014714 /* readlink */);
    local_218 = (char *)0x0;
  }
  else {
    local_218 = strdup(acStack_214);
  }
  return local_218;
}


/* 00014718 FUN_00014718 */

undefined4 FUN_00014718(int param_1)

{
  int iVar1;
  FILE *pFVar2;
  undefined4 local_78;
  stat sStack_74;
  int local_1c;
  int local_18;
  int local_14;
  
  local_14 = param_1;
  iVar1 = fstat(param_1,&sStack_74);
  if (iVar1 == -1) {
    perror(DAT_000149e0 /* fstat */);
    local_78 = 0xffffffff;
  }
  else {
    sStack_74.st_ctim.tv_sec = (__time_t)mmap((void *)0x0,sStack_74.st_rdev._4_4_,1,1,local_14,0);
    sStack_74.__unused4 = sStack_74.st_ctim.tv_sec;
    if ((void *)sStack_74.st_ctim.tv_sec == (void *)0xffffffff) {
      perror(DAT_000149e4 /* mmap */);
      local_78 = 0xffffffff;
    }
    else {
      iVar1 = FUN_000149fc(sStack_74.st_ctim.tv_sec);
      if (iVar1 == -1) {
        local_78 = 0xffffffff;
      }
      else {
        sStack_74.st_mtim.tv_nsec = sStack_74.__unused4 + *(int *)(sStack_74.st_ctim.tv_sec + 0x20);
        local_18 = FUN_00014bdc(sStack_74.st_mtim.tv_nsec,
                                *(undefined2 *)(sStack_74.st_ctim.tv_sec + 0x30));
        if (local_18 == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_000149e8 /* no symbols were associated to this file\n */);
          local_78 = 0xffffffff;
        }
        else {
          local_1c = FUN_00014c68(local_18 * 0x28 + sStack_74.st_mtim.tv_nsec);
          if (local_1c == 0) {
            pFVar2 = (FILE *)_reent_stderr();
            fprintf(pFVar2,DAT_000149ec /* the symbol table didn't have an associated string table, wtf??\n */);
            local_78 = 0xffffffff;
          }
          else if (*(int *)(local_1c * 0x28 + sStack_74.st_mtim.tv_nsec + 4) == 3) {
            sStack_74.st_mtim.tv_sec = *(int *)(local_1c * 0x28 + sStack_74.st_mtim.tv_nsec + 0x10);
            sStack_74.st_ctim.tv_nsec = sStack_74.__unused4 + sStack_74.st_mtim.tv_sec;
            sStack_74.__unused5 = FUN_00014c8c(local_18 * 0x28 + sStack_74.st_mtim.tv_nsec);
            if (sStack_74.__unused5 == 0) {
              pFVar2 = (FILE *)_reent_stderr();
              fprintf(pFVar2,DAT_000149f4 /* there were no symbols in the symbol table!\n */);
              local_78 = 0xffffffff;
            }
            else {
              sStack_74.st_mtim.tv_sec =
                   *(int *)(local_18 * 0x28 + sStack_74.st_mtim.tv_nsec + 0x10);
              sStack_74.st_atim.tv_nsec = sStack_74.__unused4 + sStack_74.st_mtim.tv_sec;
              FUN_00014cc0(sStack_74.st_atim.tv_nsec,sStack_74.__unused5,sStack_74.st_ctim.tv_nsec);
              iVar1 = munmap((void *)sStack_74.__unused4,sStack_74.st_rdev._4_4_);
              if (iVar1 == -1) {
                perror(DAT_000149f8 /* munmap */);
                local_78 = 0xffffffff;
              }
              else {
                local_78 = 0;
              }
            }
          }
          else {
            pFVar2 = (FILE *)_reent_stderr();
            fprintf(pFVar2,DAT_000149f0 /* the associated string table for the symbol table is not valid!\n */);
            local_78 = 0xffffffff;
          }
        }
      }
    }
  }
  return local_78;
}


/* 000149fc FUN_000149fc */

undefined4 FUN_000149fc(void *param_1)

{
  int iVar1;
  FILE *pFVar2;
  undefined4 local_18;
  
  iVar1 = memcmp(param_1,DAT_00014bb8,4);
  if (iVar1 == 0) {
    if (*(char *)((int)param_1 + 4) == '\x01') {
      if (*(char *)((int)param_1 + 5) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00014bc4 /* invalid data encoding\n */);
        local_18 = 0xffffffff;
      }
      else if (*(char *)((int)param_1 + 6) == '\0') {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00014bc8 /* invalid ELF file version\n */);
        local_18 = 0xffffffff;
      }
      else if (*(short *)((int)param_1 + 0x10) == 2) {
        if (*(int *)((int)param_1 + 0x14) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_00014bd0 /* wrong version number in ELF file\n */);
          local_18 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x1c) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_00014bd4 /* program header not found\n */);
          local_18 = 0xffffffff;
        }
        else if (*(int *)((int)param_1 + 0x20) == 0) {
          pFVar2 = (FILE *)_reent_stderr();
          fprintf(pFVar2,DAT_00014bd8 /* section header not found\n */);
          local_18 = 0xffffffff;
        }
        else {
          local_18 = 0;
        }
      }
      else {
        pFVar2 = (FILE *)_reent_stderr();
        fprintf(pFVar2,DAT_00014bcc /* not an executable ELF file\n */);
        local_18 = 0xffffffff;
      }
    }
    else {
      pFVar2 = (FILE *)_reent_stderr();
      fprintf(pFVar2,DAT_00014bc0 /* file class not supported\n */);
      local_18 = 0xffffffff;
    }
  }
  else {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_00014bbc /* not a valid ELF file\n */);
    local_18 = 0xffffffff;
  }
  return local_18;
}


/* 00014bdc FUN_00014bdc */

int FUN_00014bdc(int param_1,int param_2)

{
  int local_1c;
  
  local_1c = 0;
  while( true ) {
    if (param_2 <= local_1c) {
      return 0;
    }
    if (*(int *)(local_1c * 0x28 + param_1 + 4) == 2) break;
    local_1c = local_1c + 1;
  }
  return local_1c;
}


/* 00014c68 FUN_00014c68 */

undefined4 FUN_00014c68(int param_1)

{
  return *(undefined4 *)(param_1 + 0x18);
}


/* 00014c8c FUN_00014c8c */

undefined4 FUN_00014c8c(int param_1)

{
  undefined4 uVar1;
  
  uVar1 = __udivsi3(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x24));
  return uVar1;
}


/* 00014cc0 FUN_00014cc0 */

void FUN_00014cc0(int param_1,int param_2,int param_3)

{
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int local_28;
  int local_24;
  
  piVar1 = DAT_00014f24;
  local_28 = 0;
  for (local_24 = 1; local_24 < param_2; local_24 = local_24 + 1) {
    if ((*(byte *)(local_24 * 0x10 + param_1 + 0xc) & 0xf) == 2) {
      local_28 = local_28 + 1;
    }
  }
  pvVar2 = calloc(local_28 + 1,0xc);
  *piVar1 = (int)pvVar2;
  if (*piVar1 != 0) {
    local_24 = 1;
    local_28 = 0;
    do {
      if (param_2 <= local_24) {
        return;
      }
      if (((*(byte *)(local_24 * 0x10 + param_1 + 0xc) & 0xf) == 2) &&
         (*(short *)(local_24 * 0x10 + param_1 + 0xe) != 0)) {
        iVar4 = *DAT_00014f24;
        pcVar3 = strdup((char *)(param_3 + *(int *)(local_24 * 0x10 + param_1)));
        *(char **)(local_28 * 0xc + iVar4) = pcVar3;
        if (*(int *)(local_28 * 0xc + *DAT_00014f24) == 0) {
          perror(DAT_00014f2c /* strdup */);
                    /* WARNING: Subroutine does not return */
          abort();
        }
        *(undefined4 *)(local_28 * 0xc + *DAT_00014f24 + 4) =
             *(undefined4 *)(local_24 * 0x10 + param_1 + 4);
        *(int *)(local_28 * 0xc + *DAT_00014f24 + 8) =
             *(int *)(local_28 * 0xc + *DAT_00014f24 + 4) + *(int *)(local_24 * 0x10 + param_1 + 8);
        local_28 = local_28 + 1;
      }
      local_24 = local_24 + 1;
    } while( true );
  }
  perror(DAT_00014f28 /* calloc */);
                    /* WARNING: Subroutine does not return */
  abort();
}


/* 00014f30 addr_to_name */

undefined4 addr_to_name(uint param_1)

{
  int local_18;
  
  if (*DAT_00015044 != 0) {
    for (local_18 = 0; *(int *)(local_18 * 0xc + *DAT_00015044) != 0; local_18 = local_18 + 1) {
      if ((param_1 < *(uint *)(local_18 * 0xc + *DAT_00015044 + 8)) &&
         (*(uint *)(local_18 * 0xc + *DAT_00015044 + 4) <= param_1)) {
        return *(undefined4 *)(local_18 * 0xc + *DAT_00015044);
      }
    }
  }
  return 0;
}


/* 00015048 FUN_00015048 */

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_00015048(void)

{
  __pid_t _Var1;
  FILE *pFVar2;
  char *pcVar3;
  int iVar4;
  FILE *__stream;
  undefined4 local_330;
  uint local_320 [2];
  char acStack_318 [256];
  undefined1 local_218 [256];
  undefined1 local_118 [8];
  char acStack_110 [256];
  
  _Var1 = getpid();
  sprintf(acStack_110,DAT_000151a4 /* /proc/%d/maps */,_Var1);
  pFVar2 = fopen(acStack_110,DAT_000151a8);
  if (pFVar2 == (FILE *)0x0) {
    pFVar2 = (FILE *)_reent_stderr();
    fprintf(pFVar2,DAT_000151ac /* cannot open %s\n */,acStack_110);
    local_330 = 0xffffffff;
  }
  else {
    *DAT_000151b0 = 0;
    while (pcVar3 = fgets(acStack_318,0x100,pFVar2), pcVar3 != (char *)0x0) {
      local_320[0] = 0;
      local_320[1] = 0;
      local_118[0] = 0;
      local_218[0] = 0;
      iVar4 = sscanf(acStack_318,DAT_000151b4 /* %p-%p %s %*x %*s %*d %s */,local_320 + 1,local_320,local_118,local_218);
      if (iVar4 < 3) {
        __stream = (FILE *)_reent_stderr();
        fprintf(__stream,DAT_000151b8 /* invalid line:\n%s */,acStack_318);
      }
      else if (*DAT_000151b0 < local_320[0]) {
        *DAT_000151b0 = local_320[0];
      }
    }
    local_330 = 0;
  }
  return local_330;
}


/* 000151bc __btrace_from */

int __btrace_from(int param_1,int *param_2,int param_3,int param_4)

{
  int local_28;
  int *local_24;
  
  local_28 = 0;
  for (local_24 = (int *)(param_1 + -0xc);
      ((local_28 < param_4 && (param_2 <= local_24)) && (local_24 <= (int *)*DAT_00015274));
      local_24 = (int *)(*local_24 + -0xc)) {
    *(int *)(local_28 * 4 + param_3) = local_24[2];
    local_28 = local_28 + 1;
  }
  return local_28;
}


/* 00015278 __btrace */

undefined4 __btrace(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 unaff_r11;
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  uVar1 = __btrace_from(unaff_r11,&local_18,param_1,param_2);
  return uVar1;
}


/* 000152b0 btrace */

undefined4 btrace(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
  uVar1 = __btrace(param_1,param_2);
  return uVar1;
}


/* 000152e0 btrace_symbols */

int btrace_symbols(int param_1,int param_2)

{
  int iVar1;
  undefined1 *local_30;
  undefined1 *local_2c;
  int local_28;
  int local_24;
  int local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_2c = (undefined1 *)&local_30;
  iVar1 = -((param_2 + -1) * 4 + 4);
  local_30 = (undefined1 *)((int)&local_30 + iVar1);
  local_18 = param_2;
  local_14 = param_1;
  local_28 = __btrace((int)&local_30 + iVar1,param_2);
  if (0 < local_28) {
    local_20 = local_28;
    for (local_24 = 0; local_24 < local_20; local_24 = local_24 + 1) {
      local_1c = addr_to_name(*(undefined4 *)(local_30 + local_24 * 4));
      if (local_1c == 0) {
        *(undefined4 *)(local_24 * 4 + local_14) = DAT_000153d8 /* ???? */;
      }
      else {
        *(int *)(local_24 * 4 + local_14) = local_1c;
      }
    }
    local_28 = local_20;
  }
  return local_28;
}


/* 000153dc FUN_000153dc */

int FUN_000153dc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  FILE *pFVar1;
  ssize_t sVar2;
  int local_24;
  
  local_24 = 0;
  pFVar1 = (FILE *)_reent_stderr();
  fprintf(pFVar1,DAT_000154cc /* tcp_gets(): %d\n */,param_4);
  while( true ) {
    if (param_3 <= local_24) {
      return local_24;
    }
    sVar2 = read(param_1,(void *)(param_2 + local_24),1);
    if (sVar2 != 1) break;
    if (*(char *)(param_2 + local_24) == '\n') {
      *(undefined1 *)(param_2 + local_24) = 0;
      pFVar1 = (FILE *)_reent_stderr();
      fprintf(pFVar1,DAT_000154d0 /* tcp_gets(): %s\n */,param_2);
      return local_24;
    }
    local_24 = local_24 + 1;
  }
  return -1;
}


/* 000154d4 bugreport */

undefined4 bugreport(void)

{
  uint16_t uVar1;
  int iVar2;
  FILE *pFVar3;
  int iVar4;
  ssize_t sVar5;
  int iVar6;
  size_t sVar7;
  undefined4 local_38;
  int local_34;
  size_t local_30;
  undefined1 local_28;
  undefined1 local_27;
  undefined1 local_26;
  undefined1 local_25;
  in_addr aiStack_24 [3];
  
  local_34 = 0;
  iVar2 = gethostaddr(DAT_00015d48 /* fspipsev.net */,&local_28,0x10);
  if (iVar2 < 0) {
    local_28 = 2;
    local_27 = 0;
    inet_aton(DAT_00015d4c /* 61.141.247.7 */,aiStack_24);
  }
  uVar1 = htons(0x19);
  local_26 = (undefined1)uVar1;
  local_25 = (undefined1)(uVar1 >> 8);
  iVar2 = tcp_connect(0xffffffff,&local_28,0x10);
  if (iVar2 < 0) {
    pFVar3 = (FILE *)_reent_stderr();
    fprintf(pFVar3,DAT_00015d50 /* bugreport: E%.03d cannot connect to server!\n */,0x4c);
    local_38 = 0xffffffff;
  }
  else {
    iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x50);
    if (iVar4 < 0) {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x51);
      local_38 = 0xffffffff;
    }
    else {
      DAT_00015d54[iVar4] = '\0';
      iVar4 = strncmp(DAT_00015d54,DAT_00015d5c /* 220 */,3);
      if (iVar4 == 0) {
        sVar5 = write(iVar2,DAT_00015d64 /* HELO fspipsev.net\r\n */,0x13);
        if (sVar5 < 0) {
          pFVar3 = (FILE *)_reent_stderr();
          fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x5d);
          local_38 = 0xffffffff;
        }
        else {
          iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x61);
          if (iVar4 < 0) {
            pFVar3 = (FILE *)_reent_stderr();
            fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x62);
            local_38 = 0xffffffff;
          }
          else {
            DAT_00015d54[iVar4] = '\0';
            iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
            if (iVar4 == 0) {
              sVar5 = write(iVar2,DAT_00015d6c /* MAIL FROM:<bug@fspipsev.net>\r\n */,0x1e);
              if (sVar5 < 0) {
                pFVar3 = (FILE *)_reent_stderr();
                fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x6e);
                local_38 = 0xffffffff;
              }
              else {
                iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x72);
                if (iVar4 < 0) {
                  pFVar3 = (FILE *)_reent_stderr();
                  fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x73);
                  local_38 = 0xffffffff;
                }
                else {
                  DAT_00015d54[iVar4] = '\0';
                  iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
                  if (iVar4 == 0) {
                    sVar5 = write(iVar2,DAT_00015d70 /* RCPT TO:<bug@fspipsev.net>\r\n */,0x1c);
                    if (sVar5 < 0) {
                      pFVar3 = (FILE *)_reent_stderr();
                      fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x7f);
                      local_38 = 0xffffffff;
                    }
                    else {
                      iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x83);
                      if (iVar4 < 0) {
                        pFVar3 = (FILE *)_reent_stderr();
                        fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x84);
                        local_38 = 0xffffffff;
                      }
                      else {
                        DAT_00015d54[iVar4] = '\0';
                        iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
                        if (iVar4 == 0) {
                          sVar5 = write(iVar2,DAT_00015d74 /* DATA\r\n */,6);
                          if (sVar5 < 0) {
                            pFVar3 = (FILE *)_reent_stderr();
                            fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x90);
                            local_38 = 0xffffffff;
                          }
                          else {
                            iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0x94);
                            if (iVar4 < 0) {
                              pFVar3 = (FILE *)_reent_stderr();
                              fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0x95);
                              local_38 = 0xffffffff;
                            }
                            else {
                              DAT_00015d54[iVar4] = '\0';
                              iVar4 = strncmp(DAT_00015d54,DAT_00015d78 /* 354 */,3);
                              if (iVar4 == 0) {
                                if (*DAT_00015d7c < 0x1001) {
                                  memcpy(DAT_00015d54,DAT_00015d80,*DAT_00015d7c);
                                  local_30 = *DAT_00015d7c;
                                }
                                else {
                                  *DAT_00015d7c = *DAT_00015d7c - 0x1000;
                                  sVar7 = (~*DAT_00015d7c & 0xfff) + 1;
                                  memcpy(DAT_00015d54,
                                         (void *)((*DAT_00015d7c & 0xfff) + (int)DAT_00015d80),sVar7
                                        );
                                  memcpy(DAT_00015d54 + sVar7,DAT_00015d80,0x1000 - sVar7);
                                  local_30 = 0x1000;
                                }
                                DAT_00015d54[local_30] = '\n';
                                DAT_00015d54[local_30 + 1] = '\n';
                                local_30 = local_30 + 2;
                                while( true ) {
                                  iVar4 = _reent_environ();
                                  if (*(int *)(iVar4 + local_34 * 4) == 0) break;
                                  iVar4 = _reent_environ();
                                  iVar6 = _reent_environ();
                                  sVar7 = strlen(*(char **)(iVar6 + local_34 * 4));
                                  memcpy(DAT_00015d54 + local_30,*(void **)(iVar4 + local_34 * 4),
                                         sVar7);
                                  iVar4 = _reent_environ();
                                  sVar7 = strlen(*(char **)(iVar4 + local_34 * 4));
                                  DAT_00015d54[local_30 + sVar7] = '\n';
                                  local_30 = local_30 + sVar7 + 1;
                                  local_34 = local_34 + 1;
                                }
                                DAT_00015d54[local_30] = '\n';
                                DAT_00015d54[local_30 + 1] = '\n';
                                memcpy(DAT_00015d54 + local_30 + 2,DAT_00015d84 /* .\r\n */,3);
                                pFVar3 = (FILE *)_reent_stderr();
                                fwrite(DAT_00015d54,local_30 + 5,1,pFVar3);
                                sVar5 = write(iVar2,DAT_00015d54,local_30 + 5);
                                if (sVar5 < 0) {
                                  pFVar3 = (FILE *)_reent_stderr();
                                  fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0xbd);
                                  local_38 = 0xffffffff;
                                }
                                else {
                                  iVar4 = FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0xc1);
                                  if (iVar4 < 0) {
                                    pFVar3 = (FILE *)_reent_stderr();
                                    fprintf(pFVar3,DAT_00015d58 /* bugreport: E%.03d: connection error\n */,0xc2);
                                    local_38 = 0xffffffff;
                                  }
                                  else {
                                    DAT_00015d54[iVar4] = '\0';
                                    iVar4 = strncmp(DAT_00015d54,DAT_00015d68 /* 250 */,3);
                                    if (iVar4 == 0) {
                                      write(iVar2,DAT_00015d88 /* QUIT\r\n */,7);
                                      FUN_000153dc(iVar2,DAT_00015d54,0x1fff,0xcd);
                                      close(iVar2);
                                      local_38 = 0;
                                    }
                                    else {
                                      pFVar3 = (FILE *)_reent_stderr();
                                      fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,200,DAT_00015d54);
                                      local_38 = 0xffffffff;
                                    }
                                  }
                                }
                              }
                              else {
                                pFVar3 = (FILE *)_reent_stderr();
                                fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x9b,DAT_00015d54);
                                local_38 = 0xffffffff;
                              }
                            }
                          }
                        }
                        else {
                          pFVar3 = (FILE *)_reent_stderr();
                          fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x8a,DAT_00015d54);
                          local_38 = 0xffffffff;
                        }
                      }
                    }
                  }
                  else {
                    pFVar3 = (FILE *)_reent_stderr();
                    fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x79,DAT_00015d54);
                    local_38 = 0xffffffff;
                  }
                }
              }
            }
            else {
              pFVar3 = (FILE *)_reent_stderr();
              fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x68,DAT_00015d54);
              local_38 = 0xffffffff;
            }
          }
        }
      }
      else {
        pFVar3 = (FILE *)_reent_stderr();
        fprintf(pFVar3,DAT_00015d60 /* bugreport: E%.03d: server error: %s\n */,0x57,DAT_00015d54);
        local_38 = 0xffffffff;
      }
    }
  }
  return local_38;
}


/* 00015d8c flush_log_msg */

void flush_log_msg(void)

{
  fsync(*DAT_00015da8);
  return;
}


/* 00015ee8 FUN_00015ee8 */

void FUN_00015ee8(void *param_1,size_t param_2)

{
  write(*DAT_00015f18,param_1,param_2);
  return;
}


/* 00015f1c dprint */

void dprint(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char acStack_12c [256];
  int local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  if (*DAT_00015fb0 <= param_1) {
    local_20 = param_1;
    uStack_8 = param_3;
    uStack_4 = param_4;
    piVar1 = __errno_location();
    local_2c = *piVar1;
    local_24 = &uStack_8;
    local_28 = vsnprintf(acStack_12c,0xff,param_2,local_24);
    if (0 < local_28) {
      FUN_00015ee8(acStack_12c,local_28);
    }
    piVar1 = __errno_location();
    *piVar1 = local_2c;
  }
  return;
}


/* 00015fb4 dlog */

void dlog(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,char *param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_884 [1124];
  char acStack_420 [1023];
  undefined1 local_21;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*DAT_000160ac <= param_1) {
    local_20 = param_4;
    local_1c = param_3;
    local_18 = param_2;
    local_14 = param_1;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    vsnprintf(acStack_420,0x3ff,param_5,&stack0x00000004);
    local_21 = 0;
    iVar2 = snprintf(acStack_884,0x463,DAT_000160b0 /*   %s(): %s: %d: %s\n */,local_18,local_1c,local_20,acStack_420);
    if (0 < iVar2) {
      FUN_00015ee8(acStack_884,iVar2);
    }
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


/* 000160b4 logsyserr */

void logsyserr(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  char acStack_120 [256];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*DAT_00016164 <= param_1) {
    local_20 = param_4;
    local_1c = param_3;
    local_18 = param_2;
    local_14 = param_1;
    piVar1 = __errno_location();
    iVar4 = *piVar1;
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    iVar3 = snprintf(acStack_120,0xff,DAT_00016168 /*   SYSERROR: %s(): %s: %d: %s\n */,local_18,local_1c,local_20,pcVar2);
    FUN_00015ee8(acStack_120,iVar3);
    piVar1 = __errno_location();
    *piVar1 = iVar4;
  }
  return;
}


/* 0001616c logfail */

void logfail(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [256];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*DAT_00016204 <= param_1) {
    local_20 = param_4;
    local_1c = param_3;
    local_18 = param_2;
    local_14 = param_1;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_00016208 /*   FAILED: %s(): %s: %d\n */,local_18,local_1c,local_20);
    FUN_00015ee8(acStack_120,iVar2);
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


/* 0001620c checkpoint */

void checkpoint(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char acStack_120 [256];
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  
  if (*DAT_000162a4 <= param_1) {
    local_20 = param_4;
    local_1c = param_3;
    local_18 = param_2;
    local_14 = param_1;
    piVar1 = __errno_location();
    iVar3 = *piVar1;
    iVar2 = snprintf(acStack_120,0xff,DAT_000162a8 /*   CHECKPOINT: %s(): %s: %d\n */,local_18,local_1c,local_20);
    FUN_00015ee8(acStack_120,iVar2);
    piVar1 = __errno_location();
    *piVar1 = iVar3;
  }
  return;
}


/* 000162ac set_debug_level */

int set_debug_level(int param_1)

{
  if (0 < param_1) {
    *DAT_000162e8 = param_1;
  }
  return *DAT_000162e8;
}


/* 000162ec set_log_file */

undefined4 set_log_file(char *param_1)

{
  int iVar1;
  undefined4 local_1c;
  
  iVar1 = open(param_1,0x241,0x180);
  if (iVar1 < 0) {
    local_1c = 0xffffffff;
  }
  else {
    *DAT_00016350 = iVar1;
    local_1c = 0;
  }
  return local_1c;
}


/* 00016354 log_function_enter */

int log_function_enter(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = DAT_000163a0;
  iVar2 = *DAT_000163a0;
  *(undefined4 *)(DAT_0001639c + iVar2 * 4) = param_1;
  *piVar1 = iVar2 + 1;
  return *DAT_000163a0;
}


/* 000163a4 log_function_exit */

void log_function_exit(int param_1)

{
  if ((0 < *DAT_0001640c) && (param_1 == *(int *)(*DAT_0001640c * 4 + DAT_00016410 + -4))) {
    *DAT_0001640c = *DAT_0001640c + -1;
  }
  return;
}


/* 00016414 __debug_dump_logged_call_stack */

void __debug_dump_logged_call_stack(void)

{
  int iVar1;
  FILE *pFVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 local_24;
  undefined4 local_14;
  
  local_14 = 0;
  pFVar2 = (FILE *)_reent_stderr();
  fprintf(pFVar2,DAT_000164d4 /* Logged Call Stack\n */);
  while (iVar1 = DAT_000164dc, 0 < *DAT_000164d8) {
    iVar3 = *DAT_000164d8;
    *DAT_000164d8 = iVar3 + -1;
    uVar4 = *(undefined4 *)(iVar1 + (iVar3 + -1) * 4);
    local_24 = addr_to_name(uVar4);
    pFVar2 = (FILE *)_reent_stderr();
    if (local_24 == 0) {
      local_24 = DAT_000164e0 /* ??? */;
    }
    fprintf(pFVar2,DAT_000164e4 /* \t%d: %s[%p]\n */,local_14,local_24,uVar4);
    local_14 = local_14 + 1;
  }
  return;
}


/* 000164e8 get_hostname */

char * get_hostname(void)

{
  int iVar1;
  undefined4 local_14;
  
  iVar1 = gethostname(DAT_0001652c,0xff);
  if (iVar1 < 0) {
    local_14 = (char *)0x0;
  }
  else {
    local_14 = DAT_0001652c;
  }
  return local_14;
}


/* 00016530 gethostaddr */

undefined4 gethostaddr(char *param_1,undefined1 *param_2)

{
  hostent *phVar1;
  undefined4 local_24;
  char *local_14;
  
  local_14 = param_1;
  if (param_1 == (char *)0x0) {
    local_14 = (char *)get_hostname();
  }
  phVar1 = gethostbyname(local_14);
  if (phVar1 == (hostent *)0x0) {
    local_24 = 0xffffffff;
  }
  else {
    memcpy(param_2 + 4,*phVar1->h_addr_list,4);
    *param_2 = 2;
    param_2[1] = 0;
    local_24 = 0;
  }
  return local_24;
}


/* 000165d0 getsockerr */

undefined4 getsockerr(int param_1)

{
  int iVar1;
  undefined4 local_20;
  socklen_t local_1c;
  undefined4 local_18;
  int local_14;
  
  local_1c = 4;
  local_14 = param_1;
  iVar1 = getsockopt(param_1,1,4,&local_18,&local_1c);
  if (iVar1 < 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = local_18;
  }
  return local_20;
}


/* 00016634 tcp_connect */

int tcp_connect(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 local_28;
  undefined4 local_24;
  int local_20;
  socklen_t local_1c;
  sockaddr *local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = is_valid_addr(param_2,param_3);
  if ((iVar1 != 0) && (local_18->sa_family == 2)) {
    if (local_14 < 1) {
      local_14 = socket(2,1,6);
      if (local_14 < 0) {
        logsyserr(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x48);
        return -1;
      }
      local_20 = 1;
    }
    local_28 = 1;
    local_24 = 5;
    iVar1 = setsockopt(local_14,1,0xd,&local_28,8);
    if (iVar1 < 0) {
      logsyserr(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x50);
    }
    else {
      iVar1 = connect(local_14,local_18,local_1c);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x55);
    }
    if (local_20 != 0) {
      dlog(0,DAT_000167ec /* tcp_connect */,DAT_000167f0 /* net.c */,0x61,DAT_000167f4 /* close %d */,local_14);
      close(local_14);
    }
  }
  return -1;
}


/* 000167f8 tcp_bind */

int tcp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  undefined4 local_24;
  int local_20;
  socklen_t local_1c;
  sockaddr *local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = is_valid_addr(param_2,param_3);
  if ((iVar1 != 0) && (local_18->sa_family == 2)) {
    local_24 = 1;
    if (local_14 < 1) {
      local_14 = socket(2,1,6);
      if (local_14 < 0) {
        logsyserr(0,DAT_00016968 /* tcp_bind */,DAT_0001696c /* net.c */,0x74);
        return -1;
      }
      local_20 = 1;
    }
    iVar1 = setsockopt(local_14,1,2,&local_24,4);
    if (iVar1 < 0) {
      logsyserr(0,DAT_00016968 /* tcp_bind */,DAT_0001696c /* net.c */,0x7c);
    }
    else {
      iVar1 = bind(local_14,local_18,local_1c);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_00016968 /* tcp_bind */,DAT_0001696c /* net.c */,0x81);
    }
    if (local_20 != 0) {
      close(local_14);
    }
  }
  return -1;
}


/* 00016970 tcp_listen */

int tcp_listen(undefined4 param_1,short *param_2,undefined4 param_3)

{
  int iVar1;
  int local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  short *local_18;
  int local_14;
  
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  local_14 = tcp_bind(param_1,param_2,param_3);
  if (local_14 < 0) {
    local_28 = -1;
  }
  else {
    iVar1 = is_valid_addr(local_18,local_1c);
    if (iVar1 == 0) {
      local_28 = -1;
    }
    else if (*local_18 == 2) {
      local_24 = 1;
      local_20 = 5;
      iVar1 = setsockopt(local_14,1,0xd,&local_24,8);
      if (iVar1 < 0) {
        logsyserr(0,DAT_00016ac0 /* tcp_listen */,DAT_00016ac4 /* net.c */,0x9e);
        local_28 = -1;
      }
      else {
        iVar1 = listen(local_14,8);
        if (iVar1 < 0) {
          logsyserr(0,DAT_00016ac0 /* tcp_listen */,DAT_00016ac4 /* net.c */,0xa3);
          local_28 = -1;
        }
        else {
          local_28 = local_14;
        }
      }
    }
    else {
      local_28 = -1;
    }
  }
  return local_28;
}


/* 00016ac8 udp_connect */

int udp_connect(int param_1,sockaddr *param_2,undefined4 param_3)

{
  bool bVar1;
  int iVar2;
  int local_24;
  int local_14;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if (iVar2 == 0) {
    local_24 = -1;
  }
  else if (param_2->sa_family == 2) {
    local_14 = param_1;
    if (param_1 < 1) {
      local_14 = socket(2,2,0x11);
      if (local_14 < 0) {
        logsyserr(0,DAT_00016bf0 /* udp_connect */,DAT_00016bf4 /* net.c */,0xbb);
        return -1;
      }
      bVar1 = true;
    }
    iVar2 = connect(local_14,param_2,0x10);
    if (iVar2 < 0) {
      logsyserr(0,DAT_00016bf0 /* udp_connect */,DAT_00016bf4 /* net.c */,0xc2);
      if (bVar1) {
        close(local_14);
      }
      local_24 = -1;
    }
    else {
      local_24 = local_14;
    }
  }
  else {
    local_24 = -1;
  }
  return local_24;
}


/* 00016bf8 udp_bind */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 local_48;
  undefined4 local_44;
  sockaddr local_40;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  sockaddr *local_24;
  int local_20;
  socklen_t local_1c;
  sockaddr *local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = is_valid_addr(param_2,param_3);
  if (iVar1 == 0) {
    logfail(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xd9);
    return -1;
  }
  if (local_18->sa_family != 2) {
    return -1;
  }
  local_30 = 1;
  local_24 = local_18;
  if (local_14 < 1) {
    local_14 = socket(2,2,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xe4);
      return -1;
    }
    local_20 = 1;
  }
  iVar1 = setsockopt(local_14,1,2,&local_30,4);
  if (iVar1 < 0) {
    logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xec);
  }
  else if (((*(uint *)(local_18->sa_data + 2) & 0xff) < 0xe0) ||
          (0xef < (*(uint *)(local_18->sa_data + 2) & 0xff))) {
    if (*(short *)local_24->sa_data == 0) {
      for (local_28 = 0; local_28 < 100; local_28 = local_28 + 1) {
        lVar2 = random();
        local_2c._0_3_ = CONCAT12((char)lVar2,(undefined2)local_2c);
        local_2c = CONCAT13((char)((uint)lVar2 >> 8),(undefined3)local_2c);
        if (local_2c._2_2_ < 5000) {
          iVar1 = (local_2c >> 0x10) + 5000;
          local_2c._0_3_ = CONCAT12((char)iVar1,(undefined2)local_2c);
          local_2c = CONCAT13((char)((uint)iVar1 >> 8),(undefined3)local_2c);
        }
        local_24->sa_data[0] = (char)(local_2c >> 0x10);
        local_24->sa_data[1] = (char)(local_2c >> 0x18);
        iVar1 = bind(local_14,local_18,local_1c);
        if (-1 < iVar1) break;
        piVar3 = __errno_location();
        if (*piVar3 != 0x16) {
          logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0x11a);
          goto LAB_00016fb4;
        }
      }
      if (local_28 != 100) {
        return local_14;
      }
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0x123);
    }
    else {
      iVar1 = bind(local_14,local_18,local_1c);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,300);
    }
  }
  else {
    memset(&local_40,0,0x10);
    local_40.sa_family._0_1_ = 2;
    local_40.sa_family._1_1_ = 0;
    local_40.sa_data._2_4_ = htonl(0);
    local_40.sa_data[0] = (char)*(undefined2 *)local_18->sa_data;
    local_40.sa_data[1] = (char)((ushort)*(undefined2 *)local_18->sa_data >> 8);
    iVar1 = bind(local_14,&local_40,0x10);
    if (iVar1 < 0) {
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xfd);
    }
    else {
      local_48 = *(undefined4 *)(local_18->sa_data + 2);
      local_44 = 0;
      iVar1 = setsockopt(local_14,0,0x23,&local_48,8);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0x105);
    }
  }
LAB_00016fb4:
  if (local_20 != 0) {
    close(local_14);
  }
  return -1;
}


/* 00016fe0 unix_listen */

int unix_listen(int param_1,char *param_2)

{
  int iVar1;
  sockaddr local_8c [7];
  int local_1c;
  char *local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = socket(1,1,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_0001713c /* unix_listen */,DAT_00017140 /* net.c */,0x144);
      return -1;
    }
    local_1c = 1;
  }
  unlink(local_18);
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,local_18,0x6b);
  iVar1 = bind(local_14,local_8c,0x70);
  if (iVar1 == 0) {
    iVar1 = listen(local_14,1);
    if (iVar1 == 0) {
      return local_14;
    }
    logsyserr(0,DAT_0001713c /* unix_listen */,DAT_00017140 /* net.c */,0x156);
  }
  else {
    logsyserr(0,DAT_0001713c /* unix_listen */,DAT_00017140 /* net.c */,0x151);
  }
  if (local_1c != 0) {
    close(local_14);
  }
  return -1;
}


/* 00017144 unix_connect */

int unix_connect(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int local_94;
  sockaddr local_90 [7];
  socklen_t local_20;
  int local_1c;
  char *local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = socket(1,1,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_00017284 /* unix_connect */,DAT_00017288 /* net.c */,0x16a);
      return -1;
    }
    local_1c = 1;
  }
  memset(local_90,0,0x70);
  local_90[0].sa_family._0_1_ = 1;
  local_90[0].sa_family._1_1_ = 0;
  strncpy(local_90[0].sa_data,local_18,0x6b);
  sVar1 = strlen(local_90[0].sa_data);
  local_20 = sVar1 + 2;
  iVar2 = connect(local_14,local_90,local_20);
  if (iVar2 == 0) {
    local_94 = local_14;
  }
  else {
    logsyserr(0,DAT_00017284 /* unix_connect */,DAT_00017288 /* net.c */,0x176);
    if (local_1c != 0) {
      close(local_14);
    }
    local_94 = -1;
  }
  return local_94;
}


/* 0001728c unix_datagram_listen */

int unix_datagram_listen(int param_1,char *param_2)

{
  int iVar1;
  int local_90;
  sockaddr local_8c [7];
  int local_1c;
  char *local_18;
  int local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  if (param_1 < 0) {
    local_14 = socket(1,2,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_000173b4 /* unix_datagram_listen */,DAT_000173b8 /* net.c */,0x188);
      return -1;
    }
    local_1c = 1;
  }
  unlink(local_18);
  memset(local_8c,0,0x70);
  local_8c[0].sa_family._0_1_ = 1;
  local_8c[0].sa_family._1_1_ = 0;
  strncpy(local_8c[0].sa_data,local_18,0x6c);
  iVar1 = bind(local_14,local_8c,0x70);
  if (iVar1 == 0) {
    local_90 = local_14;
  }
  else {
    logsyserr(0,DAT_000173b4 /* unix_datagram_listen */,DAT_000173b8 /* net.c */,0x197);
    if (local_1c != 0) {
      close(local_14);
    }
    local_90 = -1;
  }
  return local_90;
}


/* 000173bc send_ctlmsg */

size_t send_ctlmsg(int param_1,char *param_2)

{
  size_t local_5c [2];
  undefined1 *local_54;
  uint local_50;
  undefined4 *local_4c;
  size_t local_48;
  iovec local_44;
  undefined4 local_3c;
  undefined4 local_38;
  msghdr mStack_34;
  char *local_18;
  int local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  memset(&mStack_34,0,0x1c);
  memset(&local_44,0,0x10);
  local_44.iov_base = local_18;
  local_44.iov_len = strlen(local_18);
  local_44.iov_len = local_44.iov_len + 1;
  local_3c = *(undefined4 *)(local_18 + 0x28);
  local_38 = *(undefined4 *)(local_18 + 0x2c);
  mStack_34.msg_iov = &local_44;
  mStack_34.msg_iovlen = 2;
  if (*(int *)(local_18 + 0x24) != 0) {
    local_5c[1] = *(int *)(local_18 + 0x24) * 4 + 0xc;
    local_54 = (undefined1 *)((int)local_5c + -local_5c[1]);
    *(size_t *)((int)local_5c + -local_5c[1]) = local_5c[1];
    *(undefined4 *)(local_54 + 4) = 1;
    *(undefined4 *)(local_54 + 8) = 1;
    local_4c = (undefined4 *)(local_54 + 0xc);
    for (local_50 = 0; local_50 < *(uint *)(local_18 + 0x24); local_50 = local_50 + 1) {
      *local_4c = *(undefined4 *)(local_50 * 4 + *(int *)(local_18 + 0x20));
      local_4c = local_4c + 1;
    }
    mStack_34.msg_control = local_54;
    mStack_34.msg_controllen = local_5c[1];
  }
  local_5c[0] = sendmsg(local_14,&mStack_34,0);
  if ((int)local_5c[0] < 0) {
    local_48 = local_5c[0];
    logsyserr(0,DAT_00017574 /* send_ctlmsg */,DAT_00017578 /* net.c */,0x1c8);
    local_5c[0] = 0xffffffff;
  }
  return local_5c[0];
}


/* 0001757c recv_ctlmsg */

ssize_t recv_ctlmsg(int param_1,char *param_2)

{
  size_t sVar1;
  ssize_t local_1058;
  size_t sStack_1054;
  undefined1 *puStack_1050;
  ssize_t sStack_104c;
  uint uStack_1048;
  char cStack_1044;
  undefined1 auStack_1043 [4095];
  iovec local_44;
  msghdr mStack_3c;
  char *local_20;
  int local_1c;
  
  local_20 = param_2;
  local_1c = param_1;
  memset(&local_44,0,8);
  memset(&mStack_3c,0,0x1c);
  local_44.iov_base = &cStack_1044;
  local_44.iov_len = 0x1000;
  mStack_3c.msg_iov = &local_44;
  mStack_3c.msg_iovlen = 1;
  if (*(int *)(local_20 + 0x24) != 0) {
    sStack_1054 = *(int *)(local_20 + 0x24) * 4 + 0xc;
    puStack_1050 = (undefined1 *)((int)&local_1058 + -sStack_1054);
    mStack_3c.msg_control = (void *)((int)&local_1058 + -sStack_1054);
    mStack_3c.msg_flags = 0;
    mStack_3c.msg_controllen = sStack_1054;
  }
  sStack_104c = recvmsg(local_1c,&mStack_3c,0);
  uStack_1048 = sStack_104c;
  if (sStack_104c < 0) {
    logsyserr(0,DAT_00017860 /* recv_ctlmsg */,DAT_00017864 /* net.c */,0x1eb);
    local_1058 = -1;
  }
  else {
    strncpy(local_20,&cStack_1044,0x20);
    sVar1 = strlen(local_20);
    uStack_1048 = (uStack_1048 - sVar1) - 1;
    if (*(uint *)(local_20 + 0x2c) < uStack_1048) {
      uStack_1048 = *(uint *)(local_20 + 0x2c);
    }
    sVar1 = strlen(local_20);
    memcpy(*(void **)(local_20 + 0x28),auStack_1043 + sVar1,uStack_1048);
    *(uint *)(local_20 + 0x2c) = uStack_1048;
    if (mStack_3c.msg_controllen != 0) {
      memcpy(*(void **)(local_20 + 0x20),(undefined1 *)((int)mStack_3c.msg_control + 0xc),
             mStack_3c.msg_controllen - 0xc);
    }
    local_1058 = sStack_104c;
  }
  return local_1058;
}


/* 00017868 broadcast */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  ssize_t local_34;
  int local_30;
  undefined4 local_28;
  ssize_t local_24;
  int local_20;
  size_t local_1c;
  void *local_18;
  int local_14;
  
  local_24 = -1;
  local_28 = 1;
  local_20 = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = setsockopt(param_1,1,6,&local_28,4);
  if (iVar1 < 0) {
    logsyserr(0,DAT_000179f8 /* broadcast */,DAT_000179fc /* net.c */,0x208);
    local_34 = -1;
  }
  else {
    iVar1 = get_ifi_info(local_14,4);
    local_30 = iVar1;
    if (iVar1 == 0) {
      logfail(0,DAT_000179f8 /* broadcast */,DAT_000179fc /* net.c */,0x20d);
      local_34 = -1;
    }
    else {
      while (local_30 != 0) {
        if (*(int *)(local_30 + 0x24) == 0) {
          local_30 = *(int *)(local_30 + 0x2c);
        }
        else {
          setsockport(*(undefined4 *)(local_30 + 0x24),param_5);
          __addr_len = socklen(*(undefined4 *)(local_30 + 0x24));
          local_24 = sendto(local_14,local_18,local_1c,local_20,*(sockaddr **)(local_30 + 0x24),
                            __addr_len);
          if (local_24 < 0) {
            logsyserr(0,DAT_000179f8 /* broadcast */,DAT_000179fc /* net.c */,0x219);
            break;
          }
          local_30 = *(int *)(local_30 + 0x2c);
        }
      }
      free_ifi_info(iVar1);
      local_34 = local_24;
    }
  }
  return local_34;
}


/* 00017a00 wait_socket */

uint wait_socket(int param_1,undefined4 param_2,int param_3)

{
  uint local_2c;
  pollfd local_24;
  int local_1c;
  undefined4 local_18;
  int local_14;
  
  local_24.events._0_1_ = (undefined1)param_2;
  local_24.events._1_1_ = (undefined1)((uint)param_2 >> 8);
  local_24.revents._0_1_ = 0;
  local_24.revents._1_1_ = 0;
  local_24.fd = param_1;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  local_2c = poll(&local_24,1,param_3);
  if (0 < (int)local_2c) {
    local_2c = (uint)(byte)local_24.revents | (int)((uint)local_24.revents._1_1_ << 0x18) >> 0x10;
  }
  return local_2c;
}


/* 00017ac4 ifaddr_match */

undefined4 ifaddr_match(short *param_1,short *param_2)

{
  undefined4 local_24;
  
  if (*param_1 == *param_2) {
    if ((*param_1 == 2) &&
       ((*(int *)(param_1 + 2) == 0 || (*(int *)(param_1 + 2) == *(int *)(param_2 + 2))))) {
      local_24 = 1;
    }
    else {
      local_24 = 0;
    }
  }
  else {
    local_24 = 0;
  }
  return local_24;
}


/* 00017b88 get_ifi_info */

undefined4 get_ifi_info(int param_1,uint param_2)

{
  void *pvVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  char *pcVar5;
  socklen_t local_108;
  sockaddr local_104 [8];
  uint *local_84;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  uint local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  char *local_60;
  size_t local_5c;
  char *local_58;
  char *local_54;
  undefined1 local_50 [16];
  char *local_40;
  char *local_3c;
  uint local_38;
  size_t local_34;
  size_t local_30;
  uint local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  void *local_20;
  uint local_1c;
  int local_18;
  
  local_108 = 0x80;
  local_1c = param_2;
  local_18 = param_1;
  iVar2 = getsockname(param_1,local_104,&local_108);
  if (iVar2 < 0) {
    return 0;
  }
  local_2c = local_104[0]._0_4_ & 0xffff;
  local_34 = 0;
  local_30 = 0xc80;
  do {
    local_58 = (char *)malloc(local_30);
    if (local_58 == (char *)0x0) {
      return 0;
    }
    local_5c = local_30;
    local_40 = local_58;
    iVar2 = ioctl(local_18,0x8912,&local_5c);
    if (iVar2 < 0) {
      piVar3 = __errno_location();
      if ((*piVar3 != 0x16) || (local_34 != 0)) {
        logfail(0,DAT_000180b0 /* get_ifi_info */,DAT_000180b4 /* net.c */,0x263);
        return 0;
      }
    }
    else {
      if (local_5c == local_34) {
        local_24 = 0;
        local_28 = &local_24;
        local_50[0] = 0;
        local_3c = local_40;
        while( true ) {
          do {
            do {
              if (local_40 + local_5c <= local_3c) {
                free(local_40);
                return local_24;
              }
              local_60 = local_3c;
              local_30 = 0x10;
              pcVar5 = local_3c + 0x10;
              local_3c = local_3c + 0x20;
              iVar2 = ifaddr_match(local_104,pcVar5);
            } while ((iVar2 == 0) ||
                    ((local_54 = strchr(local_60,0x3a), local_54 != (char *)0x0 &&
                     ((local_1c & 1) == 0))));
            memcpy(local_50,local_60,0x10);
            local_80 = *(undefined4 *)local_60;
            uStack_7c = *(undefined4 *)(local_60 + 4);
            uStack_78 = *(undefined4 *)(local_60 + 8);
            uStack_74 = *(undefined4 *)(local_60 + 0xc);
            local_70 = *(uint *)(local_60 + 0x10);
            uStack_6c = *(undefined4 *)(local_60 + 0x14);
            uStack_68 = *(undefined4 *)(local_60 + 0x18);
            uStack_64 = *(undefined4 *)(local_60 + 0x1c);
            ioctl(local_18,0x8913,&local_80);
            local_38 = local_70 & 0xff | (int)((local_70 >> 8) << 0x18) >> 0x10;
          } while (((local_70 & 1) == 0) || (((local_70 & 8) != 0 && ((local_1c & 2) == 0))));
          local_20 = calloc(1,0x30);
          if (local_20 == (void *)0x0) break;
          *local_28 = local_20;
          local_28 = (undefined4 *)((int)local_20 + 0x2c);
          *(char *)((int)local_20 + 0x1a) = (char)local_38;
          *(char *)((int)local_20 + 0x1b) = (char)(local_38 >> 8);
          memcpy(local_20,local_60,0x10);
          pvVar1 = local_20;
          *(undefined1 *)((int)local_20 + 0xf) = 0;
          if ((*(short *)(local_60 + 0x10) == 2) &&
             (local_84 = (uint *)(local_60 + 0x10), *(int *)((int)local_20 + 0x1c) == 0)) {
            pvVar4 = calloc(1,0x10);
            *(void **)((int)pvVar1 + 0x1c) = pvVar4;
            *(char *)((int)local_84 + 2) = SUB41(local_104[0]._0_4_,2);
            *(char *)((int)local_84 + 3) = SUB41(local_104[0]._0_4_,3);
            memcpy(*(void **)((int)local_20 + 0x1c),local_84,0x10);
            if (((local_38 & 2) != 0) && ((local_1c & 4) != 0)) {
              ioctl(local_18,0x8919,&local_80);
              pvVar1 = local_20;
              local_84 = &local_70;
              pvVar4 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x24) = pvVar4;
              memcpy(*(void **)((int)local_20 + 0x24),local_84,0x10);
            }
            if (((local_38 & 0x10) != 0) && ((local_1c & 8) != 0)) {
              ioctl(local_18,0x8917,&local_80);
              pvVar1 = local_20;
              local_84 = &local_70;
              pvVar4 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x28) = pvVar4;
              memcpy(*(void **)((int)local_20 + 0x28),local_84,0x10);
            }
            if ((local_1c & 0x10) != 0) {
              ioctl(local_18,0x891b,&local_80);
              pvVar1 = local_20;
              local_84 = &local_70;
              pvVar4 = calloc(1,0x10);
              *(void **)((int)pvVar1 + 0x20) = pvVar4;
              memcpy(*(void **)((int)local_20 + 0x20),local_84,0x10);
            }
          }
        }
        return local_24;
      }
      local_34 = local_5c;
    }
    local_30 = local_30 + 0x140;
    free(local_40);
  } while( true );
}


/* 000180b8 free_ifi_info */

void free_ifi_info(void *param_1)

{
  void *pvVar1;
  undefined4 local_18;
  
  local_18 = param_1;
  while (local_18 != (void *)0x0) {
    if (*(int *)((int)local_18 + 0x1c) != 0) {
      free(*(void **)((int)local_18 + 0x1c));
    }
    if (*(int *)((int)local_18 + 0x24) != 0) {
      free(*(void **)((int)local_18 + 0x24));
    }
    if (*(int *)((int)local_18 + 0x28) != 0) {
      free(*(void **)((int)local_18 + 0x28));
    }
    if (*(int *)((int)local_18 + 0x20) != 0) {
      free(*(void **)((int)local_18 + 0x20));
    }
    pvVar1 = *(void **)((int)local_18 + 0x2c);
    free(local_18);
    local_18 = pvVar1;
  }
  return;
}


/* 00018178 is_lan_addr */

undefined4 is_lan_addr(ushort param_1)

{
  undefined4 local_18;
  
  if (((param_1 & 0xff) == 10) || ((param_1 & 0xff) == 0x7f)) {
    local_18 = 1;
  }
  else if (param_1 == 0xa8c0) {
    local_18 = 1;
  }
  else {
    local_18 = 0;
  }
  return local_18;
}


/* 000181f4 ifi_dest_match */

int ifi_dest_match(int param_1,short *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int local_30;
  int local_2c;
  uint local_28;
  int local_1c;
  
  local_1c = 0;
  if (**(short **)(param_1 + 0x1c) == *param_2) {
    if (*param_2 == 2) {
      uVar3 = *(uint *)(*(int *)(param_1 + 0x1c) + 4);
      uVar4 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
      uVar5 = *(uint *)(param_2 + 2);
      if ((uVar3 & uVar4) == (uVar5 & uVar4)) {
        local_1c = 5;
      }
      else {
        local_28 = 0xff;
        for (local_2c = 0; local_2c < 3; local_2c = local_2c + 1) {
          if ((uVar3 & local_28) == (uVar5 & local_28)) {
            local_1c = local_1c + 1;
          }
          local_28 = local_28 << 8 | 0xff;
        }
        iVar2 = is_lan_addr(uVar3);
        if ((iVar2 == 0) && (iVar2 = is_lan_addr(uVar5), iVar2 == 0)) {
          local_1c = local_1c + 2;
        }
      }
    }
    local_30 = local_1c;
  }
  else {
    uVar1 = sock_ntop_host(*(undefined4 *)(param_1 + 0x1c),0x10);
    dlog(0,DAT_000183dc /* ifi_dest_match */,DAT_000183e0 /* net.c */,0x2ef,DAT_000183d8 /* matching interface: %s(%d) not the same family(%d)\n */,uVar1,**(undefined2 **)(param_1 + 0x1c),
         *param_2);
    local_30 = -1;
  }
  return local_30;
}


/* 000183e4 findsaddr */

char * findsaddr(int param_1)

{
  char *pcVar1;
  int iVar2;
  char *local_238;
  char acStack_234 [256];
  char acStack_134 [256];
  uint local_34;
  uint local_30;
  uint local_2c;
  uint local_28;
  uint local_24;
  FILE *local_20;
  int local_1c;
  int local_18;
  int local_14;
  
  local_28 = 0xffffffff;
  local_14 = param_1;
  local_20 = fopen((char *)*DAT_00018608,DAT_0001860c);
  if (local_20 == (FILE *)0x0) {
    dlog(0,DAT_00018614 /* findsaddr */,DAT_00018618 /* net.c */,799,DAT_00018610 /* open %s: %m\n */,*DAT_00018608);
    local_238 = (char *)0x0;
  }
  else {
    local_1c = 0;
    local_24 = 0;
    *DAT_0001861c = '\0';
    while (pcVar1 = fgets(acStack_134,0x100,local_20), pcVar1 != (char *)0x0) {
      local_1c = local_1c + 1;
      if ((local_1c != 1) || (iVar2 = strncmp(acStack_134,DAT_00018620 /* Iface */,5), iVar2 != 0)) {
        local_18 = sscanf(acStack_134,DAT_00018624 /* %s %x %x %*s %*s %*s %*s %x */,acStack_234,&local_2c,&local_34,&local_30);
        if (local_18 != 4) {
          dlog(0,DAT_00018614 /* findsaddr */,DAT_00018618 /* net.c */,0x32d,DAT_00018628 /* junk in buffer */);
          return (char *)0x0;
        }
        if (((*(uint *)(local_14 + 4) & local_30) == local_2c) &&
           (((local_24 < local_30 || (local_24 == 0)) && (local_34 < local_28)))) {
          local_24 = local_30;
          strcpy(DAT_0001861c,acStack_234);
          local_28 = local_34;
        }
      }
    }
    fclose(local_20);
    if (*DAT_0001861c == '\0') {
      dlog(0,DAT_00018614 /* findsaddr */,DAT_00018618 /* net.c */,0x33a,DAT_0001862c /* no matching route! */);
      local_238 = (char *)0x0;
    }
    else {
      local_238 = DAT_0001861c;
    }
  }
  return local_238;
}


/* 00018630 ifi_select */

char * ifi_select(undefined4 param_1,short *param_2)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  void *pvVar3;
  char *local_30;
  char *local_2c;
  char *local_24;
  
  local_24 = (char *)0x0;
  pcVar1 = (char *)get_ifi_info(param_1,0x12);
  if (pcVar1 == (char *)0x0) {
    local_30 = (char *)0x0;
  }
  else {
    if ((*param_2 == 2) &&
       (__s2 = (char *)findsaddr(param_2), local_2c = pcVar1, __s2 != (char *)0x0)) {
      for (; local_2c != (char *)0x0; local_2c = *(char **)(local_2c + 0x2c)) {
        iVar2 = strcmp(local_2c,__s2);
        if (iVar2 == 0) {
          local_24 = (char *)malloc(0x30);
          if (local_24 != (char *)0x0) {
            memset(local_24,0,0x30);
            strcpy(local_24,local_2c);
            pvVar3 = malloc(0x10);
            *(void **)(local_24 + 0x1c) = pvVar3;
            sockcpy(*(undefined4 *)(local_24 + 0x1c),*(undefined4 *)(local_2c + 0x1c));
          }
          break;
        }
      }
    }
    free_ifi_info(pcVar1);
    local_30 = local_24;
  }
  return local_30;
}


/* 00018770 print_ifi_info */

void print_ifi_info(int param_1)

{
  undefined4 uVar1;
  
  printf(DAT_00018938 /* %s: <  */,param_1);
  if ((*(byte *)(param_1 + 0x1a) & 1) != 0) {
    printf(DAT_0001893c /* UP  */);
  }
  if ((*(byte *)(param_1 + 0x1a) & 2) != 0) {
    printf(DAT_00018940 /* BCAST  */);
  }
  if (((int)((uint)*(byte *)(param_1 + 0x1b) << 0x18) >> 0x10 & 0x1000U) != 0) {
    printf(DAT_00018944 /* MCAST  */);
  }
  if ((*(byte *)(param_1 + 0x1a) & 8) != 0) {
    printf(DAT_00018948 /* LOOP  */);
  }
  if ((*(byte *)(param_1 + 0x1a) & 0x10) != 0) {
    printf(DAT_0001894c /* P2P  */);
  }
  printf(DAT_00018950);
  if (*(int *)(param_1 + 0x1c) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x1c),0x10);
    printf(DAT_00018954 /* \tIP addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x24) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x24),0x10);
    printf(DAT_00018958 /* \tBroadcast addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x28) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x28),0x10);
    printf(DAT_0001895c /* \tDestination addr: %s\n */,uVar1);
  }
  if (*(int *)(param_1 + 0x20) != 0) {
    uVar1 = sock_ntop_host(*(int *)(param_1 + 0x20),0x10);
    printf(DAT_00018960 /* \tSubnet mask: %s\n */,uVar1);
  }
  return;
}


/* 00018964 echo_gateway_addr */

undefined1 * echo_gateway_addr(undefined4 param_1,uint param_2)

{
  undefined1 *puVar1;
  uint16_t uVar2;
  int iVar3;
  size_t sVar4;
  char *pcVar5;
  ssize_t sVar6;
  undefined1 *local_9c;
  socklen_t local_98;
  char acStack_94 [12];
  undefined1 auStack_88 [4];
  undefined1 auStack_84 [4];
  int local_80;
  pollfd local_7c;
  timeval local_74;
  undefined4 local_6c;
  char acStack_68 [32];
  int local_48;
  char *local_44;
  int local_40;
  int local_3c;
  sockaddr local_38;
  sockaddr sStack_28;
  uint local_18;
  undefined4 local_14;
  
  local_40 = 8;
  local_44 = (char *)0x0;
  local_48 = 0x3a;
  local_18 = param_2;
  local_14 = param_1;
  iVar3 = is_valid_addr(DAT_00018e08,0x10);
  if (iVar3 != 0) {
    gettimeofday(&local_74,(__timezone_ptr_t)0x0);
    if (local_74.tv_sec - *DAT_00018e0c < 0x3d) {
      return DAT_00018e08;
    }
    memset(DAT_00018e08,0,0x10);
  }
  if (local_18 < 0x10) {
    logfail(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x396);
    local_9c = (undefined1 *)0x0;
  }
  else {
    local_44 = getenv(DAT_00018e18 /* ECHOSVR_ADDR */);
    if (((local_44 == (char *)0x0) || (sVar4 = strlen(local_44), sVar4 == 0)) &&
       ((local_44 = getenv(DAT_00018e1c /* GKADDR */), local_44 == (char *)0x0 ||
        (sVar4 = strlen(local_44), sVar4 == 0)))) {
      local_44 = DAT_00018e20 /* 202.96.136.145 */;
    }
    sVar4 = strlen(local_44);
    memcpy(acStack_68,local_44,sVar4 + 1);
    local_44 = acStack_68;
    pcVar5 = strchr(local_44,local_48);
    if (pcVar5 == (char *)0x0) {
      strcat(local_44,DAT_00018e24 /* :54210 */);
    }
    local_6c = 0x10;
    iVar3 = sock_aton(local_44,&sStack_28,&local_6c);
    if (iVar3 < 0) {
      dlog(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x3af,DAT_00018e28 /* echo server address is not correct. */);
      local_9c = (undefined1 *)0x0;
    }
    else {
      dlog(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x3b3,DAT_00018e2c /* Echo addr: %s\n */,local_44);
      local_38.sa_family._0_1_ = 2;
      local_38.sa_family._1_1_ = 0;
      local_38.sa_data[2] = '\0';
      local_38.sa_data[3] = '\0';
      local_38.sa_data[4] = '\0';
      local_38.sa_data[5] = '\0';
      uVar2 = htons(0);
      local_38.sa_data[0] = (char)uVar2;
      local_38.sa_data[1] = (char)(uVar2 >> 8);
      local_3c = udp_bind(0xffffffff,&local_38,0x10);
      if (local_3c < 0) {
        logsyserr(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x3ba);
        local_9c = (undefined1 *)0x0;
      }
      else {
LAB_00018be0:
        do {
          do {
            local_40 = local_40 + -1;
            if (local_40 == -1) {
LAB_00018df0:
              close(local_3c);
              return (undefined1 *)0x0;
            }
            sVar4 = strlen((char *)*DAT_00018e30);
            sVar6 = sendto(local_3c,(void *)*DAT_00018e30,sVar4,0,&sStack_28,0x10);
            if (sVar6 < 0) {
              logsyserr(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x3c3);
              goto LAB_00018df0;
            }
            local_7c.fd = local_3c;
            local_7c.events._0_1_ = 1;
            local_7c.events._1_1_ = 0;
            local_80 = poll(&local_7c,1,0xfa);
            if (local_80 < 0) {
              logsyserr(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x3ca);
              goto LAB_00018df0;
            }
            if (local_80 < 1) {
              logfail(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x3e3);
              goto LAB_00018be0;
            }
          } while (((byte)local_7c.revents & 1) == 0);
          local_98 = 0x10;
          sVar6 = recvfrom(local_3c,acStack_94,0x14,0,&local_38,&local_98);
          if (sVar6 < 0) {
            logsyserr(0,DAT_00018e10 /* echo_gateway_addr */,DAT_00018e14 /* net.c */,0x3d4);
            goto LAB_00018df0;
          }
          iVar3 = strncmp(acStack_94,DAT_00018e34 /* ECHOGWADDRRP */,0xc);
          puVar1 = DAT_00018e08;
        } while (iVar3 != 0);
        *DAT_00018e08 = 2;
        puVar1[1] = 0;
        memcpy(DAT_00018e38,auStack_88,4);
        memcpy(DAT_00018e3c,auStack_84,2);
        close(local_3c);
        local_9c = DAT_00018e08;
      }
    }
  }
  return local_9c;
}


/* 00018e40 trace_gateway_addr */

undefined1 * trace_gateway_addr(short *param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  undefined4 uVar2;
  undefined1 *local_3c;
  undefined4 local_38;
  undefined4 local_34;
  short *local_30;
  long local_2c;
  int local_28;
  int local_24;
  char *local_20;
  char *local_1c;
  undefined4 local_18;
  short *local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  if (*param_1 == 2) {
    memset(DAT_00019000,0,0x10);
    local_30 = local_14;
    local_34 = *(undefined4 *)(local_14 + 2);
    local_1c = getenv(DAT_00019004 /* GATE_METRIC */);
    if (local_1c == (char *)0x0) {
      local_24 = 0;
    }
    else {
      local_24 = atoi(local_1c);
    }
    local_20 = getenv(DAT_00019008 /* GATE_TIMEOUT */);
    if (local_20 == (char *)0x0) {
      local_2c = 3000;
    }
    else {
      local_2c = atol(local_20);
    }
    local_28 = get_gate_addr(local_34,local_24 + 1,local_2c,&local_38);
    puVar1 = DAT_00019000;
    if (local_28 == 0) {
      *DAT_00019000 = 2;
      puVar1[1] = 0;
      *(undefined4 *)(DAT_00019000 + 4) = local_38;
      uVar2 = sock_ntop_host(DAT_00019000,0x10);
      dlog(0,DAT_00018ff8 /* trace_gateway_addr */,DAT_00018ffc /* net.c */,0x428,DAT_00019010,uVar2);
      local_3c = DAT_00019000;
    }
    else {
      dlog(0,DAT_00018ff8 /* trace_gateway_addr */,DAT_00018ffc /* net.c */,0x421,DAT_0001900c /* failed: %d */,local_28);
      local_3c = (undefined1 *)0x0;
    }
  }
  else {
    logfail(0,DAT_00018ff8 /* trace_gateway_addr */,DAT_00018ffc /* net.c */,0x405);
    local_3c = (undefined1 *)0x0;
  }
  return local_3c;
}


/* 00019014 detect_gateway_addr */

int detect_gateway_addr(undefined4 param_1,undefined4 param_2)

{
  int local_1c;
  
  local_1c = echo_gateway_addr(param_1,param_2);
  if ((local_1c == 0) && (local_1c = trace_gateway_addr(param_1,param_2), local_1c == 0)) {
    return 0;
  }
  return local_1c;
}


/* 00019088 getifaddr */

undefined4 getifaddr(char *param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_48;
  char acStack_3c [16];
  undefined1 auStack_2c [16];
  int *local_1c;
  undefined4 local_18;
  char *local_14;
  
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = socket(0x11,2,0);
  if (iVar1 < 0) {
    logfail(0,DAT_000191e8 /* getifaddr */,DAT_000191ec /* net.c */,0x441);
    local_48 = 0xffffffff;
  }
  else {
    strncpy(acStack_3c,local_14,0x10);
    iVar1 = ioctl(iVar1,0x8915,acStack_3c);
    if (iVar1 < 0) {
      dlog(0,DAT_000191e8 /* getifaddr */,DAT_000191ec /* net.c */,0x449,DAT_000191f0 /* Bad device name: %s (%m) */,local_14);
      local_48 = 0;
    }
    else {
      uVar2 = socklen(auStack_2c);
      iVar1 = sockncpy(local_18,*local_1c,auStack_2c,uVar2);
      if (iVar1 < 0) {
        logfail(0,DAT_000191e8 /* getifaddr */,DAT_000191ec /* net.c */,0x44e);
        local_48 = 0xffffffff;
      }
      else {
        *local_1c = iVar1;
        local_48 = 0;
      }
    }
  }
  return local_48;
}


/* 000191f4 getsockifaddr */

undefined4 getsockifaddr(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_ac;
  socklen_t local_a0;
  sockaddr local_9c [8];
  size_t *local_1c;
  undefined1 *local_18;
  int local_14;
  
  local_a0 = 0x80;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = getsockname(param_1,local_9c,&local_a0);
  if (iVar1 < 0) {
    logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x45e);
    local_ac = 0xffffffff;
  }
  else if (local_9c[0].sa_family == 2) {
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_000194f0 /* USE_INTERFACE */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = is_valid_addr(local_18,*local_1c);
        if (iVar1 == 0) {
          memset(local_18,0,*local_1c);
          *local_18 = (char)local_9c[0].sa_family;
          local_18[1] = (char)(local_9c[0].sa_family >> 8);
        }
        iVar1 = ifi_select(local_14,local_18);
        if (iVar1 == 0) {
          logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x489);
          return 0xffffffff;
        }
        uVar3 = socklen(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = sockncpy(local_18,*local_1c,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (iVar4 < 0) {
          free_ifi_info(iVar1);
          logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x48f);
          return 0xffffffff;
        }
        free_ifi_info(iVar1);
      }
      else {
        iVar1 = getifaddr(pcVar2,local_18,local_1c);
        if (iVar1 < 0) {
          logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x474);
          return 0xffffffff;
        }
        iVar1 = getsockport(local_9c);
        if (iVar1 < 1) {
          uVar3 = socklen(local_9c);
          uVar3 = sock_ntop_host(local_9c,uVar3);
          dlog(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x47d,DAT_000194f8 /* cannot get sockport: %s */,uVar3);
        }
        else {
          dlog(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x479,DAT_000194f4 /* port=%d */,iVar1);
          setsockport(local_18,iVar1);
        }
      }
      local_ac = 0;
    }
    else {
      iVar1 = sockncpy(local_18,*local_1c,local_9c,0x10);
      if (iVar1 < 0) {
        logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x466);
        local_ac = 0xffffffff;
      }
      else {
        local_ac = 0;
      }
    }
  }
  else {
    local_ac = 0xffffffff;
  }
  return local_ac;
}


/* 000194fc rc4_setup */

void rc4_setup(undefined4 *param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  int local_28;
  uint local_24;
  int local_20;
  
  *param_1 = 0;
  param_1[1] = 0;
  puVar1 = param_1 + 2;
  *puVar1 = 0;
  param_1[3] = 1;
  param_1[4] = 2;
  param_1[5] = 3;
  param_1[6] = 4;
  param_1[7] = 5;
  param_1[8] = 6;
  param_1[9] = 7;
  param_1[10] = 8;
  param_1[0xb] = 9;
  param_1[0xc] = 10;
  param_1[0xd] = 0xb;
  param_1[0xe] = 0xc;
  param_1[0xf] = 0xd;
  param_1[0x10] = 0xe;
  param_1[0x11] = 0xf;
  param_1[0x12] = 0x10;
  param_1[0x13] = 0x11;
  param_1[0x14] = 0x12;
  param_1[0x15] = 0x13;
  param_1[0x16] = 0x14;
  param_1[0x17] = 0x15;
  param_1[0x18] = 0x16;
  param_1[0x19] = 0x17;
  param_1[0x1a] = 0x18;
  param_1[0x1b] = 0x19;
  param_1[0x1c] = 0x1a;
  param_1[0x1d] = 0x1b;
  param_1[0x1e] = 0x1c;
  param_1[0x1f] = 0x1d;
  param_1[0x20] = 0x1e;
  param_1[0x21] = 0x1f;
  param_1[0x22] = 0x20;
  param_1[0x23] = 0x21;
  param_1[0x24] = 0x22;
  param_1[0x25] = 0x23;
  param_1[0x26] = 0x24;
  param_1[0x27] = 0x25;
  param_1[0x28] = 0x26;
  param_1[0x29] = 0x27;
  param_1[0x2a] = 0x28;
  param_1[0x2b] = 0x29;
  param_1[0x2c] = 0x2a;
  param_1[0x2d] = 0x2b;
  param_1[0x2e] = 0x2c;
  param_1[0x2f] = 0x2d;
  param_1[0x30] = 0x2e;
  param_1[0x31] = 0x2f;
  param_1[0x32] = 0x30;
  param_1[0x33] = 0x31;
  param_1[0x34] = 0x32;
  param_1[0x35] = 0x33;
  param_1[0x36] = 0x34;
  param_1[0x37] = 0x35;
  param_1[0x38] = 0x36;
  param_1[0x39] = 0x37;
  param_1[0x3a] = 0x38;
  param_1[0x3b] = 0x39;
  param_1[0x3c] = 0x3a;
  param_1[0x3d] = 0x3b;
  param_1[0x3e] = 0x3c;
  param_1[0x3f] = 0x3d;
  param_1[0x40] = 0x3e;
  param_1[0x41] = 0x3f;
  param_1[0x42] = 0x40;
  param_1[0x43] = 0x41;
  param_1[0x44] = 0x42;
  param_1[0x45] = 0x43;
  param_1[0x46] = 0x44;
  param_1[0x47] = 0x45;
  param_1[0x48] = 0x46;
  param_1[0x49] = 0x47;
  param_1[0x4a] = 0x48;
  param_1[0x4b] = 0x49;
  param_1[0x4c] = 0x4a;
  param_1[0x4d] = 0x4b;
  param_1[0x4e] = 0x4c;
  param_1[0x4f] = 0x4d;
  param_1[0x50] = 0x4e;
  param_1[0x51] = 0x4f;
  param_1[0x52] = 0x50;
  param_1[0x53] = 0x51;
  param_1[0x54] = 0x52;
  param_1[0x55] = 0x53;
  param_1[0x56] = 0x54;
  param_1[0x57] = 0x55;
  param_1[0x58] = 0x56;
  param_1[0x59] = 0x57;
  param_1[0x5a] = 0x58;
  param_1[0x5b] = 0x59;
  param_1[0x5c] = 0x5a;
  param_1[0x5d] = 0x5b;
  param_1[0x5e] = 0x5c;
  param_1[0x5f] = 0x5d;
  param_1[0x60] = 0x5e;
  param_1[0x61] = 0x5f;
  param_1[0x62] = 0x60;
  param_1[99] = 0x61;
  param_1[100] = 0x62;
  param_1[0x65] = 99;
  param_1[0x66] = 100;
  param_1[0x67] = 0x65;
  param_1[0x68] = 0x66;
  param_1[0x69] = 0x67;
  param_1[0x6a] = 0x68;
  param_1[0x6b] = 0x69;
  param_1[0x6c] = 0x6a;
  param_1[0x6d] = 0x6b;
  param_1[0x6e] = 0x6c;
  param_1[0x6f] = 0x6d;
  param_1[0x70] = 0x6e;
  param_1[0x71] = 0x6f;
  param_1[0x72] = 0x70;
  param_1[0x73] = 0x71;
  param_1[0x74] = 0x72;
  param_1[0x75] = 0x73;
  param_1[0x76] = 0x74;
  param_1[0x77] = 0x75;
  param_1[0x78] = 0x76;
  param_1[0x79] = 0x77;
  param_1[0x7a] = 0x78;
  param_1[0x7b] = 0x79;
  param_1[0x7c] = 0x7a;
  param_1[0x7d] = 0x7b;
  param_1[0x7e] = 0x7c;
  param_1[0x7f] = 0x7d;
  param_1[0x80] = 0x7e;
  param_1[0x81] = 0x7f;
  param_1[0x82] = 0x80;
  param_1[0x83] = 0x81;
  param_1[0x84] = 0x82;
  param_1[0x85] = 0x83;
  param_1[0x86] = 0x84;
  param_1[0x87] = 0x85;
  param_1[0x88] = 0x86;
  param_1[0x89] = 0x87;
  param_1[0x8a] = 0x88;
  param_1[0x8b] = 0x89;
  param_1[0x8c] = 0x8a;
  param_1[0x8d] = 0x8b;
  param_1[0x8e] = 0x8c;
  param_1[0x8f] = 0x8d;
  param_1[0x90] = 0x8e;
  param_1[0x91] = 0x8f;
  param_1[0x92] = 0x90;
  param_1[0x93] = 0x91;
  param_1[0x94] = 0x92;
  param_1[0x95] = 0x93;
  param_1[0x96] = 0x94;
  param_1[0x97] = 0x95;
  param_1[0x98] = 0x96;
  param_1[0x99] = 0x97;
  param_1[0x9a] = 0x98;
  param_1[0x9b] = 0x99;
  param_1[0x9c] = 0x9a;
  param_1[0x9d] = 0x9b;
  param_1[0x9e] = 0x9c;
  param_1[0x9f] = 0x9d;
  param_1[0xa0] = 0x9e;
  param_1[0xa1] = 0x9f;
  param_1[0xa2] = 0xa0;
  param_1[0xa3] = 0xa1;
  param_1[0xa4] = 0xa2;
  param_1[0xa5] = 0xa3;
  param_1[0xa6] = 0xa4;
  param_1[0xa7] = 0xa5;
  param_1[0xa8] = 0xa6;
  param_1[0xa9] = 0xa7;
  param_1[0xaa] = 0xa8;
  param_1[0xab] = 0xa9;
  param_1[0xac] = 0xaa;
  param_1[0xad] = 0xab;
  param_1[0xae] = 0xac;
  param_1[0xaf] = 0xad;
  param_1[0xb0] = 0xae;
  param_1[0xb1] = 0xaf;
  param_1[0xb2] = 0xb0;
  param_1[0xb3] = 0xb1;
  param_1[0xb4] = 0xb2;
  param_1[0xb5] = 0xb3;
  param_1[0xb6] = 0xb4;
  param_1[0xb7] = 0xb5;
  param_1[0xb8] = 0xb6;
  param_1[0xb9] = 0xb7;
  param_1[0xba] = 0xb8;
  param_1[0xbb] = 0xb9;
  param_1[0xbc] = 0xba;
  param_1[0xbd] = 0xbb;
  param_1[0xbe] = 0xbc;
  param_1[0xbf] = 0xbd;
  param_1[0xc0] = 0xbe;
  param_1[0xc1] = 0xbf;
  param_1[0xc2] = 0xc0;
  param_1[0xc3] = 0xc1;
  param_1[0xc4] = 0xc2;
  param_1[0xc5] = 0xc3;
  param_1[0xc6] = 0xc4;
  param_1[199] = 0xc5;
  param_1[200] = 0xc6;
  param_1[0xc9] = 199;
  param_1[0xca] = 200;
  param_1[0xcb] = 0xc9;
  param_1[0xcc] = 0xca;
  param_1[0xcd] = 0xcb;
  param_1[0xce] = 0xcc;
  param_1[0xcf] = 0xcd;
  param_1[0xd0] = 0xce;
  param_1[0xd1] = 0xcf;
  param_1[0xd2] = 0xd0;
  param_1[0xd3] = 0xd1;
  param_1[0xd4] = 0xd2;
  param_1[0xd5] = 0xd3;
  param_1[0xd6] = 0xd4;
  param_1[0xd7] = 0xd5;
  param_1[0xd8] = 0xd6;
  param_1[0xd9] = 0xd7;
  param_1[0xda] = 0xd8;
  param_1[0xdb] = 0xd9;
  param_1[0xdc] = 0xda;
  param_1[0xdd] = 0xdb;
  param_1[0xde] = 0xdc;
  param_1[0xdf] = 0xdd;
  param_1[0xe0] = 0xde;
  param_1[0xe1] = 0xdf;
  param_1[0xe2] = 0xe0;
  param_1[0xe3] = 0xe1;
  param_1[0xe4] = 0xe2;
  param_1[0xe5] = 0xe3;
  param_1[0xe6] = 0xe4;
  param_1[0xe7] = 0xe5;
  param_1[0xe8] = 0xe6;
  param_1[0xe9] = 0xe7;
  param_1[0xea] = 0xe8;
  param_1[0xeb] = 0xe9;
  param_1[0xec] = 0xea;
  param_1[0xed] = 0xeb;
  param_1[0xee] = 0xec;
  param_1[0xef] = 0xed;
  param_1[0xf0] = 0xee;
  param_1[0xf1] = 0xef;
  param_1[0xf2] = 0xf0;
  param_1[0xf3] = 0xf1;
  param_1[0xf4] = 0xf2;
  param_1[0xf5] = 0xf3;
  param_1[0xf6] = 0xf4;
  param_1[0xf7] = 0xf5;
  param_1[0xf8] = 0xf6;
  param_1[0xf9] = 0xf7;
  param_1[0xfa] = 0xf8;
  param_1[0xfb] = 0xf9;
  param_1[0xfc] = 0xfa;
  param_1[0xfd] = 0xfb;
  param_1[0xfe] = 0xfc;
  param_1[0xff] = 0xfd;
  param_1[0x100] = 0xfe;
  param_1[0x101] = 0xff;
  local_28 = 0;
  local_24 = 0;
  for (local_20 = 0; local_20 < 0x100; local_20 = local_20 + 1) {
    uVar2 = puVar1[local_20];
    local_24 = local_24 + (uVar2 & 0xff) + (uint)*(byte *)(param_2 + local_28) & 0xff;
    puVar1[local_20] = puVar1[local_24];
    puVar1[local_24] = uVar2;
    local_28 = local_28 + 1;
    if (param_3 <= local_28) {
      local_28 = 0;
    }
  }
  return;
}


/* 0001aa18 rc4_crypt */

void rc4_crypt(uint *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint local_28;
  uint local_24;
  int local_20;
  
  local_24 = *param_1;
  local_28 = param_1[1];
  for (local_20 = 0; local_20 < param_3; local_20 = local_20 + 1) {
    local_24 = (local_24 & 0xff) + 1 & 0xff;
    uVar1 = param_1[local_24 + 2];
    local_28 = (local_28 & 0xff) + (uVar1 & 0xff) & 0xff;
    uVar2 = param_1[local_28 + 2];
    param_1[local_24 + 2] = uVar2;
    param_1[local_28 + 2] = uVar1;
    *(byte *)(param_2 + local_20) =
         *(byte *)(param_2 + local_20) ^ (byte)param_1[((uVar1 & 0xff) + (uVar2 & 0xff) & 0xff) + 2]
    ;
  }
  *param_1 = local_24;
  param_1[1] = local_28;
  return;
}


/* 0001ab64 scheduler_init */

void scheduler_init(void *param_1)

{
  memset(param_1,0,8);
  return;
}


/* 0001ab8c scheduler_release */

void scheduler_release(int *param_1)

{
  void *pvVar1;
  void *local_18;
  
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  local_18 = (void *)param_1[1];
  while (local_18 != (void *)0x0) {
    pvVar1 = *(void **)((int)local_18 + 0xc);
    free(local_18);
    local_18 = pvVar1;
  }
  return;
}


/* 0001abfc scheduler_callback */

void scheduler_callback(int param_1)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  if (*(int *)(param_1 + 4) == 0) {
    scheduler_disable(param_1);
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(iVar1 + 0xc);
    pcVar2 = *(code **)(iVar1 + 8);
    uVar3 = *(undefined4 *)(iVar1 + 4);
    iVar1 = log_function_enter(pcVar2);
    if (iVar1 != 0) {
      (*pcVar2)(uVar3);
    }
    log_function_exit(pcVar2);
    if (*(int *)(param_1 + 4) == 0) {
      scheduler_disable(param_1);
    }
  }
  return;
}


/* 0001aca8 scheduler_enable */

undefined4 scheduler_enable(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*param_1 == 0) {
    iVar1 = _create_timer(0,param_1,DAT_0001ad20,DAT_0001ad24 /* scheduler_callback */);
    *param_1 = iVar1;
    if (*param_1 == 0) {
      return 0xffffffff;
    }
  }
  uVar2 = start_timer(*param_1,0xffffffff);
  return uVar2;
}


/* 0001ad28 scheduler_disable */

undefined4 scheduler_disable(int *param_1)

{
  if (*param_1 != 0) {
    stop_timer(*param_1);
  }
  return 0;
}


/* 0001ad64 scheduler_add_task */

undefined4 scheduler_add_task(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  undefined4 local_2c;
  int *local_28;
  
  scheduler_delete_task(param_1,param_2,param_3);
  __s = (int *)malloc(0x60);
  if (__s == (int *)0x0) {
    local_2c = 0xffffffff;
  }
  else {
    memset(__s,0,0x60);
    __s[1] = param_2;
    __s[2] = param_3;
    *__s = param_4;
    memset(__s + 4,0,0x50);
    btrace(__s + 4,0x14);
    local_28 = *(int **)(param_1 + 4);
    if ((local_28 == (int *)0x0) || (param_4 < *local_28)) {
      __s[3] = *(int *)(param_1 + 4);
      *(int **)(param_1 + 4) = __s;
      if (local_28 == (int *)0x0) {
        scheduler_enable(param_1);
      }
    }
    else {
      for (; local_28[3] != 0; local_28 = (int *)local_28[3]) {
        if (*(int *)local_28[3] < param_4) {
          __s[3] = local_28[3];
          local_28[3] = (int)__s;
          return 0;
        }
      }
      local_28[3] = (int)__s;
      __s[3] = 0;
    }
    local_2c = 0;
  }
  return local_2c;
}


/* 0001af0c scheduler_delete_task */

undefined4 scheduler_delete_task(int param_1,int param_2,int param_3)

{
  void *__ptr;
  undefined4 local_28;
  void *local_20;
  
  local_20 = *(void **)(param_1 + 4);
  if (local_20 == (void *)0x0) {
    local_28 = 0xffffffff;
  }
  else if ((*(int *)((int)local_20 + 4) == param_2) && (*(int *)((int)local_20 + 8) == param_3)) {
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)local_20 + 0xc);
    free(local_20);
    local_28 = 0;
  }
  else {
    for (; *(int *)((int)local_20 + 0xc) != 0; local_20 = *(void **)((int)local_20 + 0xc)) {
      if ((*(int *)(*(int *)((int)local_20 + 0xc) + 4) == param_2) &&
         (*(int *)(*(int *)((int)local_20 + 0xc) + 8) == param_3)) {
        __ptr = *(void **)((int)local_20 + 0xc);
        *(undefined4 *)((int)local_20 + 0xc) = *(undefined4 *)((int)__ptr + 0xc);
        free(__ptr);
        return 0;
      }
    }
    local_28 = 0xffffffff;
  }
  return local_28;
}


/* 0001b028 scheduler_delete_all */

void scheduler_delete_all(int param_1,int param_2)

{
  void *pvVar1;
  int local_1c;
  
  while ((*(int *)(param_1 + 4) != 0 && (*(int *)(*(int *)(param_1 + 4) + 4) == param_2))) {
    pvVar1 = *(void **)(param_1 + 4);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)((int)pvVar1 + 0xc);
    free(pvVar1);
  }
  local_1c = *(int *)(param_1 + 4);
  if (local_1c != 0) {
    while (*(int *)(local_1c + 0xc) != 0) {
      if (*(int *)(*(int *)(local_1c + 0xc) + 4) == param_2) {
        pvVar1 = *(void **)(local_1c + 0xc);
        *(undefined4 *)(local_1c + 0xc) = *(undefined4 *)((int)pvVar1 + 0xc);
        free(pvVar1);
      }
      else {
        local_1c = *(int *)(local_1c + 0xc);
      }
    }
  }
  return;
}


/* 0001b118 schedule_task */

undefined4 schedule_task(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  uVar1 = scheduler_add_task(DAT_0001b154,param_1,param_2,param_3);
  return uVar1;
}


/* 0001b158 cancel_task */

void cancel_task(undefined4 param_1,undefined4 param_2)

{
  scheduler_delete_task(DAT_0001b184,param_1,param_2);
  return;
}


/* 0001b188 cancel_all_task */

void cancel_all_task(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  scheduler_delete_all(DAT_0001b1b0,param_1,param_3,param_4,param_2);
  return;
}


/* 0001b1b4 socklen */

undefined4 socklen(short *param_1)

{
  undefined4 local_18;
  
  if (*param_1 == 1) {
    local_18 = 0x70;
  }
  else if (*param_1 == 2) {
    local_18 = 0x10;
  }
  else {
    local_18 = 0x10;
  }
  return local_18;
}


/* 0001b224 getsockport */

uint getsockport(short *param_1)

{
  uint16_t uVar1;
  uint local_20;
  
  if (*param_1 == 2) {
    uVar1 = ntohs(param_1[1]);
    local_20 = (uint)uVar1;
  }
  else {
    local_20 = 0xffffffff;
  }
  return local_20;
}


/* 0001b2a8 setsockport */

undefined4 setsockport(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  undefined4 local_24;
  
  if (*param_1 == 2) {
    uVar1 = htons((uint16_t)param_2);
    *(char *)(param_1 + 1) = (char)uVar1;
    *(char *)((int)param_1 + 3) = (char)(uVar1 >> 8);
    local_24 = param_2;
  }
  else {
    local_24 = 0xffffffff;
  }
  return local_24;
}


/* 0001b32c sockcmp */

int sockcmp(short *param_1,short *param_2)

{
  size_t __n;
  undefined4 local_1c;
  
  if (*param_1 == *param_2) {
    __n = socklen(param_1);
    local_1c = memcmp(param_1,param_2,__n);
  }
  else {
    local_1c = -1;
  }
  return local_1c;
}


/* 0001b3a8 sockcpy */

size_t sockcpy(void *param_1,void *param_2)

{
  int iVar1;
  undefined4 local_20;
  
  iVar1 = is_valid_addr(param_2,0);
  if (iVar1 == 0) {
    local_20 = 0xffffffff;
  }
  else {
    local_20 = socklen(param_2);
    memcpy(param_1,param_2,local_20);
  }
  return local_20;
}


/* 0001b414 sockncpy */

uint sockncpy(void *param_1,uint param_2,void *param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 local_24;
  
  iVar1 = is_valid_addr(param_3,param_4);
  if (iVar1 == 0) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = socklen(param_3);
    if (param_2 < local_24) {
      local_24 = 0xffffffff;
    }
    else {
      memcpy(param_1,param_3,local_24);
    }
  }
  return local_24;
}


/* 0001b4a0 sock_ntop_host */

char * sock_ntop_host(short *param_1,undefined4 param_2)

{
  uint16_t uVar1;
  char *pcVar2;
  char *local_28;
  char acStack_20 [8];
  undefined4 local_18;
  short *local_14;
  
  if (*param_1 == 2) {
    local_18 = param_2;
    local_14 = param_1;
    pcVar2 = inet_ntop(2,param_1 + 2,DAT_0001b5ac,0x80);
    if (pcVar2 == (char *)0x0) {
      local_28 = (char *)0x0;
    }
    else {
      uVar1 = ntohs(param_1[1]);
      if (uVar1 != 0) {
        uVar1 = ntohs(param_1[1]);
        snprintf(acStack_20,7,DAT_0001b5b0 /* :%d */,(uint)uVar1);
        strcat(DAT_0001b5ac,acStack_20);
      }
      local_28 = DAT_0001b5ac;
    }
  }
  else {
    local_28 = (char *)0x0;
  }
  return local_28;
}


/* 0001b5b4 FUN_0001b5b4 */

undefined4 FUN_0001b5b4(byte *param_1,undefined1 *param_2)

{
  undefined1 *puVar1;
  uint16_t uVar2;
  int iVar3;
  long lVar4;
  int *piVar5;
  int local_30;
  undefined1 local_2c;
  uint16_t local_26;
  undefined1 auStack_24 [4];
  byte *local_20;
  undefined1 *local_1c;
  byte *local_18;
  
  local_26 = 0;
  local_1c = param_2;
  local_18 = param_1;
  iVar3 = isspace((uint)*param_1);
  if (iVar3 != 0) {
    local_18 = local_18 + 1;
  }
  for (local_30 = 0; local_30 < 4; local_30 = local_30 + 1) {
    lVar4 = strtol((char *)local_18,(char **)&local_20,10);
    if ((local_18 == local_20) || (piVar5 = __errno_location(), *piVar5 == 0x22)) {
      return 0xffffffff;
    }
    if ((((local_30 < 3) && (*local_20 != 0x2e)) || (lVar4 < 0)) || (0xff < lVar4)) {
      return 0xffffffff;
    }
    local_18 = local_20 + 1;
    local_2c = (undefined1)lVar4;
    auStack_24[local_30] = local_2c;
  }
  if (*local_20 == 0x3a) {
    lVar4 = strtol((char *)local_18,(char **)&local_20,10);
    if ((local_18 == local_20) || (piVar5 = __errno_location(), *piVar5 == 0x22)) {
      return 0xffffffff;
    }
    if ((lVar4 < 0) || (0xffff < lVar4)) {
      return 0xffffffff;
    }
    local_26 = (uint16_t)lVar4;
  }
  *local_1c = 2;
  local_1c[1] = 0;
  memcpy(local_1c + 4,auStack_24,4);
  puVar1 = local_1c;
  uVar2 = htons(local_26);
  puVar1[2] = (char)uVar2;
  puVar1[3] = (char)(uVar2 >> 8);
  return 0;
}


/* 0001b7f0 sock_aton */

undefined4 sock_aton(undefined4 param_1,void *param_2,uint *param_3)

{
  int iVar1;
  undefined4 local_a0;
  undefined1 auStack_9c [128];
  uint *local_1c;
  void *local_18;
  undefined4 local_14;
  
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = FUN_0001b5b4(param_1,auStack_9c);
  if (iVar1 == 0) {
    if (*local_1c < 0x10) {
      local_a0 = 0xffffffff;
    }
    else {
      memcpy(local_18,auStack_9c,0x10);
      local_a0 = 0;
    }
  }
  else {
    local_a0 = 0xffffffff;
  }
  return local_a0;
}


/* 0001b874 is_valid_addr */

undefined4 is_valid_addr(short *param_1,uint param_2)

{
  undefined4 local_1c;
  
  if (*param_1 == 2) {
    if ((param_2 == 0) || (0xf < param_2)) {
      local_1c = 1;
    }
    else {
      logfail(0,DAT_0001b8fc /* is_valid_addr */,DAT_0001b900 /* sockaddr.c */,0xb4);
      local_1c = 0;
    }
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}


/* 0001b904 is_multicast_addr */

undefined4 is_multicast_addr(short *param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 local_20;
  undefined4 local_1c;
  
  iVar1 = is_valid_addr(param_1,param_2);
  if (iVar1 == 0) {
    local_1c = 0xffffffff;
  }
  else if (*param_1 == 2) {
    local_20 = 0;
    if ((0xdf < (*(uint *)(param_1 + 2) & 0xff)) && ((*(uint *)(param_1 + 2) & 0xff) < 0xf0)) {
      local_20 = 1;
    }
    local_1c = local_20;
  }
  else {
    local_1c = 0;
  }
  return local_1c;
}


/* 0001b9ac FUN_0001b9ac */

int FUN_0001b9ac(char *param_1)

{
  FILE *__stream;
  int *piVar1;
  char *pcVar2;
  size_t __n;
  int iVar3;
  int local_90;
  sockaddr local_88 [7];
  char *local_18;
  
  local_18 = param_1;
  local_90 = socket(1,2,0);
  if (local_90 < 0) {
    __stream = (FILE *)_reent_stderr();
    piVar1 = __errno_location();
    pcVar2 = strerror(*piVar1);
    fprintf(__stream,DAT_0001baf0 /* unix_bind(): %s\n */,pcVar2);
    local_90 = -1;
  }
  else {
    memset(local_88,0,0x70);
    local_88[0].sa_family._0_1_ = 1;
    local_88[0].sa_family._1_1_ = 0;
    if (*local_18 == '\0') {
      __n = strlen(local_18 + 1);
      memcpy(local_88[0].sa_data + 1,local_18 + 1,__n);
    }
    else {
      unlink(local_18);
      strncpy(local_88[0].sa_data,local_18,0x6b);
    }
    iVar3 = bind(local_90,local_88,0x70);
    if (iVar3 != 0) {
      close(local_90);
      local_90 = -1;
    }
  }
  return local_90;
}


/* 0001baf4 FUN_0001baf4 */

ssize_t FUN_0001baf4(char *param_1,size_t param_2)

{
  int *piVar1;
  __pid_t _Var2;
  int iVar3;
  ssize_t local_40;
  undefined1 uStack_3c;
  char acStack_3b [31];
  ssize_t local_1c;
  size_t local_18;
  char *local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  if (*DAT_0001bbf0 < 0) {
    memset(&uStack_3c,0,0x1e);
    _Var2 = getpid();
    sprintf(acStack_3b,DAT_0001bbf4 /* .syscfg-client-%d */,_Var2);
    iVar3 = FUN_0001b9ac(&uStack_3c);
    piVar1 = DAT_0001bbf0;
    *DAT_0001bbf0 = iVar3;
    if (*piVar1 < 0) {
      unlink(local_14);
      return -1;
    }
  }
  local_40 = sendto(*DAT_0001bbf0,local_14,local_18,0x100,DAT_0001bbf8,0x70);
  if (local_40 < 1) {
    local_1c = local_40;
    close(*DAT_0001bbf0);
    *DAT_0001bbf0 = -1;
    local_40 = -1;
  }
  return local_40;
}


/* 0001bbfc FUN_0001bbfc */

ssize_t FUN_0001bbfc(void *param_1,size_t param_2)

{
  ssize_t local_94;
  socklen_t local_90;
  sockaddr asStack_8c [7];
  ssize_t local_1c;
  size_t local_18;
  void *local_14;
  
  local_90 = 0x70;
  if (*DAT_0001bcb4 < 0) {
    local_94 = -1;
  }
  else {
    local_18 = param_2;
    local_14 = param_1;
    memset(param_1,0,param_2);
    local_94 = recvfrom(*DAT_0001bcb4,local_14,local_18,0x100,asStack_8c,&local_90);
    if (local_94 < 0) {
      local_1c = local_94;
      close(*DAT_0001bcb4);
      *DAT_0001bcb4 = -1;
      local_94 = 0;
    }
  }
  return local_94;
}


/* 0001bcb8 getsyscfg */

char * getsyscfg(char *param_1)

{
  int iVar1;
  char *local_1c;
  
  memset(DAT_0001bd98,0,0x200);
  iVar1 = snprintf(DAT_0001bd98,0x22,DAT_0001bd9c /* ?%s */,param_1);
  iVar1 = FUN_0001baf4(DAT_0001bd98,iVar1);
  if (iVar1 < 0) {
    local_1c = getenv(param_1);
  }
  else {
    iVar1 = FUN_0001bbfc(DAT_0001bd98,0x1ff);
    if (iVar1 < 0) {
      local_1c = (char *)0x0;
    }
    else if (*DAT_0001bd98 == '>') {
      DAT_0001bd98[iVar1] = '\0';
      local_1c = DAT_0001bda0;
    }
    else {
      local_1c = (char *)0x0;
    }
  }
  return local_1c;
}


/* 0001bda4 setsyscfg */

int setsyscfg(char *param_1,char *param_2)

{
  int iVar1;
  undefined4 local_20;
  
  iVar1 = snprintf(DAT_0001be58,0x200,DAT_0001be5c /* %s=%s */,param_1,param_2);
  iVar1 = FUN_0001baf4(DAT_0001be58,iVar1);
  if (iVar1 < 0) {
    local_20 = setenv(param_1,param_2,1);
  }
  else {
    FUN_0001bbfc(DAT_0001be58,0x200);
    iVar1 = strncmp(DAT_0001be58,DAT_0001be60 /* !OK */,3);
    if (iVar1 == 0) {
      local_20 = 0;
    }
    else {
      local_20 = -1;
    }
  }
  return local_20;
}


/* 0001be64 syscfg_enum */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  char *pcVar2;
  int iVar3;
  char *pcVar4;
  char *local_20;
  
  bVar1 = false;
  iVar3 = FUN_0001baf4(DAT_0001c018 /* %list */,5);
  if (-1 < iVar3) {
    while (iVar3 = FUN_0001bbfc(DAT_0001c01c,0x1ff), -1 < iVar3) {
      DAT_0001c01c[iVar3] = '\0';
      iVar3 = strcmp(DAT_0001c020 /* !OK */,DAT_0001c01c);
      pcVar2 = DAT_0001c024;
      if (iVar3 == 0) {
        return 0;
      }
      if ((*DAT_0001c01c == '>') && (!bVar1)) {
        pcVar4 = strchr(DAT_0001c024,0x3d);
        if (pcVar4 == (char *)0x0) {
          return 0xffffffff;
        }
        *pcVar4 = '\0';
        local_20 = pcVar4 + 1;
        if (*local_20 == '\"') {
          local_20 = pcVar4 + 2;
          pcVar4 = strchr(local_20,0x22);
          if (pcVar4 != (char *)0x0) {
            *pcVar4 = '\0';
          }
        }
        iVar3 = (*param_1)(param_2,pcVar2,local_20);
        if (iVar3 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}


/* 0001c028 syscfg_apply */

undefined4 syscfg_apply(void)

{
  int iVar1;
  FILE *__stream;
  undefined4 local_18;
  
  iVar1 = sprintf(DAT_0001c0c8,DAT_0001c0cc /* %%apply */);
  iVar1 = FUN_0001baf4(DAT_0001c0c8,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c0d0 /* write failed!\n */);
    local_18 = 0xffffffff;
  }
  else {
    FUN_0001bbfc(DAT_0001c0c8,0x200);
    iVar1 = strncmp(DAT_0001c0c8,DAT_0001c0d4 /* !OK */,3);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0xffffffff;
    }
  }
  return local_18;
}


/* 0001c0d8 syscfg_save */

undefined4 syscfg_save(void)

{
  int iVar1;
  FILE *__stream;
  undefined4 local_18;
  
  iVar1 = sprintf(DAT_0001c178,DAT_0001c17c /* %%save */);
  iVar1 = FUN_0001baf4(DAT_0001c178,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c180 /* write failed!\n */);
    local_18 = 0xffffffff;
  }
  else {
    FUN_0001bbfc(DAT_0001c178,0x200);
    iVar1 = strncmp(DAT_0001c178,DAT_0001c184 /* !OK */,3);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0xffffffff;
    }
  }
  return local_18;
}


/* 0001c188 syscfg_reset */

undefined4 syscfg_reset(void)

{
  int iVar1;
  FILE *__stream;
  undefined4 local_18;
  
  iVar1 = sprintf(DAT_0001c228,DAT_0001c22c /* %%reset */);
  iVar1 = FUN_0001baf4(DAT_0001c228,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c230 /* write failed!\n */);
    local_18 = 0xffffffff;
  }
  else {
    FUN_0001bbfc(DAT_0001c228,0x200);
    iVar1 = strncmp(DAT_0001c228,DAT_0001c234 /* !OK */,3);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0xffffffff;
    }
  }
  return local_18;
}


/* 0001c238 syscfg_reload */

undefined4 syscfg_reload(void)

{
  int iVar1;
  FILE *__stream;
  undefined4 local_18;
  
  iVar1 = sprintf(DAT_0001c2d8,DAT_0001c2dc /* %%reload */);
  iVar1 = FUN_0001baf4(DAT_0001c2d8,iVar1);
  if (iVar1 < 0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_0001c2e0 /* write failed!\n */);
    local_18 = 0xffffffff;
  }
  else {
    FUN_0001bbfc(DAT_0001c2d8,0x200);
    iVar1 = strncmp(DAT_0001c2d8,DAT_0001c2e4 /* !OK */,3);
    if (iVar1 == 0) {
      local_18 = 0;
    }
    else {
      local_18 = 0xffffffff;
    }
  }
  return local_18;
}


/* 0001c2e8 tvcmp */

undefined4 tvcmp(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 local_24;
  
  if (param_3 < param_1) {
    local_24 = 1;
  }
  else if (param_1 < param_3) {
    local_24 = 0xffffffff;
  }
  else if (param_4 < param_2) {
    local_24 = 1;
  }
  else if (param_2 < param_4) {
    local_24 = 0xffffffff;
  }
  else {
    local_24 = 0;
  }
  return local_24;
}


/* 0001c3c0 tvsub */

void tvsub(int param_1,int param_2,int param_3,int param_4,int *param_5)

{
  int local_18;
  
  param_5[1] = param_2 - param_4;
  local_18 = param_1;
  if (param_5[1] < 0) {
    param_5[1] = param_5[1] + 1000000;
    local_18 = param_1 + -1;
  }
  *param_5 = local_18 - param_3;
  return;
}


/* 0001c460 FUN_0001c460 */

undefined4 FUN_0001c460(int param_1)

{
  int iVar1;
  int local_18;
  
  if ((*DAT_0001c558 == 0) ||
     (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                    *(undefined4 *)(*DAT_0001c558 + 4),*(undefined4 *)(*DAT_0001c558 + 8)),
     iVar1 < 1)) {
    *(int *)(param_1 + 0x10) = *DAT_0001c558;
    *DAT_0001c558 = param_1;
  }
  else {
    local_18 = *DAT_0001c558;
    while ((*(int *)(local_18 + 0x10) != 0 &&
           (iVar1 = tvcmp(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                          *(undefined4 *)(*(int *)(local_18 + 0x10) + 4),
                          *(undefined4 *)(*(int *)(local_18 + 0x10) + 8)), 0 < iVar1))) {
      local_18 = *(int *)(local_18 + 0x10);
    }
    *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(local_18 + 0x10);
    *(int *)(local_18 + 0x10) = param_1;
  }
  return 0;
}


/* 0001c55c remove_timer */

undefined4 remove_timer(int param_1)

{
  int *local_1c;
  int *local_18;
  
  local_1c = (int *)0x0;
  local_18 = (int *)*DAT_0001c614;
  while( true ) {
    if (local_18 == (int *)0x0) {
      return 0xffffffff;
    }
    if (*local_18 == param_1) break;
    local_1c = local_18;
    local_18 = (int *)local_18[4];
  }
  if (local_1c == (int *)0x0) {
    *DAT_0001c614 = local_18[4];
  }
  else {
    local_1c[4] = local_18[4];
  }
  free(local_18);
  return 0;
}


/* 0001c618 add_timer */

undefined4 add_timer(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int local_20;
  timeval local_1c;
  undefined4 *local_14;
  
  local_14 = param_1;
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  local_20 = __udivsi3(*(undefined4 *)*local_14,1000);
  iVar1 = __umodsi3(*(undefined4 *)*local_14,1000);
  local_1c.tv_usec = local_1c.tv_usec + iVar1 * 1000;
  if (1000000 < local_1c.tv_usec) {
    local_1c.tv_usec = local_1c.tv_usec + -1000000;
    local_20 = local_20 + 1;
  }
  local_1c.tv_sec = local_1c.tv_sec + local_20;
  local_14[1] = local_1c.tv_sec;
  local_14[2] = local_1c.tv_usec;
  uVar2 = FUN_0001c460(local_14);
  return uVar2;
}


/* 0001c7b4 timer_check_timeout */

int timer_check_timeout(void)

{
  int iVar1;
  int *__ptr;
  int iVar2;
  int local_2c;
  timeval local_1c;
  
  gettimeofday(&local_1c,(__timezone_ptr_t)0x0);
  if ((1000000 < local_1c.tv_usec) || (local_1c.tv_usec < 0)) {
    local_1c.tv_usec = 0;
  }
  while ((*DAT_0001c934 != 0 &&
         (iVar1 = tvcmp(local_1c.tv_sec,local_1c.tv_usec,*(undefined4 *)(*DAT_0001c934 + 4),
                        *(undefined4 *)(*DAT_0001c934 + 8)), -1 < iVar1))) {
    __ptr = (int *)*DAT_0001c934;
    *DAT_0001c934 = __ptr[4];
    iVar1 = *__ptr;
    iVar2 = __ptr[3];
    __ptr[3] = iVar2 + -1;
    if (iVar2 + -1 == 0) {
      free(__ptr);
    }
    else {
      add_timer(__ptr);
    }
    (**(code **)(iVar1 + 8))(*(undefined4 *)(iVar1 + 4));
  }
  if (*DAT_0001c934 == 0) {
    local_2c = -1;
  }
  else {
    tvsub(*(undefined4 *)(*DAT_0001c934 + 4),*(undefined4 *)(*DAT_0001c934 + 8),local_1c.tv_sec,
          local_1c.tv_usec,&local_1c);
    local_2c = __divsi3(local_1c.tv_usec,1000);
    local_2c = local_1c.tv_sec * 1000 + local_2c;
  }
  return local_2c;
}


/* 0001c938 _create_timer */

undefined4 *
_create_timer(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *local_28;
  
  local_28 = (undefined4 *)malloc(0x10);
  if (local_28 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    *local_28 = param_1;
    local_28[1] = param_2;
    local_28[2] = param_3;
    local_28[3] = param_4;
  }
  return local_28;
}


/* 0001c9c0 destroy_timer */

void destroy_timer(void *param_1)

{
  remove_timer(param_1);
  free(param_1);
  return;
}


/* 0001c9e8 start_timer */

undefined4 start_timer(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 local_20;
  
  remove_timer(param_1);
  puVar1 = (undefined4 *)malloc(0x14);
  if (puVar1 == (undefined4 *)0x0) {
    local_20 = 0xffffffff;
  }
  else {
    *puVar1 = param_1;
    puVar1[3] = param_2;
    local_20 = add_timer(puVar1);
  }
  return local_20;
}


/* 0001ca60 stop_timer */

void stop_timer(undefined4 param_1)

{
  remove_timer(param_1);
  return;
}


/* 0001ca80 single_shot_call_back */

void single_shot_call_back(undefined4 *param_1)

{
  (*(code *)param_1[1])(*param_1);
  destroy_timer(param_1[2]);
  free(param_1);
  return;
}


/* 0001cadc single_shot */

void single_shot(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)malloc(0xc);
  uVar2 = _create_timer(param_1,param_2,param_3,DAT_0001cb68 /* call_back */);
  *puVar1 = param_2;
  puVar1[1] = param_3;
  puVar1[2] = uVar2;
  start_timer(uVar2,1);
  return;
}


/* 0001cb6c sigalarm_handler */

void sigalarm_handler(void)

{
  if (*DAT_0001cbb8 != 0) {
    (*(code *)*DAT_0001cbb8)(*DAT_0001cbbc);
  }
  signal(0xe,DAT_0001cbc0);
  return;
}


/* 0001cbc4 register_itimer */

undefined4 register_itimer(undefined4 param_1,undefined4 param_2)

{
  *DAT_0001cc0c = param_1;
  *DAT_0001cc10 = param_2;
  signal(0xe,DAT_0001cc14);
  return 0;
}


/* 0001cc18 start_itimer */

int start_itimer(int param_1,int param_2)

{
  int iVar1;
  itimerval local_28;
  int local_18;
  int local_14;
  
  local_18 = param_2;
  local_14 = param_1;
  local_28.it_interval.tv_sec = __divsi3(param_2,1000);
  local_28.it_interval.tv_usec = local_18 * 1000;
  local_28.it_value.tv_sec = __divsi3(local_14,1000);
  local_28.it_value.tv_usec = local_14 * 1000;
  signal(0xe,DAT_0001cccc);
  iVar1 = setitimer(ITIMER_REAL,&local_28,(itimerval *)0x0);
  return iVar1;
}


/* 0001ccd0 stop_itimer */

int stop_itimer(void)

{
  int iVar1;
  itimerval iStack_20;
  
  memset(&iStack_20,0,0x10);
  iVar1 = setitimer(ITIMER_REAL,&iStack_20,(itimerval *)0x0);
  return iVar1;
}


/* 0001cd14 get_gate_addr */

undefined4 get_gate_addr(void)

{
  undefined4 local_30;
  
  return local_30;
}


/* 0001cd40 strlen16bit */

int strlen16bit(short *param_1)

{
  short sVar1;
  int local_18;
  short *local_14;
  
  local_18 = 0;
  local_14 = param_1;
  while (sVar1 = *local_14, local_14 = local_14 + 1, sVar1 != 0) {
    local_18 = local_18 + 1;
  }
  return local_18;
}


/* 0001cdac strcpy16bit */

undefined1 * strcpy16bit(undefined1 *param_1,short *param_2)

{
  short sVar1;
  undefined1 *local_1c;
  short *local_18;
  
  local_1c = param_1;
  local_18 = param_2;
  while (*local_18 != 0) {
    sVar1 = *local_18;
    local_18 = local_18 + 1;
    *local_1c = (char)sVar1;
    local_1c[1] = (char)((ushort)sVar1 >> 8);
    local_1c = local_1c + 2;
  }
  *local_1c = 0;
  local_1c[1] = 0;
  return param_1;
}


/* 0001ce48 strcmp16bit */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  ushort *local_18;
  ushort *local_14;
  
  local_18 = param_2;
  for (local_14 = param_1; ((*local_14 != 0 && (*local_18 != 0)) && (*local_14 == *local_18));
      local_14 = local_14 + 1) {
    local_18 = local_18 + 1;
  }
  return (uint)*local_14 - (uint)*local_18;
}


/* 0001cf10 strdup16bit */

void * strdup16bit(undefined4 param_1)

{
  int iVar1;
  undefined4 local_20;
  
  iVar1 = strlen16bit(param_1);
  local_20 = malloc(iVar1 * 2 + 2);
  if (local_20 == (void *)0x0) {
    local_20 = (void *)0x0;
  }
  else {
    strcpy16bit(local_20,param_1);
  }
  return local_20;
}


/* 0001cf80 strto16bit */

int strto16bit(char *param_1,char *param_2)

{
  char cVar1;
  int local_1c;
  char *local_18;
  char *local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  while (*local_18 != '\0') {
    cVar1 = *local_18;
    local_18 = local_18 + 1;
    *local_14 = cVar1;
    local_14[1] = '\0';
    local_14 = local_14 + 2;
    local_1c = local_1c + 1;
  }
  *local_14 = '\0';
  local_14[1] = '\0';
  return local_1c;
}


/* 0001d01c qnstrcmp */

int qnstrcmp(char *param_1,uint param_2,char *param_3,uint param_4)

{
  int iVar1;
  int local_24;
  
  if (param_2 == param_4) {
    if (param_2 == 0) {
      local_24 = -1;
    }
    else {
      if ((*param_1 == *param_3) && (param_1[param_2 - 1] == param_3[param_2 - 1])) {
        if (param_2 < 3) {
          return 0;
        }
        if (param_1[param_2 >> 1] == param_3[param_2 >> 1]) {
          iVar1 = strncmp(param_1 + 1,param_3 + 1,param_2 - 2);
          return iVar1;
        }
      }
      local_24 = -1;
    }
  }
  else {
    local_24 = param_2 - param_4;
  }
  return local_24;
}


/* 0001d154 memblk_alloc */

undefined4 * memblk_alloc(undefined4 *param_1,int param_2)

{
  size_t __size;
  uint uVar1;
  undefined4 *local_28;
  undefined4 *local_20;
  undefined4 *local_1c;
  
  if (param_1 == (undefined4 *)0x0) {
    local_28 = (undefined4 *)0x0;
  }
  else {
    local_1c = (undefined4 *)*param_1;
    uVar1 = param_2 + 3U & 0xfffffffc;
    if (0xfff8 < uVar1) {
      dlog(0,DAT_0001d32c /* memblk_alloc */,DAT_0001d330 /* utils.c */,0x6d,DAT_0001d328 /* requested block size exceeds the maximun limit(%d): %d */,0xfff8,uVar1);
                    /* WARNING: Subroutine does not return */
      abort();
    }
    for (; (local_1c != (undefined4 *)0x0 && ((uint)local_1c[2] < uVar1));
        local_1c = (undefined4 *)*local_1c) {
    }
    if (local_1c == (undefined4 *)0x0) {
      __size = FUN_0001d480(uVar1 + 8);
      local_20 = (undefined4 *)malloc(__size);
      if (local_20 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      memset(local_20,0,__size);
      *local_20 = *param_1;
      *param_1 = local_20;
      local_20[1] = __size - 8;
      local_20[2] = local_20[1] - uVar1;
    }
    else {
      local_20 = (undefined4 *)((local_1c[1] - local_1c[2]) + (int)local_1c);
      local_1c[2] = local_1c[2] - uVar1;
    }
    local_20 = local_20 + 3;
    local_28 = local_20;
  }
  return local_28;
}


/* 0001d334 memblk_free */

void memblk_free(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 local_18;
  
  local_18 = (undefined4 *)*param_1;
  *param_1 = 0;
  while (local_18 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)*local_18;
    free(local_18);
    local_18 = puVar1;
  }
  return;
}


/* 0001d3b0 r5_hash */

int r5_hash(char *param_1,int param_2)

{
  int local_1c;
  int local_18;
  char *local_14;
  
  local_1c = 0;
  local_18 = param_2;
  local_14 = param_1;
  while ((*local_14 != '\0' && (local_18 = local_18 + -1, local_18 != -1))) {
    local_1c = (local_1c + *local_14 * 0x10 + (int)(*local_14 >> 4)) * 0xb;
    local_14 = local_14 + 1;
  }
  return local_1c;
}


/* 0001d480 FUN_0001d480 */

int FUN_0001d480(uint param_1)

{
  undefined4 local_18;
  undefined4 local_14;
  
  local_18 = 0xc;
  for (local_14 = param_1 >> 0xc; local_14 != 0; local_14 = local_14 >> 1) {
    local_18 = local_18 + 1;
  }
  return 1 << (local_18 & 0xff);
}


/* 0001d4ec __mlibc_main */

void __mlibc_main(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int __status;
  
  __mlibc_init();
  __status = main(param_1,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(__status);
}


/* 0001d514 _start */

void _start(void)

{
  int __status;
  int in_stack_00000000;
  
  __status = __mlibc_main(in_stack_00000000,&stack0x00000004,
                          &stack0x00000008 + in_stack_00000000 * 4);
                    /* WARNING: Subroutine does not return */
  _exit(__status);
}


/* 0001d530 __udivsi3 */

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


/* 0001d5c8 __divsi3 */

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


/* 0001d678 __umodsi3 */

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


/* 0001d738 __div0 */

void __div0(uint param_1)

{
  software_interrupt(0x900014);
  if (0xfffffc17 < param_1) {
    return;
  }
  software_interrupt(0x900025);
  return;
}


