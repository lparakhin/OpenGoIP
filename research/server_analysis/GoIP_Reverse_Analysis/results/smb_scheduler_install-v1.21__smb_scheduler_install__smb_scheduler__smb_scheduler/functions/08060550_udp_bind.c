/* FUNCTION udp_bind @ 08060550 */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 local_44;
  undefined4 local_40;
  sockaddr local_3c;
  undefined4 local_20;
  ushort local_1a;
  int local_18;
  sockaddr *local_14;
  int local_10;
  
  local_10 = 0;
  iVar1 = is_valid_addr(param_2,param_3);
  if (iVar1 == 0) {
    logfail(0,"udp_bind","net.c",0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_20 = 1;
  local_14 = param_2;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xe4);
      return -1;
    }
    local_10 = 1;
  }
  iVar1 = setsockopt(param_1,1,2,&local_20,4);
  if (iVar1 < 0) {
    logsyserr(0,"udp_bind","net.c",0xec);
  }
  else if (((byte)param_2->sa_data[2] < 0xe0) || (0xef < (byte)param_2->sa_data[2])) {
    if (*(short *)local_14->sa_data == 0) {
      for (local_18 = 0; local_18 < 100; local_18 = local_18 + 1) {
        lVar2 = random();
        local_1a = (ushort)lVar2;
        if (local_1a < 5000) {
          local_1a = local_1a + 5000;
        }
        *(ushort *)local_14->sa_data = local_1a;
        iVar1 = bind(param_1,param_2,param_3);
        if (-1 < iVar1) break;
        piVar3 = __errno_location();
        if (*piVar3 != 0x16) {
          logsyserr(0,"udp_bind","net.c",0x11a);
          goto LAB_08060800;
        }
      }
      if (local_18 != 100) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",0x123);
    }
    else {
      iVar1 = bind(param_1,param_2,param_3);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",300);
    }
  }
  else {
    bzero(&local_3c,0x10);
    local_3c.sa_family = 2;
    local_3c.sa_data._2_4_ = htonl(0);
    local_3c.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
    iVar1 = bind(param_1,&local_3c,0x10);
    if (iVar1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xfd);
    }
    else {
      local_44 = *(undefined4 *)(param_2->sa_data + 2);
      local_40 = 0;
      iVar1 = setsockopt(param_1,0,0x23,&local_44,8);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",0x105);
    }
  }
LAB_08060800:
  if (local_10 != 0) {
    close(param_1);
  }
  return -1;
}



