/* 00013e40 FUN_00013e40 */

undefined1 * FUN_00013e40(undefined4 param_1,uint param_2)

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
  
  __s = DAT_0001416c;
  iVar1 = FUN_000151a4(DAT_0001416c,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_80,(__timezone_ptr_t)0x0);
    if (local_80.tv_sec - *DAT_00014170 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0001189c(0,DAT_00014174 /* "echo_gateway_addr" */,DAT_00014178 /* "net.c" */,DAT_0001417c);
  }
  else {
    pcVar2 = getenv(DAT_00014180 /* "ECHOSVR_ADDR" */);
    if (((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
       ((pcVar2 = getenv(DAT_00014184 /* "GKADDR" */), pcVar2 == (char *)0x0 || (*pcVar2 == '\0')))) {
      pcVar2 = DAT_00014188 /* "202.96.136.145" */;
    }
    sVar3 = strlen(pcVar2);
    memcpy(acStack_64,pcVar2,sVar3 + 1);
    pcVar2 = strchr(acStack_64,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_64,DAT_0001418c /* ":54210" */);
    }
    local_84 = 0x10;
    iVar1 = FUN_00015158(acStack_64,&sStack_34,&local_84);
    if (iVar1 < 0) {
      FUN_000116e0(0,DAT_00014174 /* "echo_gateway_addr" */,DAT_00014178 /* "net.c" */,DAT_00014194,DAT_00014190 /* "echo server address is not correct." */);
    }
    else {
      FUN_000116e0(0,DAT_00014174 /* "echo_gateway_addr" */,DAT_00014178 /* "net.c" */,DAT_0001419c,DAT_00014198 /* "Echo addr: %s\n" */,acStack_64);
      local_44.sa_family._0_1_ = 2;
      local_44.sa_family._1_1_ = 0;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data[0] = '\0';
      local_44.sa_data[1] = '\0';
      iVar1 = FUN_00012c38(0xffffffff,&local_44,0x10);
      if (iVar1 < 0) {
        FUN_000117ec(0,DAT_00014174 /* "echo_gateway_addr" */,DAT_00014178 /* "net.c" */,DAT_000141a0);
        return (undefined1 *)0x0;
      }
      iVar7 = 7;
      do {
        pcVar2 = (char *)*DAT_000141ac;
        sVar3 = strlen(pcVar2);
        iVar7 = iVar7 + -1;
        sVar4 = sendto(iVar1,pcVar2,sVar3,0,&sStack_34,0x10);
        uVar6 = DAT_000141a4;
        if (sVar4 < 0) {
LAB_00014034:
          FUN_000117ec(0,DAT_00014174 /* "echo_gateway_addr" */,DAT_00014178 /* "net.c" */,uVar6);
          break;
        }
        local_8c.events._0_1_ = 1;
        local_8c.events._1_1_ = 0;
        local_8c.fd = iVar1;
        iVar5 = poll(&local_8c,1,0xfa);
        uVar6 = DAT_000141a8;
        if (iVar5 < 0) goto LAB_00014034;
        if (iVar5 < 1) {
          FUN_0001189c(0,DAT_00014174 /* "echo_gateway_addr" */,DAT_00014178 /* "net.c" */,DAT_000141b0);
        }
        else if (((byte)local_8c.revents & 1) != 0) {
          local_90 = 0x10;
          sVar4 = recvfrom(iVar1,acStack_78,0x14,0,&local_44,&local_90);
          if (sVar4 < 0) {
            uVar6 = 0x3d4;
            goto LAB_00014034;
          }
          iVar5 = strncmp(acStack_78,DAT_000141b4 /* "ECHOGWADDRRP" */,0xc);
          if (iVar5 == 0) {
            *__s = 2;
            __s[1] = 0;
            __s[2] = (char)local_68;
            iVar7 = DAT_000141b8;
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


