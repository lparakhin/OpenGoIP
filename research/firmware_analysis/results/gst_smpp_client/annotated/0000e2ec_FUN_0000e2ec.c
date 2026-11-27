/* 0000e2ec FUN_0000e2ec */

int FUN_0000e2ec(int param_1,sockaddr *param_2,socklen_t param_3)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  sockaddr local_3c;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24 [2];
  
  iVar2 = FUN_00010144(param_2,param_3);
  if (iVar2 == 0) {
    FUN_0000dcb8(0,DAT_0000e524 /* "udp_bind" */,DAT_0000e528 /* "net.c" */,0xd9);
    return -1;
  }
  if (param_2->sa_family != 2) {
    return -1;
  }
  local_24[0] = 1;
  iVar2 = param_1;
  if ((param_1 < 1) && (iVar2 = socket(2,2,0), iVar2 < 0)) {
    FUN_0000dc40(0,DAT_0000e524 /* "udp_bind" */,DAT_0000e528 /* "net.c" */,0xe4);
    return -1;
  }
  iVar3 = setsockopt(iVar2,1,2,local_24,4);
  uVar1 = DAT_0000e530;
  if (-1 < iVar3) {
    if ((byte)param_2->sa_data[2] - 0xe0 < 0x10) {
      memset(&local_3c,0,0x10);
      local_3c.sa_family = 2;
      local_3c.sa_data._0_2_ = *(undefined2 *)param_2->sa_data;
      iVar3 = bind(iVar2,&local_3c,0x10);
      if (iVar3 < 0) goto LAB_0000e500;
      local_2c = *(undefined4 *)(param_2->sa_data + 2);
      local_28 = 0;
      iVar3 = setsockopt(iVar2,0,0x23,&local_2c,8);
    }
    else {
      if (*(short *)param_2->sa_data == 0) {
        iVar3 = 0;
        do {
          uVar4 = random();
          uVar4 = uVar4 & 0xffff;
          if (uVar4 <= uVar1) {
            uVar4 = uVar4 + 5000 & 0xffff;
          }
          *(short *)param_2->sa_data = (short)uVar4;
          iVar5 = bind(iVar2,param_2,param_3);
          if (-1 < iVar5) {
            return iVar2;
          }
          piVar6 = __errno_location();
        } while ((*piVar6 == 0x16) && (iVar3 = iVar3 + 1, iVar3 != 100));
        goto LAB_0000e500;
      }
      iVar3 = bind(iVar2,param_2,param_3);
    }
    if (-1 < iVar3) {
      return iVar2;
    }
  }
LAB_0000e500:
  FUN_0000dc40(0);
  if (param_1 < 1) {
    close(iVar2);
  }
  return -1;
}


