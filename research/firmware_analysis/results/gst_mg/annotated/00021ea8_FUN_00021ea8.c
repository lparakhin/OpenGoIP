/* 00021ea8 FUN_00021ea8 */

int FUN_00021ea8(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  socklen_t local_1c [2];
  
  iVar1 = FUN_0002126c();
  if (-1 < iVar1) {
    iVar1 = *(int *)(param_1 + 0x74);
    local_1c[0] = 0x10;
    if (iVar1 == 0) {
      iVar1 = 0;
    }
    else if ((*(int *)(param_1 + 8) < 1) || (*(int *)(param_1 + 0xc) < 1)) {
      iVar1 = 0;
    }
    else {
      if (param_2 != 0) {
        if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 4) == DAT_000220d4)) {
          getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),local_1c);
          getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),local_1c);
        }
        else if (*(int *)(iVar1 + 0xc) == 0) {
          iVar2 = FUN_0002c988(0x32,param_1,DAT_000220d8,DAT_000220dc /* "send_trysend_rtp" */);
          *(int *)(iVar1 + 0xc) = iVar2;
          if (iVar2 != 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x14) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 1;
            FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc),0xffffffff);
          }
        }
        else if (*(int *)(iVar1 + 0x1c) == 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x1c) = 1;
          *(int *)(*(int *)(*(int *)(param_1 + 0x74) + 0xc) + 4) = param_1;
          FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0xc),0xffffffff);
        }
        else {
          *(undefined4 *)(iVar1 + 0x14) = 0;
        }
      }
      if (param_3 == 0) {
        iVar1 = 0;
      }
      else if ((*(int *)(param_3 + 4) == 0) || (*(int *)(param_3 + 4) == DAT_000220d4)) {
        getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),local_1c);
        getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),local_1c);
        iVar1 = 0;
      }
      else {
        iVar2 = *(int *)(param_1 + 0x74);
        if (*(int *)(iVar2 + 0x10) == 0) {
          iVar1 = FUN_0002c988(0x32,param_1,DAT_000220e0,DAT_000220e4 /* "send_trysend_rtcp" */);
          *(int *)(iVar2 + 0x10) = iVar1;
          if (iVar1 != 0) {
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x18) = 0;
            *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 1;
            FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),0xffffffff);
            iVar1 = 0;
          }
        }
        else if (*(int *)(iVar2 + 0x20) == 0) {
          *(undefined4 *)(iVar2 + 0x18) = 0;
          *(undefined4 *)(*(int *)(param_1 + 0x74) + 0x20) = 1;
          *(int *)(*(int *)(*(int *)(param_1 + 0x74) + 0x10) + 4) = param_1;
          FUN_0002c9d4(*(undefined4 *)(*(int *)(param_1 + 0x74) + 0x10),0xffffffff);
          iVar1 = 0;
        }
        else {
          iVar1 = 0;
          *(undefined4 *)(iVar2 + 0x18) = 0;
        }
      }
    }
  }
  return iVar1;
}


