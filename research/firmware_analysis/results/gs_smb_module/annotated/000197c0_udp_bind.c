/* 000197c0 udp_bind */

int udp_bind(int param_1,sockaddr *param_2,socklen_t param_3)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  undefined1 uVar7;
  undefined1 uVar8;
  undefined4 uVar6;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  sockaddr local_34;
  
  bVar1 = false;
  iVar2 = is_valid_addr(param_2,param_3);
  if (iVar2 == 0) {
    logfail(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xd9);
    return -1;
  }
  if (((undefined1  [16])*param_2 & (undefined1  [16])0xffff) != (undefined1  [16])0x2) {
    return -1;
  }
  local_38 = 1;
  if (param_1 < 1) {
    param_1 = socket(2,2,0);
    if (param_1 < 0) {
      logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xe4);
      return -1;
    }
    bVar1 = true;
  }
  iVar2 = setsockopt(param_1,1,2,&local_38,4);
  if (iVar2 < 0) {
    logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xec);
  }
  else {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_34,0,0x10);
      local_34.sa_family._0_1_ = 2;
      local_34.sa_family._1_1_ = 0;
      local_34.sa_data._2_4_ = htonl(0);
      uVar7 = param_2->sa_data[0];
      uVar8 = param_2->sa_data[1];
      local_34.sa_data[0] = uVar7;
      local_34.sa_data[1] = uVar8;
      iVar2 = bind(param_1,&local_34,0x10);
      if (iVar2 < 0) {
        logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,0xfd);
        goto LAB_00019a54;
      }
      local_40 = *(undefined4 *)(param_2->sa_data + 2);
      local_3c = 0;
      iVar2 = setsockopt(param_1,0,0x23,&local_40,8);
      uVar6 = DAT_00019a34;
      if (-1 < iVar2) {
        return param_1;
      }
    }
    else {
      uVar3._0_2_ = param_2->sa_family;
      uVar3._2_1_ = param_2->sa_data[0];
      uVar3._3_1_ = param_2->sa_data[1];
      if (uVar3 >> 0x10 != 0) {
        iVar2 = bind(param_1,param_2,param_3);
        if (-1 < iVar2) {
          return param_1;
        }
        logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,300);
        goto LAB_00019a54;
      }
      iVar2 = 0;
      do {
        uVar3 = random();
        uVar3 = uVar3 & 0xffff;
        if (uVar3 <= DAT_00019a38) {
          uVar3 = uVar3 + 5000 & 0xffff;
        }
        param_2->sa_data[0] = (char)uVar3;
        param_2->sa_data[1] = (char)(uVar3 >> 8);
        iVar4 = bind(param_1,param_2,param_3);
        if (-1 < iVar4) break;
        piVar5 = __errno_location();
        if (*piVar5 != 0x16) {
          logsyserr(0,DAT_00019a6c /* udp_bind */,DAT_00019a70 /* net.c */,DAT_00019a74);
          goto LAB_00019a54;
        }
        iVar2 = iVar2 + 1;
      } while (iVar2 < 100);
      uVar6 = DAT_00019a3c;
      if (iVar2 != 100) {
        return param_1;
      }
    }
    logsyserr(0,DAT_00019a2c /* udp_bind */,DAT_00019a30 /* net.c */,uVar6);
  }
LAB_00019a54:
  if (bVar1) {
    close(param_1);
  }
  return -1;
}


