/* FUNCTION echo_gateway_addr @ 08058bd9 */

undefined1 * echo_gateway_addr(undefined4 param_1,uint param_2)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  uint uVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  bool bVar9;
  bool bVar10;
  undefined1 *local_94;
  socklen_t local_90;
  byte local_8c [16];
  undefined2 local_7c;
  pollfd local_78;
  timeval local_70;
  undefined4 local_68;
  char local_62 [30];
  sockaddr local_44;
  sockaddr local_34;
  int local_24;
  int local_20;
  char *local_1c;
  int local_18;
  int local_14;
  
  local_20 = 8;
  local_1c = (char *)0x0;
  local_18 = 0x3a;
  iVar2 = is_valid_addr(gwaddr_4971,0x10);
  if (iVar2 != 0) {
    gettimeofday(&local_70,(__timezone_ptr_t)0x0);
    if (local_70.tv_sec - last_4972 < 0x3d) {
      return gwaddr_4971;
    }
    gwaddr_4971._0_4_ = 0;
    gwaddr_4971._4_4_ = 0;
    gwaddr_4971._8_4_ = 0;
    gwaddr_4971._12_4_ = 0;
  }
  if (param_2 < 0x10) {
    logfail(0,"echo_gateway_addr","net.c",0x396);
    local_94 = (undefined1 *)0x0;
  }
  else {
    local_1c = getenv("ECHOSVR_ADDR");
    if (((local_1c == (char *)0x0) || (*local_1c == '\0')) &&
       ((local_1c = getenv("GKADDR"), local_1c == (char *)0x0 || (*local_1c == '\0')))) {
      local_1c = "202.96.136.145";
    }
    uVar5 = 0xffffffff;
    pcVar3 = local_1c;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar3 + 1;
    } while (cVar1 != '\0');
    pcVar3 = local_1c;
    pcVar7 = local_62;
    for (uVar5 = ~uVar5; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar7 = pcVar7 + 1;
    }
    local_1c = local_62;
    pcVar3 = strchr(local_1c,local_18);
    if (pcVar3 == (char *)0x0) {
      uVar5 = 0xffffffff;
      pcVar3 = local_1c;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar3;
        pcVar3 = pcVar3 + 1;
      } while (cVar1 != '\0');
      builtin_strncpy(local_1c + (~uVar5 - 1),":54210",7);
    }
    local_68 = 0x10;
    iVar2 = sock_aton(local_1c,&local_34,&local_68);
    if (iVar2 < 0) {
      dlog(0,"echo_gateway_addr","net.c",0x3af,"echo server address is not correct.");
      local_94 = (undefined1 *)0x0;
    }
    else {
      dlog(0,"echo_gateway_addr","net.c",0x3b3,"Echo addr: %s\n",local_1c);
      local_44.sa_family = 2;
      local_44.sa_data[2] = '\0';
      local_44.sa_data[3] = '\0';
      local_44.sa_data[4] = '\0';
      local_44.sa_data[5] = '\0';
      local_44.sa_data._0_2_ = htons(0);
      local_24 = udp_bind(0xffffffff,&local_44,0x10);
      if (local_24 < 0) {
        logsyserr(0,"echo_gateway_addr","net.c",0x3ba);
        local_94 = (undefined1 *)0x0;
      }
      else {
LAB_0805908f:
        do {
          do {
            local_20 = local_20 + -1;
            if (local_20 == -1) {
LAB_0805909d:
              close(local_24);
              return (undefined1 *)0x0;
            }
            uVar5 = 0xffffffff;
            pcVar3 = req_4970;
            do {
              if (uVar5 == 0) break;
              uVar5 = uVar5 - 1;
              cVar1 = *pcVar3;
              pcVar3 = pcVar3 + 1;
            } while (cVar1 != '\0');
            sVar4 = sendto(local_24,req_4970,~uVar5 - 1,0,&local_34,0x10);
            if (sVar4 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3c3);
              goto LAB_0805909d;
            }
            local_78.fd = local_24;
            local_78.events = 1;
            local_14 = poll(&local_78,1,0xfa);
            if (local_14 < 0) {
              logsyserr(0,"echo_gateway_addr","net.c",0x3ca);
              goto LAB_0805909d;
            }
            if (local_14 < 1) {
              logfail(0,"echo_gateway_addr","net.c",0x3e3);
              goto LAB_0805908f;
            }
          } while ((local_78.revents & 1U) == 0);
          local_90 = 0x10;
          sVar4 = recvfrom(local_24,local_8c,0x14,0,&local_44,&local_90);
          bVar9 = false;
          bVar10 = sVar4 == 0;
          if (sVar4 < 0) {
            logsyserr(0,"echo_gateway_addr","net.c",0x3d4);
            goto LAB_0805909d;
          }
          iVar2 = 0xc;
          pbVar6 = local_8c;
          pbVar8 = (byte *)"ECHOGWADDRRP";
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar9 = *pbVar6 < *pbVar8;
            bVar10 = *pbVar6 == *pbVar8;
            pbVar6 = pbVar6 + 1;
            pbVar8 = pbVar8 + 1;
          } while (bVar10);
        } while ((!bVar9 && !bVar10) != bVar9);
        gwaddr_4971[4] = local_8c[0xc];
        gwaddr_4971[5] = local_8c[0xd];
        gwaddr_4971[6] = local_8c[0xe];
        gwaddr_4971[7] = local_8c[0xf];
        gwaddr_4971._2_2_ = local_7c;
        gwaddr_4971._0_2_ = 2;
        close(local_24);
        local_94 = gwaddr_4971;
      }
    }
  }
  return local_94;
}



