/* 00016e20 FUN_00016e20 */

int FUN_00016e20(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  socklen_t local_1c;
  
  iVar1 = FUN_00015150();
  if (iVar1 < 0) {
    return iVar1;
  }
  iVar1 = *(int *)(param_1 + 0x74);
  local_1c = 0x10;
  if (iVar1 == 0) {
    return 0;
  }
  if (*(int *)(param_1 + 8) < 1) {
    return 0;
  }
  if (*(int *)(param_1 + 0xc) < 1) {
    return 0;
  }
  if (param_2 != 0) {
    if ((*(int *)(param_2 + 4) == 0) || (*(int *)(param_2 + 4) == 0x100007f)) {
      getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),&local_1c);
      getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),&local_1c);
    }
    else {
      iVar2 = *(int *)(iVar1 + 0xc);
      if (iVar2 == 0) {
        iVar2 = FUN_0001fc38(0x32,param_1,DAT_00017008,DAT_0001700c /* "send_trysend_rtp" */);
        *(int *)(iVar1 + 0xc) = iVar2;
        if (iVar2 == 0) goto LAB_00016eb4;
        iVar1 = *(int *)(param_1 + 0x74);
        iVar2 = *(int *)(iVar1 + 0xc);
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(undefined4 *)(iVar1 + 0x1c) = 1;
      }
      else {
        if (*(int *)(iVar1 + 0x1c) != 0) {
          *(undefined4 *)(iVar1 + 0x14) = 0;
          goto LAB_00016eb4;
        }
        *(undefined4 *)(iVar1 + 0x1c) = 1;
        *(undefined4 *)(iVar1 + 0x14) = 0;
        *(int *)(iVar2 + 4) = param_1;
      }
      FUN_0001fc90(iVar2,0xffffffff);
    }
  }
LAB_00016eb4:
  if (param_3 != 0) {
    if ((*(int *)(param_3 + 4) == 0) || (*(int *)(param_3 + 4) == 0x100007f)) {
      getsockname(*(int *)(param_1 + 8),(sockaddr *)(param_1 + 0x10),&local_1c);
      getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 0x20),&local_1c);
    }
    else {
      iVar2 = *(int *)(param_1 + 0x74);
      iVar1 = *(int *)(iVar2 + 0x10);
      if (iVar1 == 0) {
        iVar1 = FUN_0001fc38(0x32,param_1,DAT_00017000,DAT_00017004 /* "send_trysend_rtcp" */);
        *(int *)(iVar2 + 0x10) = iVar1;
        if (iVar1 == 0) {
          return 0;
        }
        iVar2 = *(int *)(param_1 + 0x74);
        iVar1 = *(int *)(iVar2 + 0x10);
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(undefined4 *)(iVar2 + 0x20) = 1;
      }
      else {
        if (*(int *)(iVar2 + 0x20) != 0) {
          *(undefined4 *)(iVar2 + 0x18) = 0;
          return 0;
        }
        *(undefined4 *)(iVar2 + 0x20) = 1;
        *(undefined4 *)(iVar2 + 0x18) = 0;
        *(int *)(iVar1 + 4) = param_1;
      }
      FUN_0001fc90(iVar1,0xffffffff);
    }
  }
  return 0;
}


