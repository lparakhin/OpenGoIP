/* 0004d468 FUN_0004d468 */

void * FUN_0004d468(int param_1,undefined4 param_2,char *param_3,int param_4,char *param_5,
                   char *param_6,undefined4 param_7,undefined4 param_8)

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
  sockaddr local_30;
  
  phVar1 = gethostbyname(param_3);
  uVar7 = DAT_0004d760;
  if ((phVar1 == (hostent *)0x0) ||
     (ppcVar10 = phVar1->h_addr_list, uVar7 = DAT_0004d764, *ppcVar10 == (char *)0x0)) {
    FUN_000521e4(0,DAT_0004d758 /* "sms_cli_init" */,DAT_0004d75c /* "smsudps.c" */,uVar7);
  }
  else {
    memset(&local_30,0,0x10);
    local_30.sa_family = 2;
    local_30.sa_data._0_2_ = (ushort)(param_1 << 8) | (ushort)(byte)((uint)param_1 >> 8);
    __fd = socket(2,2,0);
    if (__fd < 0) {
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      uVar7 = 0x6e0;
      uVar11 = DAT_0004d768 /* "socket create error:%s" */;
    }
    else {
      iVar4 = bind(__fd,&local_30,0x10);
      if (-1 < iVar4) {
        pvVar5 = calloc(1,DAT_0004d774);
        *(int *)((int)pvVar5 + 4) = __fd;
        *(undefined4 *)((int)pvVar5 + 0x30) = param_2;
        *(undefined4 *)((int)pvVar5 + 0x24) = *(undefined4 *)*ppcVar10;
        pcVar3 = strdup(param_6);
        *(char **)((int)pvVar5 + 0xc) = pcVar3;
        *(ushort *)((int)pvVar5 + 0x22) =
             (ushort)(param_4 << 8) | (ushort)(byte)((uint)param_4 >> 8);
        uVar6 = FUN_000551cc(DAT_0004d780,pvVar5,DAT_0004d778,DAT_0004d77c /* "send_sms_timeout" */);
        uVar11 = DAT_0004d788 /* "sms_cli_register" */;
        uVar7 = DAT_0004d784;
        *(undefined4 *)((int)pvVar5 + 0x3c) = uVar6;
        uVar7 = FUN_000551cc(DAT_0004d78c,pvVar5,uVar7,uVar11);
        *(undefined4 *)((int)pvVar5 + 0x14) = uVar7;
        FUN_00055218(uVar7,0);
        uVar7 = FUN_000551cc(DAT_0004d798,pvVar5,DAT_0004d790,DAT_0004d794 /* "recv_timeout" */);
        *(undefined4 *)((int)pvVar5 + 0x46c) = uVar7;
        FUN_00055218(uVar7,0xffffffff);
        uVar7 = FUN_000551cc(DAT_0004d7a4,pvVar5,DAT_0004d79c,DAT_0004d7a0 /* "logout_timeout" */);
        *(undefined4 *)((int)pvVar5 + 0x40) = uVar7;
        FUN_00055218(uVar7,1);
        uVar7 = FUN_000551cc(DAT_0004d7b0,pvVar5,DAT_0004d7a8,DAT_0004d7ac /* "sms_sleep_done" */);
        *(undefined4 *)((int)pvVar5 + 0x470) = uVar7;
        pcVar3 = strdup(param_5);
        *(char **)((int)pvVar5 + 0x10) = pcVar3;
        tVar8 = time((time_t *)0x0);
        *(undefined4 *)((int)pvVar5 + 0x1c) = param_7;
        *(undefined4 *)((int)pvVar5 + 100) = param_8;
        uVar7 = DAT_0004d7b4;
        *(time_t *)((int)pvVar5 + 0x44) = tVar8;
        *(undefined4 *)((int)pvVar5 + 0x18) = 1;
        *(undefined4 *)((int)pvVar5 + 0x458) = 0;
        uVar11 = DAT_0004d7b8 /* "atcmd_timeout" */;
        *(undefined4 *)((int)pvVar5 + 0x454) = 0xffffffff;
        uVar7 = FUN_000551cc(DAT_0004d7a4,pvVar5,uVar7,uVar11);
        __size = DAT_0004d7bc;
        *(undefined4 *)((int)pvVar5 + 0x468) = uVar7;
        pvVar9 = calloc(1,__size);
        uVar7 = DAT_0004d7c0 /* "ussdtimeout" */;
        *(void **)((int)pvVar5 + 0x50) = pvVar9;
        uVar7 = FUN_000551cc(DAT_0004d7c8,pvVar5,DAT_0004d7c4,uVar7);
        *(undefined4 *)((int)pvVar5 + 0x5c) = 0xffffffff;
        *(undefined4 *)((int)pvVar9 + 0xc) = uVar7;
        *(undefined4 *)((int)pvVar5 + 0x60) = 0xffffffff;
        pcVar3 = (char *)FUN_00054aa0(DAT_0004d7cc /* "RETRY_INTERVAL" */);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          *(undefined4 *)((int)pvVar5 + 0x4c) = 5;
        }
        else {
          iVar4 = atoi(pcVar3);
          *(int *)((int)pvVar5 + 0x4c) = iVar4;
        }
        pcVar3 = (char *)FUN_00054aa0(DAT_0004d7d0 /* "MAX_RETRIES" */);
        if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
          *(undefined4 *)((int)pvVar5 + 0x48) = 3;
        }
        else {
          iVar4 = atoi(pcVar3);
          *(int *)((int)pvVar5 + 0x48) = iVar4;
        }
        FUN_000508ac(__fd,1,pvVar5,DAT_0004d7d4);
        return pvVar5;
      }
      piVar2 = __errno_location();
      pcVar3 = strerror(*piVar2);
      uVar7 = DAT_0004d770;
      uVar11 = DAT_0004d76c /* "bind:%s" */;
    }
    FUN_000520dc(0,DAT_0004d758 /* "sms_cli_init" */,DAT_0004d75c /* "smsudps.c" */,uVar7,uVar11,pcVar3);
  }
  return (void *)0x0;
}


