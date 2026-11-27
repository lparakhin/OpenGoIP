/* 0000e350 FUN_0000e350 */

/* WARNING: Type propagation algorithm not settling */

void * FUN_0000e350(undefined4 param_1,uint param_2)

{
  void *__s;
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  size_t sVar4;
  ssize_t sVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  char acStack_8c [32];
  char acStack_6c [12];
  undefined4 local_60;
  undefined2 local_5c;
  sockaddr local_58;
  sockaddr sStack_48;
  pollfd local_38;
  socklen_t local_30 [3];
  
  __s = DAT_0000e62c;
  iVar1 = FUN_0000f968(DAT_0000e62c,0x10);
  if (iVar1 != 0) {
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (local_38.fd < 0x3d) {
      return __s;
    }
    memset(__s,0,0x10);
  }
  if (param_2 < 0x10) {
    FUN_0000cc08(0,DAT_0000e630 /* "echo_gateway_addr" */,DAT_0000e634 /* "net.c" */,DAT_0000e638);
  }
  else {
    pcVar2 = getenv(DAT_0000e63c /* "ECHOSVR_ADDR" */);
    if ((((pcVar2 == (char *)0x0) || (*pcVar2 == '\0')) &&
        (pcVar3 = getenv(DAT_0000e640 /* "GKADDR" */), pcVar2 = DAT_0000e644 /* "202.96.136.145" */, pcVar3 != (char *)0x0)) &&
       (pcVar2 = pcVar3, *pcVar3 == '\0')) {
      pcVar2 = DAT_0000e644 /* "202.96.136.145" */;
    }
    sVar4 = strlen(pcVar2);
    memcpy(acStack_8c,pcVar2,sVar4 + 1);
    pcVar2 = strchr(acStack_8c,0x3a);
    if (pcVar2 == (char *)0x0) {
      strcat(acStack_8c,DAT_0000e648 /* ":54210" */);
    }
    local_30[1] = 0x10;
    iVar1 = FUN_0000f818(acStack_8c,&sStack_48,local_30 + 1);
    if (iVar1 < 0) {
      FUN_0000cae0(0,DAT_0000e630 /* "echo_gateway_addr" */,DAT_0000e634 /* "net.c" */,DAT_0000e650,DAT_0000e64c /* "echo server address is not correct." */);
    }
    else {
      FUN_0000cae0(0,DAT_0000e630 /* "echo_gateway_addr" */,DAT_0000e634 /* "net.c" */,DAT_0000e658,DAT_0000e654 /* "Echo addr: %s\n" */,acStack_8c);
      local_58.sa_family = 2;
      local_58.sa_data[2] = '\0';
      local_58.sa_data[3] = '\0';
      local_58.sa_data[4] = '\0';
      local_58.sa_data[5] = '\0';
      local_58.sa_data[0] = '\0';
      local_58.sa_data[1] = '\0';
      iVar1 = FUN_0000d23c(0xffffffff,&local_58,0x10);
      if (iVar1 < 0) {
        FUN_0000cb90(0,DAT_0000e630 /* "echo_gateway_addr" */,DAT_0000e634 /* "net.c" */,DAT_0000e65c);
        return (void *)0x0;
      }
      iVar8 = 8;
      while (bVar9 = iVar8 != 0, iVar8 = iVar8 + -1, bVar9) {
        sVar5 = sendto(iVar1,DAT_0000e660 /* "ECHOGWADDRRQ" */,0xc,0,&sStack_48,0x10);
        if (sVar5 < 0) {
LAB_0000e560:
          FUN_0000cb90(0);
          break;
        }
        local_38.events = 1;
        local_38.fd = iVar1;
        iVar6 = poll(&local_38,1,0xfa);
        if (iVar6 < 0) goto LAB_0000e560;
        if (iVar6 == 0) {
          FUN_0000cc08(0,DAT_0000e630 /* "echo_gateway_addr" */,DAT_0000e634 /* "net.c" */,DAT_0000e678);
        }
        else if ((local_38.revents & 1U) != 0) {
          local_30[0] = 0x10;
          sVar5 = recvfrom(iVar1,acStack_6c,0x14,0,&local_58,local_30);
          if (sVar5 < 0) goto LAB_0000e560;
          iVar7 = strncmp(acStack_6c,DAT_0000e670 /* "ECHOGWADDRRP" */,0xc);
          iVar6 = DAT_0000e674;
          if (iVar7 == 0) {
            *(undefined2 *)(DAT_0000e674 + 0x120) = 2;
            *(undefined4 *)(iVar6 + 0x124) = local_60;
            *(undefined2 *)(iVar6 + 0x122) = local_5c;
            close(iVar1);
            return __s;
          }
        }
      }
      close(iVar1);
    }
  }
  return (void *)0x0;
}


