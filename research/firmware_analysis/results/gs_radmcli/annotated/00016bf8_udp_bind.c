/* 00016bf8 udp_bind */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 local_48;
  undefined4 local_44;
  sockaddr local_40;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  sockaddr *local_24;
  int local_20;
  socklen_t local_1c;
  sockaddr *local_18;
  int local_14;
  
  local_20 = 0;
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  iVar1 = is_valid_addr(param_2,param_3);
  if (iVar1 == 0) {
    logfail(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xd9);
    return -1;
  }
  if (local_18->sa_family != 2) {
    return -1;
  }
  local_30 = 1;
  local_24 = local_18;
  if (local_14 < 1) {
    local_14 = socket(2,2,0);
    if (local_14 < 0) {
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xe4);
      return -1;
    }
    local_20 = 1;
  }
  iVar1 = setsockopt(local_14,1,2,&local_30,4);
  if (iVar1 < 0) {
    logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xec);
  }
  else if (((*(uint *)(local_18->sa_data + 2) & 0xff) < 0xe0) ||
          (0xef < (*(uint *)(local_18->sa_data + 2) & 0xff))) {
    if (*(short *)local_24->sa_data == 0) {
      for (local_28 = 0; local_28 < 100; local_28 = local_28 + 1) {
        lVar2 = random();
        local_2c._0_3_ = CONCAT12((char)lVar2,(undefined2)local_2c);
        local_2c = CONCAT13((char)((uint)lVar2 >> 8),(undefined3)local_2c);
        if (local_2c._2_2_ < 5000) {
          iVar1 = (local_2c >> 0x10) + 5000;
          local_2c._0_3_ = CONCAT12((char)iVar1,(undefined2)local_2c);
          local_2c = CONCAT13((char)((uint)iVar1 >> 8),(undefined3)local_2c);
        }
        local_24->sa_data[0] = (char)(local_2c >> 0x10);
        local_24->sa_data[1] = (char)(local_2c >> 0x18);
        iVar1 = bind(local_14,local_18,local_1c);
        if (-1 < iVar1) break;
        piVar3 = __errno_location();
        if (*piVar3 != 0x16) {
          logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0x11a);
          goto LAB_00016fb4;
        }
      }
      if (local_28 != 100) {
        return local_14;
      }
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0x123);
    }
    else {
      iVar1 = bind(local_14,local_18,local_1c);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,300);
    }
  }
  else {
    memset(&local_40,0,0x10);
    local_40.sa_family._0_1_ = 2;
    local_40.sa_family._1_1_ = 0;
    local_40.sa_data._2_4_ = htonl(0);
    local_40.sa_data[0] = (char)*(undefined2 *)local_18->sa_data;
    local_40.sa_data[1] = (char)((ushort)*(undefined2 *)local_18->sa_data >> 8);
    iVar1 = bind(local_14,&local_40,0x10);
    if (iVar1 < 0) {
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0xfd);
    }
    else {
      local_48 = *(undefined4 *)(local_18->sa_data + 2);
      local_44 = 0;
      iVar1 = setsockopt(local_14,0,0x23,&local_48,8);
      if (-1 < iVar1) {
        return local_14;
      }
      logsyserr(0,DAT_00016fd8 /* udp_bind */,DAT_00016fdc /* net.c */,0x105);
    }
  }
LAB_00016fb4:
  if (local_20 != 0) {
    close(local_14);
  }
  return -1;
}


