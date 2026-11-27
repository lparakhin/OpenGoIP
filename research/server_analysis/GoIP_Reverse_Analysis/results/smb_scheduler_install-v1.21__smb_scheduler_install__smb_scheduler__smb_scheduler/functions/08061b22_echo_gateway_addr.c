/* FUNCTION echo_gateway_addr @ 08061b22 */

undefined1 * echo_gateway_addr(undefined4 param_1,uint param_2)

{
  int iVar1;
  size_t sVar2;
  char *pcVar3;
  ssize_t sVar4;
  sockaddr *__addr;
  socklen_t __addr_len;
  undefined1 *local_a4;
  socklen_t local_a0;
  char local_9c [12];
  undefined1 auStack_90 [4];
  undefined1 auStack_8c [20];
  int local_78;
  pollfd local_74;
  timeval local_6c;
  undefined4 local_60;
  char local_5c [32];
  int local_3c;
  char *local_38;
  int local_34;
  int local_30;
  sockaddr local_2c;
  sockaddr local_1c;
  
  local_34 = 8;
  local_38 = (char *)0x0;
  local_3c = 0x3a;
  iVar1 = is_valid_addr(gwaddr_18,0x10);
  if (iVar1 != 0) {
    gettimeofday(&local_6c,(__timezone_ptr_t)0x0);
    if (local_6c.tv_sec - last_19 < 0x3d) {
      return gwaddr_18;
    }
    bzero(gwaddr_18,0x10);
  }
  if (param_2 < 0x10) {
    logfail(0,"echo_gateway_addr","net.c",0x396);
    local_a4 = (undefined1 *)0x0;
  }
  else {
    local_38 = getenv("ECHOSVR_ADDR");
    if (((local_38 == (char *)0x0) || (*local_38 == '\0')) &&
       ((local_38 = getenv("GKADDR"), local_38 == (char *)0x0 || (*local_38 == '\0')))) {
      local_38 = "202.96.136.145";
    }
    sVar2 = strlen(local_38);
    memcpy(local_5c,local_38,sVar2 + 1);
    local_38 = local_5c;
    pcVar3 = strchr(local_38,local_3c);
    if (pcVar3 == (char *)0x0) {
      strcat(local_38,":54210");
    }
    local_60 = 0x10;
    iVar1 = sock_aton(local_38,&local_1c,&local_60);
    if (iVar1 < 0) {
      dlog(0,"echo_gateway_addr","net.c",0x3af,"echo server address is not correct.");
      local_a4 = (undefined1 *)0x0;
    }
    else {
      dlog(0,"echo_gateway_addr","net.c",0x3b3,"Echo addr: %s\n",local_38);
      local_2c.sa_family = 2;
      local_2c.sa_data[2] = '\0';
      local_2c.sa_data[3] = '\0';
      local_2c.sa_data[4] = '\0';
      local_2c.sa_data[5] = '\0';
      local_2c.sa_data._0_2_ = htons(0);
      local_30 = udp_bind(0xffffffff,&local_2c,0x10);
      if (local_30 < 0) {
        logsyserr(0,"echo_gateway_addr","net.c",0x3ba);
        local_a4 = (undefined1 *)0x0;
      }
      else {
LAB_08061d38:
        do {
          do {
            local_34 = local_34 + -1;
            if (local_34 == -1) {
LAB_08061ee3:
              close(local_30);
              return (undefined1 *)0x0;
            }
            __addr_len = 0x10;
            __addr = &local_1c;
            iVar1 = 0;
            sVar2 = strlen(req_17);
            sVar4 = sendto(local_30,req_17,sVar2,iVar1,__addr,__addr_len);
            if (sVar4 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3c3);
              goto LAB_08061ee3;
            }
            local_74.fd = local_30;
            local_74.events = 1;
            local_78 = poll(&local_74,1,0xfa);
            if (local_78 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3ca);
              goto LAB_08061ee3;
            }
            if (local_78 < 1) {
              logfail(0,"echo_gateway_addr","net.c",0x3e3);
              goto LAB_08061d38;
            }
          } while ((local_74.revents & 1U) == 0);
          local_a0 = 0x10;
          sVar4 = recvfrom(local_30,local_9c,0x14,0,&local_2c,&local_a0);
          if (sVar4 < 0) {
            logsyserr(0,"echo_gateway_addr","net.c",0x3d4);
            goto LAB_08061ee3;
          }
          iVar1 = strncmp(local_9c,"ECHOGWADDRRP",0xc);
        } while (iVar1 != 0);
        gwaddr_18._0_2_ = 2;
        memcpy(gwaddr_18 + 4,auStack_90,4);
        memcpy(gwaddr_18 + 2,auStack_8c,2);
        close(local_30);
        local_a4 = gwaddr_18;
      }
    }
  }
  return local_a4;
}



