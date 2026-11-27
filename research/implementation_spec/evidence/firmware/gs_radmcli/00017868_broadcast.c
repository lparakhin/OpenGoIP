/* 00017868 broadcast */

ssize_t broadcast(int param_1,void *param_2,size_t param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  socklen_t __addr_len;
  ssize_t local_34;
  int local_30;
  undefined4 local_28;
  ssize_t local_24;
  int local_20;
  size_t local_1c;
  void *local_18;
  int local_14;
  
  local_24 = -1;
  local_28 = 1;
  local_20 = param_4;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = setsockopt(param_1,1,6,&local_28,4);
  if (iVar1 < 0) {
    logsyserr(0,DAT_000179f8 /* broadcast */,DAT_000179fc /* net.c */,0x208);
    local_34 = -1;
  }
  else {
    iVar1 = get_ifi_info(local_14,4);
    local_30 = iVar1;
    if (iVar1 == 0) {
      logfail(0,DAT_000179f8 /* broadcast */,DAT_000179fc /* net.c */,0x20d);
      local_34 = -1;
    }
    else {
      while (local_30 != 0) {
        if (*(int *)(local_30 + 0x24) == 0) {
          local_30 = *(int *)(local_30 + 0x2c);
        }
        else {
          setsockport(*(undefined4 *)(local_30 + 0x24),param_5);
          __addr_len = socklen(*(undefined4 *)(local_30 + 0x24));
          local_24 = sendto(local_14,local_18,local_1c,local_20,*(sockaddr **)(local_30 + 0x24),
                            __addr_len);
          if (local_24 < 0) {
            logsyserr(0,DAT_000179f8 /* broadcast */,DAT_000179fc /* net.c */,0x219);
            break;
          }
          local_30 = *(int *)(local_30 + 0x2c);
        }
      }
      free_ifi_info(iVar1);
      local_34 = local_24;
    }
  }
  return local_34;
}


