/* 0000cbdc FUN_0000cbdc */

int * FUN_0000cbdc(int param_1,int param_2,char *param_3,int param_4,char *param_5,int param_6,
                  undefined1 param_7)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__s;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  char local_48 [2];
  ushort local_46;
  undefined4 local_44;
  
  FUN_000105b8(0,DAT_0000cf50 /* "cli_create" */,DAT_0000cf54 /* "cli.c" */,DAT_0000cf4c,DAT_0000cf48 /* "Creating cli%d" */,param_2);
  __s = (int *)malloc(DAT_0000cf58);
  if (__s == (int *)0x0) {
    FUN_000106c0(0,DAT_0000cf50 /* "cli_create" */,DAT_0000cf54 /* "cli.c" */,DAT_0000cf5c);
  }
  else {
    memset(__s,0,DAT_0000cf58);
    FUN_0000cbac(__s);
    uVar6 = param_2 + *DAT_0000cf60;
    __s[2] = uVar6;
    if (param_6 == 1) {
      local_46 = (short)uVar6 * 0x100 | (ushort)(byte)(uVar6 * 0x10000 >> 0x18);
      local_48[0] = '\x02';
      local_48[1] = '\0';
      local_44 = 0;
      iVar4 = FUN_00011790(0xffffffff,local_48,0x10);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000105b8(0,DAT_0000cf50 /* "cli_create" */,DAT_0000cf54 /* "cli.c" */,DAT_0000cf68,DAT_0000cf64 /* "tcp sock failed!: %m" */);
        return (int *)0x0;
      }
    }
    else {
      iVar4 = FUN_000132ac(uVar6 & 0xffff);
      __s[1] = iVar4;
      if (iVar4 < 0) {
        free(__s);
        FUN_000105b8(0,DAT_0000cf50 /* "cli_create" */,DAT_0000cf54 /* "cli.c" */,DAT_0000cf70,DAT_0000cf6c /* "listen sock failed!: %m" */);
        return (int *)0x0;
      }
      FUN_0000f184(iVar4,1,__s,DAT_0000cf74);
    }
    __s[3] = param_6;
    *(undefined1 *)(__s + 0x22a) = param_7;
    iVar4 = FUN_0000fa90();
    __s[0x14] = iVar4;
    FUN_0000fa28();
    iVar4 = FUN_0000fa90();
    __s[0x15] = iVar4;
    FUN_0000fa28();
    pcVar5 = DAT_0000cf7c /* "LINE%d_%s" */;
    uVar1 = DAT_0000cf78 /* "SMB_LOGIN" */;
    *__s = param_2;
    sprintf(local_48,pcVar5,param_2,uVar1);
    FUN_00013f14(local_48,DAT_0000cf80);
    __s[0x226] = 0;
    iVar4 = FUN_0001457c(DAT_0000cf8c,__s,DAT_0000cf84,DAT_0000cf88 /* "logout_timeout" */);
    if (param_1 != 0) {
      __s[8] = param_1;
    }
    __s[0x227] = iVar4;
    if (param_1 != 0) {
      *(int **)(param_1 + 8) = __s;
    }
    iVar4 = FUN_0001457c(DAT_0000cf98,__s,DAT_0000cf90,DAT_0000cf94 /* "keepAlive" */);
    __s[0xe] = iVar4;
    __s[0x11c] = 0x14;
    iVar4 = FUN_0001457c(DAT_0000cfa4,__s,DAT_0000cf9c,DAT_0000cfa0 /* "mstate_report" */);
    __s[0x11d] = iVar4;
    FUN_00013444(__s + 0x16,__s + 0x1b,0x400);
    if (param_1 != 0) {
      iVar4 = FUN_0001457c(1,__s,DAT_0000cfa8,DAT_0000cfac /* "uart_write" */);
      __s[0xf] = iVar4;
      FUN_000145c8(iVar4,0xffffffff);
      iVar4 = FUN_0001457c(10,__s,DAT_0000cfb0,DAT_0000cfb4 /* "net_write" */);
      __s[0x11e] = iVar4;
    }
    iVar4 = FUN_0001457c(400,__s,DAT_0000cfb8,DAT_0000cfbc /* "sim_no_response" */);
    uVar2 = DAT_0000cfc4 /* "cli_change_local_port" */;
    uVar1 = DAT_0000cfc0;
    __s[0x10] = iVar4;
    iVar4 = FUN_0001457c(DAT_0000cf8c,__s,uVar1,uVar2);
    __s[0x11] = iVar4;
    FUN_000145c8(iVar4,0xffffffff);
    iVar4 = FUN_0001457c(DAT_0000cfd0,__s,DAT_0000cfc8,DAT_0000cfcc /* "cli_type_check_unmask" */);
    __s[0x13] = iVar4;
    iVar4 = FUN_0001457c(DAT_0000cfa4,__s,DAT_0000cfd4,DAT_0000cfd8 /* "cli_reconnect" */);
    uVar3 = DAT_0000cfdc /* "id=%d" */;
    __s[0x12] = iVar4;
    uVar2 = DAT_0000cf54 /* "cli.c" */;
    uVar1 = DAT_0000cf50 /* "cli_create" */;
    __s[5] = param_4;
    FUN_000105b8(0,uVar1,uVar2,DAT_0000cfe0,uVar3,param_4);
    pcVar5 = strdup(param_5);
    __s[6] = (int)pcVar5;
    pcVar5 = strdup(param_3);
    __s[7] = (int)pcVar5;
    FUN_0000a340(__s);
    if (param_6 == 1) {
      FUN_0000c960(__s);
    }
    else {
      FUN_0000ab98(__s,param_3,__s[3]);
    }
    FUN_0000e3c4(__s);
    FUN_0000bb0c(__s,0x1e);
    FUN_000096d0(__s,DAT_0000cfe4 /* "MSTATE" */,6);
    FUN_000096d0(__s,DAT_0000cfe8 /* "MUTILS" */,6);
    FUN_0000dbf4(param_2,__s);
    FUN_0000bfe4(__s);
  }
  return __s;
}


