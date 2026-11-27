/* 0001bddc FUN_0001bddc */

uint * FUN_0001bddc(void)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  ulong uVar6;
  uint *__s;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined1 local_34;
  undefined1 local_33;
  undefined1 local_32;
  undefined1 local_31;
  
  pcVar3 = (char *)FUN_00023674(DAT_0001c25c /* "EXP_UNIT" */);
  uVar6 = DAT_0001c264;
  uVar5 = DAT_0001c260;
  if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
    iVar4 = atoi(pcVar3);
    *DAT_0001c268 = iVar4;
  }
  pcVar3 = (char *)FUN_0001e2c0(DAT_0001c26c /* "lcport" */,0);
  if (pcVar3 != (char *)0x0) {
    uVar5 = strtoul(pcVar3,(char **)0x0,0);
  }
  pcVar3 = (char *)FUN_0001e2c0(DAT_0001c270 /* "tcpport" */,0);
  if (pcVar3 != (char *)0x0) {
    uVar6 = strtoul(pcVar3,(char **)0x0,0);
  }
  __s = (uint *)malloc(0x2c);
  if (__s == (uint *)0x0) {
    FUN_0001fa50(0,DAT_0001c274 /* "svr_create" */,DAT_0001c278 /* "svr.c" */,DAT_0001c27c);
    return (uint *)0x0;
  }
  memset(__s,0,0x2c);
  iVar4 = FUN_00022aa0(uVar5 & 0xffff);
  uVar10 = DAT_0001c288;
  if (iVar4 < 0) {
    free(__s);
    FUN_0001f944(0,DAT_0001c274 /* "svr_create" */,DAT_0001c278 /* "svr.c" */,DAT_0001c284,DAT_0001c280 /* "listen sock failed!: %m" */);
    return (uint *)0x0;
  }
  *__s = uVar5;
  FUN_0001cf6c(iVar4,1,__s,uVar10);
  memset(&local_34,0,0x10);
  local_31 = (undefined1)uVar6;
  local_34 = 2;
  local_33 = 0;
  local_32 = (undefined1)(uVar6 >> 8);
  iVar4 = FUN_00020ca0(0xffffffff,&local_34,0x10);
  if (iVar4 < 0) {
    free(__s);
    uVar10 = DAT_0001c28c;
    uVar11 = DAT_0001c2ac /* "listen tcp sock failed!: %m" */;
    goto LAB_0001bfe8;
  }
  iVar7 = listen(iVar4,5);
  uVar10 = DAT_0001c290;
  if (iVar7 < 0) {
LAB_0001c0b4:
    FUN_0001f944(0,DAT_0001c274 /* "svr_create" */,DAT_0001c278 /* "svr.c" */,uVar10,DAT_0001c2b4 /* "cannot listen: %m\n" */);
    free(__s);
    return (uint *)0x0;
  }
  FUN_0001cf6c(iVar4,1,__s,DAT_0001c294);
  pcVar3 = (char *)FUN_0001e2c0(DAT_0001c298 /* "rc4_key" */,0);
  if (pcVar3 != (char *)0x0) {
    pcVar8 = strdup(pcVar3);
    __s[10] = (uint)pcVar8;
    iVar4 = FUN_00022aa0(uVar5 + 200 & 0xffff);
    if (iVar4 < 0) {
      free(__s);
      uVar10 = 0x910;
      uVar11 = DAT_0001c280 /* "listen sock failed!: %m" */;
    }
    else {
      FUN_0001cf6c(iVar4,1,__s,DAT_0001c29c);
      FUN_0001f944(0,DAT_0001c274 /* "svr_create" */,DAT_0001c278 /* "svr.c" */,DAT_0001c2a4,DAT_0001c2a0 /* "rc4_key=%s" */,pcVar3);
      memset(&local_34,0,0x10);
      iVar4 = (uVar6 + 200) * 0x10000;
      local_31 = (undefined1)((uint)iVar4 >> 0x10);
      local_34 = 2;
      local_33 = 0;
      local_32 = (undefined1)((uint)iVar4 >> 0x18);
      iVar4 = FUN_00020ca0(0xffffffff,&local_34,0x10);
      if (-1 < iVar4) {
        iVar7 = listen(iVar4,5);
        uVar10 = DAT_0001c2b0;
        if (iVar7 < 0) goto LAB_0001c0b4;
        FUN_0001cf6c(iVar4,1,__s,DAT_0001c2b8);
        goto LAB_0001c0e8;
      }
      free(__s);
      uVar10 = DAT_0001c2a8;
      uVar11 = DAT_0001c2ac /* "listen tcp sock failed!: %m" */;
    }
LAB_0001bfe8:
    FUN_0001f944(0,DAT_0001c274 /* "svr_create" */,DAT_0001c278 /* "svr.c" */,uVar10,uVar11);
    return (uint *)0x0;
  }
LAB_0001c0e8:
  uVar9 = FUN_0001eba4();
  __s[2] = uVar9;
  if (uVar9 == 0) {
    free(__s);
    uVar10 = DAT_0001c2bc;
  }
  else {
    FUN_0001ec04();
    uVar9 = FUN_0001eba4();
    __s[1] = uVar9;
    if (uVar9 == 0) {
      free(__s);
      uVar10 = 0x930;
    }
    else {
      FUN_0001ec04();
      uVar9 = FUN_0001eba4();
      __s[4] = uVar9;
      if (uVar9 == 0) {
        free(__s);
        uVar10 = DAT_0001c2c0;
      }
      else {
        FUN_0001ec04();
        uVar9 = FUN_0001eba4();
        __s[3] = uVar9;
        if (uVar9 != 0) {
          FUN_0001ec04();
          uVar1 = DAT_0001c2d0;
          uVar11 = DAT_0001c2cc /* "scheduler_polling" */;
          uVar10 = DAT_0001c2c8;
          __s[8] = 0x32;
          uVar9 = FUN_00023da0(uVar1,__s,uVar10,uVar11);
          uVar10 = DAT_0001c2d4;
          __s[6] = uVar9;
          uVar9 = FUN_00023da0(DAT_0001c2d0,__s,uVar10,DAT_0001c2d8 /* "scheduler_force" */);
          __s[7] = uVar9;
          uVar9 = FUN_00011a04(__s);
          __s[5] = uVar9;
          iVar4 = FUN_0001e2c0(DAT_0001c2dc /* "syslog" */,0);
          if (iVar4 != 0) {
            __s[9] = 1;
          }
          piVar2 = DAT_0001c2e0;
          FUN_0001f944(0,DAT_0001c274 /* "svr_create" */,DAT_0001c278 /* "svr.c" */,DAT_0001c2e8,DAT_0001c2e4 /* "server created! local port=%d local_scheduler=%d" */,uVar5,*DAT_0001c2e0);
          if (*piVar2 != 0) {
            FUN_00009964(__s);
            return __s;
          }
          return __s;
        }
        free(__s);
        uVar10 = DAT_0001c2c4;
      }
    }
  }
  FUN_0001fa50(0,DAT_0001c274 /* "svr_create" */,DAT_0001c278 /* "svr.c" */,uVar10);
  return (uint *)0x0;
}


