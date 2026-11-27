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


