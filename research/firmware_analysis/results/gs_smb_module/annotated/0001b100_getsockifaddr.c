/* 0001b100 getsockifaddr */

undefined4 getsockifaddr(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  size_t sVar6;
  undefined8 uVar7;
  socklen_t local_ac;
  sockaddr local_a8 [8];
  
  local_ac = 0x80;
  iVar1 = getsockname(param_1,local_a8,&local_ac);
  if (-1 < iVar1) {
    if (local_a8[0].sa_family != 2) {
      return 0xffffffff;
    }
    if (local_a8[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_0001b2f4 /* USE_INTERFACE */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = is_valid_addr(param_2,*param_3);
        if (iVar1 == 0) {
          memset(param_2,0,*param_3);
          *param_2 = (char)local_a8[0].sa_family;
          param_2[1] = (char)(local_a8[0].sa_family >> 8);
        }
        uVar7 = ifi_select(param_1,param_2);
        iVar1 = (int)uVar7;
        if (iVar1 != 0) {
          uVar5 = *(undefined4 *)(iVar1 + 0x1c);
          sVar6 = *param_3;
          uVar3 = socklen(uVar5,(int)((ulonglong)uVar7 >> 0x20));
          iVar4 = sockncpy(param_2,sVar6,uVar5,uVar3);
          if (-1 < iVar4) {
            free_ifi_info(iVar1);
            return 0;
          }
          free_ifi_info(iVar1);
        }
      }
      else {
        uVar7 = getifaddr(pcVar2,param_2,param_3);
        if (-1 < (int)uVar7) {
          iVar1 = getsockport(local_a8,(int)((ulonglong)uVar7 >> 0x20));
          if (0 < iVar1) {
            dlog(0,DAT_0001b2e4 /* getsockifaddr */,DAT_0001b2e8 /* net.c */,DAT_0001b300,DAT_0001b2fc /* port=%d */,iVar1);
            setsockport(param_2,iVar1);
            return 0;
          }
          uVar3 = socklen(local_a8);
          uVar3 = sock_ntop_host(local_a8,uVar3);
          dlog(0,DAT_0001b2e4 /* getsockifaddr */,DAT_0001b2e8 /* net.c */,DAT_0001b308,DAT_0001b304 /* cannot get sockport: %s */,uVar3);
          return 0;
        }
      }
    }
    else {
      iVar1 = sockncpy(param_2,*param_3,local_a8,0x10);
      if (-1 < iVar1) {
        return 0;
      }
    }
  }
  logfail(0);
  return 0xffffffff;
}


