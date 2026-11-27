/* 0003a8b4 FUN_0003a8b4 */

void * FUN_0003a8b4(undefined4 param_1,undefined4 param_2,char *param_3,undefined4 param_4,
                   char *param_5,char *param_6,undefined4 param_7,undefined4 param_8)

{
  size_t __size;
  hostent *phVar1;
  int __fd;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  void *pvVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  time_t tVar8;
  void *pvVar9;
  char **ppcVar10;
  undefined4 uVar11;
  sockaddr local_34;
  
  phVar1 = gethostbyname(param_3);
  uVar7 = DAT_0003abe4;
  if ((phVar1 == (hostent *)0x0) ||
     (ppcVar10 = phVar1->h_addr_list, uVar7 = DAT_0003abe8, *ppcVar10 == (char *)0x0)) {
    FUN_0003e2f0(0,DAT_0003abdc /* "sms_cli_init" */,DAT_0003abe0 /* "smsudps.c" */,uVar7);
  }
  else {
    memset(&local_34,0,0x10);
    local_34.sa_data[1] = (char)param_1;
    local_34.sa_family._0_1_ = 2;
    local_34.sa_family._1_1_ = 0;
    local_34.sa_data[2] = '\0';
    local_34.sa_data[3] = '\0';
    local_34.sa_data[4] = '\0';
    local_34.sa_data[5] = '\0';
    local_34.sa_data[0] = (char)((uint)param_1 >> 8);
    __fd = socket(2,2,0);
    if (__fd < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      uVar7 = DAT_0003abec;
      uVar11 = DAT_0003abf0 /* "socket create error:%s" */;
    }
    else {
      iVar4 = bind(__fd,&local_34,0x10);
      if (-1 < iVar4) {
        pvVar5 = calloc(1,DAT_0003abfc);
        *(undefined4 *)((int)pvVar5 + 0x30) = param_2;
        *(int *)((int)pvVar5 + 4) = __fd;
        *(undefined4 *)((int)pvVar5 + 0x24) = *(undefined4 *)*ppcVar10;
        pcVar3 = strdup(param_6);
        uVar6 = DAT_0003ac08;
        uVar11 = DAT_0003ac04 /* "send_sms_timeout" */;
        uVar7 = DAT_0003ac00;
        *(char *)((int)pvVar5 + 0x23) = (char)param_4;
        *(char *)((int)pvVar5 + 0x22) = (char)((uint)param_4 >> 8);
        *(char **)((int)pvVar5 + 0xc) = pcVar3;
        uVar6 = FUN_000415a8(uVar6,pvVar5,uVar7,uVar11);
        uVar11 = DAT_0003ac10 /* "sms_cli_register" */;
        uVar7 = DAT_0003ac0c;
        *(undefined4 *)((int)pvVar5 + 0x3c) = uVar6;
        uVar7 = FUN_000415a8(DAT_0003ac14,pvVar5,uVar7,uVar11);
        *(undefined4 *)((int)pvVar5 + 0x14) = uVar7;
        FUN_00041600(uVar7,0);
        uVar7 = FUN_000415a8(DAT_0003ac20,pvVar5,DAT_0003ac18,DAT_0003ac1c /* "recv_timeout" */);
        *(undefined4 *)((int)pvVar5 + 0x46c) = uVar7;
        FUN_00041600(uVar7,0xffffffff);
        uVar7 = FUN_000415a8(DAT_0003ac2c,pvVar5,DAT_0003ac24,DAT_0003ac28 /* "logout_timeout" */);
        *(undefined4 *)((int)pvVar5 + 0x40) = uVar7;
        FUN_00041600(uVar7,1);
        uVar7 = FUN_000415a8(DAT_0003ac38,pvVar5,DAT_0003ac30,DAT_0003ac34 /* "sms_sleep_done" */);
        *(undefined4 *)((int)pvVar5 + 0x470) = uVar7;
        pcVar3 = strdup(param_5);
        *(char **)((int)pvVar5 + 0x10) = pcVar3;
        tVar8 = time((time_t *)0x0);
        *(undefined4 *)((int)pvVar5 + 0x1c) = param_7;
        *(time_t *)((int)pvVar5 + 0x44) = tVar8;
        *(undefined4 *)((int)pvVar5 + 0x458) = 0;
        *(undefined4 *)((int)pvVar5 + 0x18) = 1;
        *(undefined4 *)((int)pvVar5 + 0x454) = 0xffffffff;
        uVar7 = DAT_0003ac3c;
        *(undefined4 *)((int)pvVar5 + 100) = param_8;
        uVar7 = FUN_000415a8(DAT_0003ac2c,pvVar5,uVar7,DAT_0003ac40 /* "atcmd_timeout" */);
        __size = DAT_0003ac44;
        *(undefined4 *)((int)pvVar5 + 0x468) = uVar7;
        pvVar9 = calloc(1,__size);
        *(void **)((int)pvVar5 + 0x50) = pvVar9;
        uVar7 = FUN_000415a8(DAT_0003ac50,pvVar5,DAT_0003ac48,DAT_0003ac4c /* "ussdtimeout" */);
        *(undefined4 *)((int)pvVar9 + 0xc) = uVar7;
        *(undefined4 *)((int)pvVar5 + 0x60) = 0xffffffff;
        *(undefined4 *)((int)pvVar5 + 0x5c) = 0xffffffff;
        pcVar3 = (char *)FUN_00040e80(DAT_0003ac54 /* "RETRY_INTERVAL" */);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          *(undefined4 *)((int)pvVar5 + 0x4c) = 5;
        }
        else {
          iVar4 = atoi(pcVar3);
          *(int *)((int)pvVar5 + 0x4c) = iVar4;
        }
        pcVar3 = (char *)FUN_00040e80(DAT_0003ac58 /* "MAX_RETRIES" */);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          *(undefined4 *)((int)pvVar5 + 0x48) = 3;
        }
        else {
          iVar4 = atoi(pcVar3);
          *(int *)((int)pvVar5 + 0x48) = iVar4;
        }
        FUN_0003bbf0(__fd,1,pvVar5,DAT_0003ac5c);
        return pvVar5;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      uVar7 = DAT_0003abf4;
      uVar11 = DAT_0003abf8 /* "bind:%s" */;
    }
    FUN_0003e1e4(0,DAT_0003abdc /* "sms_cli_init" */,DAT_0003abe0 /* "smsudps.c" */,uVar7,uVar11,pcVar3);
  }
  return (void *)0x0;
}


