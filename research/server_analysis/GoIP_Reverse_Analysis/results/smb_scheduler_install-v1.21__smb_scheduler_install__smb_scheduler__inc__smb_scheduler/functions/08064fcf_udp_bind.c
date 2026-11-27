/* FUNCTION udp_bind @ 08064fcf */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  int iVar1;
  long lVar2;
  int *piVar3;
  undefined4 local_30;
  undefined4 local_2c;
  sockaddr local_28;
  undefined4 local_18;
  int local_14;
  sockaddr *local_10;
  int local_c;
  ushort local_6;
  
  local_14 = 0;
  iVar1 = is_valid_addr(param_2,param_3);
  if (iVar1 == 0) {
    logfail(0,"udp_bind","net.c",0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_18 = 1;
  local_10 = param_2;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xe4);
      return -1;
    }
    local_14 = 1;
  }
  iVar1 = setsockopt(param_1,1,2,&local_18,4);
  if (iVar1 < 0) {
    logsyserr(0,"udp_bind","net.c",0xec);
  }
  else if (((*(uint *)(param_2->sa_data + 2) & 0xff) < 0xe0) ||
          (0xef < (*(uint *)(param_2->sa_data + 2) & 0xff))) {
    if (*(short *)local_10->sa_data == 0) {
      for (local_c = 0; local_c < 100; local_c = local_c + 1) {
        lVar2 = random();
        local_6 = (ushort)lVar2;
        if (local_6 < 5000) {
          local_6 = local_6 + 5000;
        }
        *(ushort *)local_10->sa_data = local_6;
        iVar1 = bind(param_1,param_2,param_3);
        if (-1 < iVar1) break;
        piVar3 = __errno_location();
        if (*piVar3 != 0x16) {
          logsyserr(0,"udp_bind","net.c",0x11a);
          goto LAB_0806533b;
        }
      }
      if (local_c != 100) {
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
    local_28.sa_data[2] = '\0';
    local_28.sa_data[3] = '\0';
    local_28.sa_data[4] = '\0';
    local_28.sa_data[5] = '\0';
    local_28.sa_data[6] = '\0';
    local_28.sa_data[7] = '\0';
    local_28.sa_data[8] = '\0';
    local_28.sa_data[9] = '\0';
    local_28.sa_data[10] = '\0';
    local_28.sa_data[0xb] = '\0';
    local_28.sa_data[0xc] = '\0';
    local_28.sa_data[0xd] = '\0';
    local_28.sa_family = 2;
    local_28.sa_data[0] = '\0';
    local_28.sa_data[1] = '\0';
    local_28.sa_data._2_4_ = htonl(0);
    local_28.sa_data[0] = param_2->sa_data[0];
    local_28.sa_data[1] = param_2->sa_data[1];
    iVar1 = bind(param_1,&local_28,0x10);
    if (iVar1 < 0) {
      logsyserr(0,"udp_bind","net.c",0xfd);
    }
    else {
      local_30 = *(undefined4 *)(param_2->sa_data + 2);
      local_2c = 0;
      iVar1 = setsockopt(param_1,0,0x23,&local_30,8);
      if (-1 < iVar1) {
        return param_1;
      }
      logsyserr(0,"udp_bind","net.c",0x105);
    }
  }
LAB_0806533b:
  if (local_14 != 0) {
    close(param_1);
  }
  return -1;
}



