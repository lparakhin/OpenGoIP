/* 000191f4 getsockifaddr */

undefined4 getsockifaddr(int param_1,undefined1 *param_2,size_t *param_3)

{
  int iVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 local_ac;
  socklen_t local_a0;
  sockaddr local_9c [8];
  size_t *local_1c;
  undefined1 *local_18;
  int local_14;
  
  local_a0 = 0x80;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = getsockname(param_1,local_9c,&local_a0);
  if (iVar1 < 0) {
    logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x45e);
    local_ac = 0xffffffff;
  }
  else if (local_9c[0].sa_family == 2) {
    if (local_9c[0].sa_data._2_4_ == 0) {
      pcVar2 = getenv(DAT_000194f0 /* USE_INTERFACE */);
      if (pcVar2 == (char *)0x0) {
        iVar1 = is_valid_addr(local_18,*local_1c);
        if (iVar1 == 0) {
          memset(local_18,0,*local_1c);
          *local_18 = (char)local_9c[0].sa_family;
          local_18[1] = (char)(local_9c[0].sa_family >> 8);
        }
        iVar1 = ifi_select(local_14,local_18);
        if (iVar1 == 0) {
          logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x489);
          return 0xffffffff;
        }
        uVar3 = socklen(*(undefined4 *)(iVar1 + 0x1c));
        iVar4 = sockncpy(local_18,*local_1c,*(undefined4 *)(iVar1 + 0x1c),uVar3);
        if (iVar4 < 0) {
          free_ifi_info(iVar1);
          logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x48f);
          return 0xffffffff;
        }
        free_ifi_info(iVar1);
      }
      else {
        iVar1 = getifaddr(pcVar2,local_18,local_1c);
        if (iVar1 < 0) {
          logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x474);
          return 0xffffffff;
        }
        iVar1 = getsockport(local_9c);
        if (iVar1 < 1) {
          uVar3 = socklen(local_9c);
          uVar3 = sock_ntop_host(local_9c,uVar3);
          dlog(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x47d,DAT_000194f8 /* cannot get sockport: %s */,uVar3);
        }
        else {
          dlog(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x479,DAT_000194f4 /* port=%d */,iVar1);
          setsockport(local_18,iVar1);
        }
      }
      local_ac = 0;
    }
    else {
      iVar1 = sockncpy(local_18,*local_1c,local_9c,0x10);
      if (iVar1 < 0) {
        logfail(0,DAT_000194e8 /* getsockifaddr */,DAT_000194ec /* net.c */,0x466);
        local_ac = 0xffffffff;
      }
      else {
        local_ac = 0;
      }
    }
  }
  else {
    local_ac = 0xffffffff;
  }
  return local_ac;
}


