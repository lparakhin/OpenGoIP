/* 00029614 FUN_00029614 */

/* WARNING: Type propagation algorithm not settling */

int FUN_00029614(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  ssize_t sVar4;
  int iVar5;
  size_t sVar6;
  int iVar7;
  int iVar8;
  char acStack_8c [32];
  char acStack_6c [12];
  undefined4 local_60;
  undefined2 local_5c;
  sockaddr local_58;
  sockaddr sStack_48;
  pollfd local_38;
  socklen_t local_30 [3];
  
  iVar1 = DAT_00029858;
  iVar7 = DAT_00029858 + 0x120;
  iVar2 = FUN_0002a484(iVar7,0x10);
  if (iVar2 != 0) {
    gettimeofday((timeval *)&local_38,(__timezone_ptr_t)0x0);
    if (local_38.fd < 0x3d) {
      return iVar7;
    }
    *(undefined4 *)(iVar1 + 0x120) = 0;
    *(undefined4 *)(iVar1 + 0x124) = 0;
    *(undefined4 *)(iVar1 + 0x128) = 0;
    *(undefined4 *)(iVar1 + 300) = 0;
  }
  if (param_2 < 0x10) {
    return 0;
  }
  pcVar3 = getenv(DAT_0002985c /* "ECHOSVR_ADDR" */);
  if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
    pcVar3 = getenv(DAT_00029860 /* "GKADDR" */);
    if (pcVar3 == (char *)0x0) {
      sVar6 = 0xf;
      pcVar3 = DAT_00029864 /* "202.96.136.145" */;
      goto LAB_000296d0;
    }
    if (*pcVar3 == '\0') {
      sVar6 = 0xf;
      pcVar3 = DAT_00029864 /* "202.96.136.145" */;
      goto LAB_000296d0;
    }
  }
  sVar6 = strlen(pcVar3);
  sVar6 = sVar6 + 1;
LAB_000296d0:
  memcpy(acStack_8c,pcVar3,sVar6);
  pcVar3 = strchr(acStack_8c,0x3a);
  if (pcVar3 == (char *)0x0) {
    sVar6 = strlen(acStack_8c);
    memcpy(acStack_8c + sVar6,DAT_00029870 /* ":54210" */,7);
  }
  local_30[1] = 0x10;
  iVar2 = FUN_0002a30c(acStack_8c,&sStack_48,local_30 + 1);
  if (iVar2 < 0) {
    return 0;
  }
  local_58.sa_family = 2;
  local_58.sa_data[2] = '\0';
  local_58.sa_data[3] = '\0';
  local_58.sa_data[4] = '\0';
  local_58.sa_data[5] = '\0';
  local_58.sa_data[0] = '\0';
  local_58.sa_data[1] = '\0';
  iVar2 = FUN_00028784(0xffffffff,&local_58,0x10);
  if (iVar2 < 0) {
    return 0;
  }
  iVar8 = 8;
  do {
    sVar4 = sendto(iVar2,DAT_00029868 /* "ECHOGWADDRRQ" */,0xc,0,&sStack_48,0x10);
    if (sVar4 < 0) break;
    local_38.events = 1;
    local_38.fd = iVar2;
    iVar5 = poll(&local_38,1,0xfa);
    if (iVar5 < 0) break;
    if ((iVar5 != 0) && ((local_38.revents & 1U) != 0)) {
      local_30[0] = 0x10;
      sVar4 = recvfrom(iVar2,acStack_6c,0x14,0,&local_58,local_30);
      if (sVar4 < 0) break;
      iVar5 = strncmp(acStack_6c,DAT_0002986c /* "ECHOGWADDRRP" */,0xc);
      if (iVar5 == 0) {
        *(undefined4 *)(iVar1 + 0x124) = local_60;
        *(undefined2 *)(iVar1 + 0x122) = local_5c;
        *(undefined2 *)(iVar1 + 0x120) = 2;
        close(iVar2);
        return iVar7;
      }
    }
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  close(iVar2);
  return 0;
}


