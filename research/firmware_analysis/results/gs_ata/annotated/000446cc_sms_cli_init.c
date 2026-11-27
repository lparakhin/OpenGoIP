/* 000446cc sms_cli_init */

void * sms_cli_init(uint16_t param_1,undefined4 param_2,char *param_3,uint16_t param_4,char *param_5
                   ,char *param_6,undefined4 param_7,undefined4 param_8)

{
  uint16_t uVar1;
  hostent *phVar2;
  int __fd;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  void *pvVar6;
  undefined4 uVar7;
  time_t tVar8;
  void *pvVar9;
  size_t sVar10;
  undefined4 uVar11;
  char **ppcVar12;
  sockaddr local_34;
  
  phVar2 = gethostbyname(param_3);
  uVar11 = DAT_00044a08;
  if ((phVar2 == (hostent *)0x0) ||
     (ppcVar12 = phVar2->h_addr_list, uVar11 = DAT_00044a0c, *ppcVar12 == (char *)0x0)) {
    __debug_log(1,DAT_00044a00 /* sms_cli_init */,DAT_00044a04 /* smsudps.c */,uVar11,DAT_00044a10 /* SYS ERROR: %m */);
  }
  else {
    memset(&local_34,0,0x10);
    local_34.sa_family._0_1_ = 2;
    local_34.sa_family._1_1_ = 0;
    local_34.sa_data._2_4_ = htonl(0);
    uVar1 = htons(param_1);
    local_34.sa_data[1] = (char)(uVar1 >> 8);
    local_34.sa_data[0] = (char)uVar1;
    __fd = socket(2,2,0);
    if (__fd < 0) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      uVar11 = DAT_00044a14;
      uVar7 = DAT_00044a18 /* socket create error:%s */;
    }
    else {
      iVar5 = bind(__fd,&local_34,0x10);
      if (-1 < iVar5) {
        pvVar6 = calloc(1,DAT_00044a20);
        pcVar4 = *ppcVar12;
        *(undefined4 *)((int)pvVar6 + 0x30) = param_2;
        *(int *)((int)pvVar6 + 4) = __fd;
        memcpy((void *)((int)pvVar6 + 0x24),pcVar4,4);
        pcVar4 = strdup(param_6);
        *(char **)((int)pvVar6 + 0xc) = pcVar4;
        uVar1 = htons(param_4);
        *(char *)((int)pvVar6 + 0x22) = (char)uVar1;
        *(char *)((int)pvVar6 + 0x23) = (char)(uVar1 >> 8);
        uVar7 = create_timer(DAT_00044a28,pvVar6,DAT_00044a24);
        uVar11 = DAT_00044a2c;
        *(undefined4 *)((int)pvVar6 + 0x3c) = uVar7;
        uVar11 = create_timer(DAT_00044a30,pvVar6,uVar11);
        *(undefined4 *)((int)pvVar6 + 0x14) = uVar11;
        start_timer(uVar11,0);
        uVar11 = create_timer(DAT_00044a38,pvVar6,DAT_00044a34);
        *(undefined4 *)((int)pvVar6 + 0x46c) = uVar11;
        start_timer(uVar11,0xffffffff);
        uVar11 = create_timer(DAT_00044a40,pvVar6,DAT_00044a3c);
        *(undefined4 *)((int)pvVar6 + 0x40) = uVar11;
        start_timer(uVar11,1);
        uVar11 = create_timer(DAT_00044a48,pvVar6,DAT_00044a44);
        *(undefined4 *)((int)pvVar6 + 0x470) = uVar11;
        pcVar4 = strdup(param_5);
        *(char **)((int)pvVar6 + 0x10) = pcVar4;
        tVar8 = time((time_t *)0x0);
        *(time_t *)((int)pvVar6 + 0x44) = tVar8;
        *(undefined4 *)((int)pvVar6 + 0x1c) = param_7;
        uVar11 = DAT_00044a4c;
        *(undefined4 *)((int)pvVar6 + 100) = param_8;
        *(undefined4 *)((int)pvVar6 + 0x18) = 1;
        *(undefined4 *)((int)pvVar6 + 0x458) = 0;
        *(undefined4 *)((int)pvVar6 + 0x454) = 0xffffffff;
        uVar11 = create_timer(DAT_00044a40,pvVar6,uVar11);
        *(undefined4 *)((int)pvVar6 + 0x468) = uVar11;
        pvVar9 = calloc(1,DAT_00044a50);
        *(void **)((int)pvVar6 + 0x50) = pvVar9;
        uVar11 = create_timer(DAT_00044a58,pvVar6,DAT_00044a54);
        *(undefined4 *)((int)pvVar9 + 0xc) = uVar11;
        *(undefined4 *)((int)pvVar6 + 0x60) = 0xffffffff;
        *(undefined4 *)((int)pvVar6 + 0x5c) = 0xffffffff;
        pcVar4 = (char *)getsyscfg(DAT_00044a5c /* RETRY_INTERVAL */);
        if ((pcVar4 == (char *)0x0) || (sVar10 = strlen(pcVar4), sVar10 == 0)) {
          *(undefined4 *)((int)pvVar6 + 0x4c) = 5;
        }
        else {
          iVar5 = atoi(pcVar4);
          *(int *)((int)pvVar6 + 0x4c) = iVar5;
        }
        pcVar4 = (char *)getsyscfg(DAT_00044a60 /* MAX_RETRIES */);
        if ((pcVar4 == (char *)0x0) || (sVar10 = strlen(pcVar4), sVar10 == 0)) {
          *(undefined4 *)((int)pvVar6 + 0x48) = 3;
        }
        else {
          iVar5 = atoi(pcVar4);
          *(int *)((int)pvVar6 + 0x48) = iVar5;
        }
        register_sock(__fd,1,pvVar6,DAT_00044a64);
        return pvVar6;
      }
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      uVar11 = 0x660;
      uVar7 = DAT_00044a1c /* bind:%s */;
    }
    __debug_log(4,DAT_00044a00 /* sms_cli_init */,DAT_00044a04 /* smsudps.c */,uVar11,uVar7,pcVar4);
  }
  return (void *)0x0;
}


