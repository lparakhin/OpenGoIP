/* 0003fc94 FUN_0003fc94 */

undefined1 * FUN_0003fc94(undefined4 param_1,uint param_2)

{
  undefined1 *__s;
  int iVar1;
  char *pcVar2;
  size_t sVar3;
  ssize_t sVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  socklen_t local_90;
  pollfd local_8c;
  undefined4 local_84;
  timeval local_80;
  char acStack_78 [12];
  undefined4 local_6c;
  undefined4 local_68;
  char acStack_64 [32];
  sockaddr local_44;
  sockaddr sStack_34;
  
  __s = DAT_0003ffbc;
  iVar1 = FUN_00040bac(DAT_0003ffbc,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_0003ffc0 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0003e3a0(0,DAT_0003ffc4 /* "echo_gateway_addr" */,DAT_0003ffc8 /* "net.c" */,DAT_0003ffcc);
  }
  else {
    pcVar2 = getenv(DAT_0003ffd0 /* "ECHOSVR_ADDR" */);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_0003ffd4 /* "GKADDR" */), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_0003ffd8 /* "202.96.136.145" */;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_0003ffdc /* ":54210" */);
    }
    local_84 = 0x10;
    iVar1 = FUN_00040b60(acStack_64,&sStack_34,&local_84);
    if (iVar1 < 0) {
      FUN_0003e1e4(0,DAT_0003ffc4 /* "echo_gateway_addr" */,DAT_0003ffc8 /* "net.c" */,DAT_0003ffe4,DAT_0003ffe0 /* "echo server address is not correct." */);
    }
    else {
      FUN_0003e1e4(0,DAT_0003ffc4 /* "echo_gateway_addr" */,DAT_0003ffc8 /* "net.c" */,DAT_0003ffec,DAT_0003ffe8 /* "Echo addr: %s\n" */,acStack_64);
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_0003ea74(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        FUN_0003e2f0(0,DAT_0003ffc4 /* "echo_gateway_addr" */,DAT_0003ffc8 /* "net.c" */,DAT_0003fff0);
        return (undefined1 *)0x0;
      }
      iVar7 = 7;
      do {
        pcVar2 = (char *)*DAT_00040000;
        sVar3 = strlen(pcVar2);
        iVar7 = iVar7 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        uVar6 = DAT_0003fff4;
        if (sVar4 < 0) {
LAB_0003fe84:
          FUN_0003e2f0(0,DAT_0003ffc4 /* "echo_gateway_addr" */,DAT_0003ffc8 /* "net.c" */,uVar6);
          break;
        }
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        uVar6 = DAT_0003fff8;
        if (iVar5 < 0) goto LAB_0003fe84;
        if (iVar5 < 1) {
          FUN_0003e3a0(0,DAT_0003ffc4 /* "echo_gateway_addr" */,DAT_0003ffc8 /* "net.c" */,DAT_00040004);
        }
        else if (((byte)local_8c.revents & 1) != 0) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          uVar6 = DAT_0003fffc;
          if (sVar4 < 0) goto LAB_0003fe84;
          iVar5 = strncmp(acStack_78,DAT_00040008 /* "ECHOGWADDRRP" */,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar7 = DAT_0004000c;
            *(undefined4 *)(__s + 4) = local_6c;
            *(char *)(iVar7 + 1) = (char)((uint)local_68 >> 8);
            close(iVar1);
            return (undefined1 *)(iVar7 + -2);
          }
        }
      } while (iVar7 != -1);
      close(iVar1);
    }
  }
  return (undefined1 *)0x0;
}


