/* 0000d678 FUN_0000d678 */

int * FUN_0000d678(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
                  undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__s;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char acStack_54 [32];
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  undefined4 local_30;
  
  FUN_000116e0(0,DAT_0000da14 /* "cli_create" */,DAT_0000da18 /* "cli.c" */,DAT_0000da1c,DAT_0000da10 /* "Creating cli%d" */,param_2);
  __s = (int *)malloc(DAT_0000da20);
  if (__s == (int *)0x0) {
    FUN_000117ec(0,DAT_0000da14 /* "cli_create" */,DAT_0000da18 /* "cli.c" */,DAT_0000da24);
  }
  else {
    memset(__s,0,DAT_0000da20);
    FUN_0000d628(__s);
    uVar6 = *DAT_0000da28 + param_2;
    __s[2] = uVar6;
    if (param_6 == 1) {
      local_31 = (undefined1)(uVar6 * 0x10000 >> 0x10);
      local_34 = 2;
      local_33 = 0;
      local_32 = (undefined1)(uVar6 * 0x10000 >> 0x18);
      local_30 = 0;
      iVar4 = FUN_000129ac(0xffffffff,&local_34,0x10);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000116e0(0,DAT_0000da14 /* "cli_create" */,DAT_0000da18 /* "cli.c" */,DAT_0000da30,DAT_0000da2c /* "tcp sock failed!: %m" */);
        return (int *)0x0;
      }
    }
    else {
      iVar4 = FUN_000147ac(uVar6 & 0xffff);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000116e0(0,DAT_0000da14 /* "cli_create" */,DAT_0000da18 /* "cli.c" */,DAT_0000da38,DAT_0000da34 /* "listen sock failed!: %m" */);
        return (int *)0x0;
      }
      FUN_0000ed08(iVar4,1,__s,DAT_0000da3c);
    }
    __s[3] = param_6;
    *(undefined1 *)(__s + 0x22a) = param_7;
    iVar4 = FUN_00010940();
    __s[0x14] = iVar4;
    FUN_000109a0();
    iVar4 = FUN_00010940();
    __s[0x15] = iVar4;
    FUN_000109a0();
    pcVar5 = DAT_0000da44 /* "LINE%d_%s" */;
    uVar1 = DAT_0000da40 /* "SMB_LOGIN" */;
    *__s = param_2;
    sprintf(acStack_54,pcVar5,param_2,uVar1);
    FUN_0001554c(acStack_54,DAT_0000da48);
    uVar3 = DAT_0000da54;
    uVar2 = DAT_0000da50 /* "logout_timeout" */;
    uVar1 = DAT_0000da4c;
    __s[0x226] = 0;
    iVar4 = FUN_00015ba4(uVar3,__s,uVar1,uVar2);
    if (param_1 != 0) {
      *(int **)(param_1 + 8) = __s;
    }
    __s[0x227] = iVar4;
    if (param_1 != 0) {
      __s[8] = param_1;
    }
    iVar4 = FUN_00015ba4(DAT_0000da60,__s,DAT_0000da58,DAT_0000da5c /* "keepAlive" */);
    uVar2 = DAT_0000da68 /* "mstate_report" */;
    uVar1 = DAT_0000da64;
    __s[0xe] = iVar4;
    __s[0x11c] = 0x14;
    iVar4 = FUN_00015ba4(DAT_0000da6c,__s,uVar1,uVar2);
    __s[0x11d] = iVar4;
    FUN_000149a4(__s + 0x16,__s + 0x1b,0x400);
    if (param_1 != 0) {
      iVar4 = FUN_00015ba4(1,__s,DAT_0000da70,DAT_0000da74 /* "uart_write" */);
      __s[0xf] = iVar4;
      FUN_00015bfc(iVar4,0xffffffff);
      iVar4 = FUN_00015ba4(10,__s,DAT_0000da78,DAT_0000da7c /* "net_write" */);
      __s[0x11e] = iVar4;
    }
    iVar4 = FUN_00015ba4(400,__s,DAT_0000da80,DAT_0000da84 /* "sim_no_response" */);
    uVar3 = DAT_0000da8c /* "cli_change_local_port" */;
    uVar2 = DAT_0000da88;
    uVar1 = DAT_0000da54;
    __s[0x10] = iVar4;
    iVar4 = FUN_00015ba4(uVar1,__s,uVar2,uVar3);
    __s[0x11] = iVar4;
    FUN_00015bfc(iVar4,0xffffffff);
    iVar4 = FUN_00015ba4(DAT_0000da98,__s,DAT_0000da90,DAT_0000da94 /* "cli_type_check_unmask" */);
    uVar3 = DAT_0000daa0 /* "cli_reconnect" */;
    uVar2 = DAT_0000da9c;
    uVar1 = DAT_0000da6c;
    __s[0x13] = iVar4;
    iVar4 = FUN_00015ba4(uVar1,__s,uVar2,uVar3);
    uVar3 = DAT_0000daa4 /* "id=%d" */;
    uVar2 = DAT_0000da18 /* "cli.c" */;
    uVar1 = DAT_0000da14 /* "cli_create" */;
    __s[0x12] = iVar4;
    __s[5] = param_4;
    FUN_000116e0(0,uVar1,uVar2,DAT_0000daa8,uVar3,param_4);
    pcVar5 = strdup(param_5);
    __s[6] = (int)pcVar5;
    pcVar5 = strdup(param_3);
    __s[7] = (int)pcVar5;
    FUN_0000a420(__s);
    if (param_6 == 1) {
      FUN_0000d130(__s);
    }
    else {
      FUN_0000d36c(__s,param_3,__s[3]);
    }
    FUN_0000e560(__s);
    FUN_0000b37c(__s,0x1e);
    FUN_0000a4d0(__s,DAT_0000daac /* "MSTATE" */,6);
    FUN_0000a4d0(__s,DAT_0000dab0 /* "MUTILS" */,6);
    FUN_0000de84(param_2,__s);
    FUN_0000aed8(__s);
  }
  return __s;
}


