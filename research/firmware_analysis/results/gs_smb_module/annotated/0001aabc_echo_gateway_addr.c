/* 0001aabc echo_gateway_addr */

undefined1 * echo_gateway_addr(undefined4 param_1,uint param_2)

{
  undefined1 *__s;
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint16_t uVar4;
  int iVar5;
  char *pcVar6;
  size_t sVar7;
  int iVar8;
  ssize_t sVar9;
  int local_9c;
  socklen_t local_98;
  pollfd local_94;
  undefined4 local_8c;
  timeval local_88;
  char acStack_80 [12];
  undefined1 auStack_74 [4];
  undefined1 auStack_70 [4];
  char acStack_6c [32];
  sockaddr local_4c;
  sockaddr sStack_3c;
  
  __s = DAT_0001ad8c;
  local_9c = 8;
  iVar5 = is_valid_addr(DAT_0001ad8c,0x10);
  if (iVar5 != 0) {
    gettimeofday(&local_88,(__timezone_ptr_t)0x0);
    if (local_88.tv_sec - *DAT_0001ad90 < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    logfail(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001ad9c);
  }
  else {
    pcVar6 = getenv(DAT_0001ada0 /* ECHOSVR_ADDR */);
    if (((pcVar6 == (char *)0x0) || (sVar7 = strlen(pcVar6), sVar7 == 0)) &&
       ((pcVar6 = getenv(DAT_0001ada4 /* GKADDR */), pcVar6 == (char *)0x0 ||
        (sVar7 = strlen(pcVar6), sVar7 == 0)))) {
      pcVar6 = DAT_0001ada8 /* 202.96.136.145 */;
    }
    sVar7 = strlen(pcVar6);
    memcpy(acStack_6c,pcVar6,sVar7 + 1);
    pcVar6 = strchr(acStack_6c,0x3a);
    if (pcVar6 == (char *)0x0) {
      strcat(acStack_6c,DAT_0001adac /* :54210 */);
    }
    local_8c = 0x10;
    iVar5 = sock_aton(acStack_6c,&sStack_3c,&local_8c);
    uVar2 = DAT_0001ad98 /* net.c */;
    uVar1 = DAT_0001ad94 /* echo_gateway_addr */;
    if (iVar5 < 0) {
      dlog(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001adb4,DAT_0001adb0 /* echo server address is not correct. */);
    }
    else {
      dlog(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001adbc,DAT_0001adb8 /* Echo addr: %s\n */,acStack_6c);
      local_4c.sa_family._0_1_ = 2;
      local_4c.sa_family._1_1_ = 0;
      local_4c.sa_data[2] = '\0';
      local_4c.sa_data[3] = '\0';
      local_4c.sa_data[4] = '\0';
      local_4c.sa_data[5] = '\0';
      uVar4 = htons(0);
      local_4c.sa_data[0] = (char)uVar4;
      local_4c.sa_data[1] = (char)(uVar4 >> 8);
      iVar5 = udp_bind(0xffffffff,&local_4c,0x10);
      if (iVar5 < 0) {
        logsyserr(0,uVar1,uVar2,DAT_0001adc0);
      }
      else {
        while (puVar3 = DAT_0001ae50, local_9c = local_9c + -1, local_9c != -1) {
          sVar7 = strlen((char *)*DAT_0001ae50);
          sVar9 = sendto(iVar5,(void *)*puVar3,sVar7,0,&sStack_3c,0x10);
          if (sVar9 < 0) {
            logsyserr(0,DAT_0001ae54 /* echo_gateway_addr */,DAT_0001ae58 /* net.c */,DAT_0001ae5c);
            break;
          }
          local_94._4_4_ = local_94._4_4_ & 0xffff0001 | 1;
          local_94.fd = iVar5;
          iVar8 = poll(&local_94,1,0xfa);
          if (iVar8 < 0) {
            logsyserr(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,DAT_0001adc4);
            break;
          }
          if (iVar8 < 1) {
            logfail(0,uVar1,uVar2,DAT_0001ae4c);
          }
          else if ((local_94._4_4_ & 0x10000) != 0) {
            local_98 = 0x10;
            sVar9 = recvfrom(iVar5,acStack_80,0x14,0,&local_4c,&local_98);
            if (sVar9 < 0) {
              logsyserr(0,DAT_0001ad94 /* echo_gateway_addr */,DAT_0001ad98 /* net.c */,0x3d4);
              break;
            }
            iVar8 = strncmp(acStack_80,DAT_0001adc8 /* ECHOGWADDRRP */,0xc);
            if (iVar8 == 0) {
              *__s = 2;
              __s[1] = 0;
              memcpy(__s + 4,auStack_74,4);
              memcpy(__s + 2,auStack_70,2);
              close(iVar5);
              return __s;
            }
          }
        }
        close(iVar5);
      }
    }
  }
  return (undefined1 *)0x0;
}


