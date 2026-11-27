/* 0001a000 broadcast */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  socklen_t __addr_len;
  ssize_t sVar4;
  undefined4 local_30;
  
  sVar4 = -1;
  local_30 = 1;
  iVar2 = setsockopt(param_1,1,6,&local_30,4);
  if (iVar2 < 0) {
    logsyserr(0,DAT_0001a0a8 /* broadcast */,DAT_0001a0ac /* net.c */,0x208);
  }
  else {
    iVar3 = get_ifi_info(param_1,4);
    iVar2 = iVar3;
    if (iVar3 == 0) {
      logfail(0,DAT_0001a0a8 /* broadcast */,DAT_0001a0ac /* net.c */,DAT_0001a0b0);
    }
    else {
      do {
        if (*(int *)(iVar2 + 0x24) != 0) {
          setsockport(*(int *)(iVar2 + 0x24),param_5);
          __addr_len = socklen(*(undefined4 *)(iVar2 + 0x24));
          sVar4 = sendto(param_1,param_2,param_3,param_4,*(sockaddr **)(iVar2 + 0x24),__addr_len);
          if (sVar4 < 0) {
            logsyserr(0,DAT_0001a0a8 /* broadcast */,DAT_0001a0ac /* net.c */,DAT_0001a0b4);
            break;
          }
        }
        piVar1 = (int *)(iVar2 + 0x2c);
        iVar2 = *piVar1;
      } while (*piVar1 != 0);
      free_ifi_info(iVar3);
    }
  }
  return sVar4;
}


