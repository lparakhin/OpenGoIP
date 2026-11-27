/* FUNCTION echo_gateway_addr @ 080522fa */

sockaddr * echo_gateway_addr(sockaddr *addr,socklen_t addrlen)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  uint uVar6;
  char *pcVar7;
  sockaddr *sa;
  socklen_t *salen;
  int local_84;
  char local_7a [30];
  char local_5c [12];
  in_addr_t local_50;
  undefined4 local_4c;
  sockaddr local_48;
  sockaddr local_38;
  pollfd local_28;
  timeval local_20;
  socklen_t local_18;
  socklen_t addr_len;
  
                    /* Unresolved local var: sockaddr_in svraddr@[???]
                       Unresolved local var: sockaddr_in myaddr@[???]
                       Unresolved local var: int sock@[???]
                       Unresolved local var: int try@[???]
                       Unresolved local var: char * ls_echo_addr@[???]
                       Unresolved local var: int needle@[???]
                       Unresolved local var: char[30] svraddr_str@[???] */
  iVar2 = is_valid_addr((sockaddr *)&echo_gateway_addr::gwaddr,0x10);
  if (iVar2 != 0) {
                    /* Unresolved local var: timeval current@[???] */
    gettimeofday(&local_20,(__timezone_ptr_t)0x0);
    if (local_20.tv_sec < 0x3d) {
      return (sockaddr *)&echo_gateway_addr::gwaddr;
    }
    echo_gateway_addr::gwaddr.sin_family = 0;
    echo_gateway_addr::gwaddr.sin_port = 0;
    echo_gateway_addr::gwaddr.sin_addr.s_addr = 0;
    echo_gateway_addr::gwaddr.sin_zero[0] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[1] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[2] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[3] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[4] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[5] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[6] = '\0';
    echo_gateway_addr::gwaddr.sin_zero[7] = '\0';
  }
  if (addrlen < 0x10) {
    logfail(0,"echo_gateway_addr","net.c",0x377);
  }
  else {
    pcVar3 = getenv("ECHOSVR_ADDR");
    if (((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) &&
       ((pcVar3 = getenv("GKADDR"), pcVar3 == (char *)0x0 || (*pcVar3 == '\0')))) {
      pcVar3 = "202.96.136.145";
    }
    uVar6 = 0xffffffff;
    pcVar7 = pcVar3;
    do {
      if (uVar6 == 0) break;
      uVar6 = uVar6 - 1;
      cVar1 = *pcVar7;
      pcVar7 = pcVar7 + 1;
    } while (cVar1 != '\0');
    memcpy(local_7a,pcVar3,~uVar6);
    pcVar3 = strchr(local_7a,0x3a);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = strcat(local_7a,":54210");
    }
    salen = &addr_len;
    sa = &local_38;
    addr_len = 0x10;
    iVar2 = sock_aton(local_7a,sa,salen);
    if (iVar2 < 0) {
      dlog(0,"echo_gateway_addr","net.c",0x390,"echo server address is not correct.",sa,salen,pcVar3
          );
      return (sockaddr *)0x0;
    }
    dlog(0,"echo_gateway_addr","net.c",0x394,"Echo addr: %s\n",local_7a,iVar2,iVar2);
    local_48.sa_family = 2;
    local_48.sa_data[2] = '\0';
    local_48.sa_data[3] = '\0';
    local_48.sa_data[4] = '\0';
    local_48.sa_data[5] = '\0';
    local_48.sa_data[0] = '\0';
    local_48.sa_data[1] = '\0';
    iVar2 = udp_bind(-1,&local_48,0x10);
    pcVar3 = echo_gateway_addr::req;
    if (iVar2 < 0) {
      logsyserr(0,"echo_gateway_addr","net.c",0x39b);
    }
    else {
      local_84 = 7;
      do {
        uVar6 = 0xffffffff;
        pcVar7 = pcVar3;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar7;
          pcVar7 = pcVar7 + 1;
        } while (cVar1 != '\0');
        sVar4 = sendto(iVar2,pcVar3,~uVar6 - 1,0,(sockaddr *)&local_38,0x10);
        if (sVar4 < 0) {
                    /* Unresolved local var: pollfd pfd@[???]
                       Unresolved local var: int ret@[???] */
          iVar5 = 0x3a4;
LAB_0805248f:
          logsyserr(0,"echo_gateway_addr","net.c",iVar5);
          break;
        }
        local_28.events = 1;
        local_28.fd = iVar2;
        iVar5 = poll(&local_28,1,0xfa);
        if (iVar5 < 0) {
          iVar5 = 0x3ab;
          goto LAB_0805248f;
        }
        if (iVar5 == 0) {
          logfail(0,"echo_gateway_addr","net.c",0x3c4);
        }
        else if (((byte)local_28.revents & 1) != 0) {
          local_18 = 0x10;
          sVar4 = recvfrom(iVar2,local_5c,0x14,0,(sockaddr *)&local_48,&local_18);
          if (sVar4 < 0) {
                    /* Unresolved local var: uchar[20] recvbuf@[???]
                       Unresolved local var: socklen_t addrlen@[???] */
            iVar5 = 0x3b5;
            goto LAB_0805248f;
          }
          iVar5 = strncmp(local_5c,"ECHOGWADDRRP",0xc);
          if (iVar5 == 0) {
            echo_gateway_addr::gwaddr.sin_addr.s_addr = local_50;
            echo_gateway_addr::gwaddr.sin_port = (in_port_t)local_4c;
            echo_gateway_addr::gwaddr.sin_family = 2;
            close(iVar2);
            return (sockaddr *)&echo_gateway_addr::gwaddr;
          }
        }
        local_84 = local_84 + -1;
      } while (local_84 != -1);
      close(iVar2);
    }
  }
  return (sockaddr *)0x0;
}



