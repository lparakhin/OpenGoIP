/* 00011178 FUN_00011178 */

undefined4 FUN_00011178(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  ssize_t sVar4;
  int *piVar5;
  uint uVar6;
  socklen_t local_14;
  
  if (*(int *)(param_1 + 4) == 1) {
    *(undefined1 *)(param_1 + 100) = 2;
    *(undefined1 *)(param_1 + 0x65) = 0;
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x90);
    *(char *)(param_1 + 0x67) = (char)((uint)*(undefined4 *)(param_1 + 0x94) >> 8);
    *(char *)(param_1 + 0x66) = (char)*(undefined4 *)(param_1 + 0x94);
LAB_00011198:
    if (*(int *)(param_1 + 0x28) != 1) {
      iVar1 = *(int *)(param_1 + 0x58);
      if (iVar1 == 0) {
        iVar1 = FUN_0001fc38(2000,param_1,DAT_00011390,DAT_00011394 /* "relay_tcp_keepalive_timeout" */);
        *(int *)(param_1 + 0x58) = iVar1;
        if (iVar1 == 0) {
          iVar1 = 0xc;
          goto LAB_00011260;
        }
      }
      FUN_0001fc90(iVar1,1);
      FUN_00010840(param_1,0x200);
    }
    uVar6 = 0;
    iVar2 = 7;
    iVar1 = param_1;
    do {
      if (*(int *)(iVar1 + 0x4a8) != 0) {
        uVar6 = uVar6 | *(uint *)(iVar1 + 0x4a0);
      }
      iVar2 = iVar2 + -1;
      iVar1 = iVar1 + 0xc;
    } while (-1 < iVar2);
    if ((uVar6 & 5) != 0) {
      FUN_00017cf0(*(undefined4 *)(param_1 + 0xc),uVar6 & 5,param_1,DAT_00011398);
    }
    if (*(int *)(param_1 + 0x50) != 0) {
      thunk_FUN_0001f920();
      FUN_0001fc78(*(undefined4 *)(param_1 + 0x50));
      *(undefined4 *)(param_1 + 0x50) = 0;
    }
    uVar3 = 0;
  }
  else {
    if (*(int *)(param_1 + 4) != 2) goto LAB_00011198;
    local_14 = 0x10;
    *(undefined1 *)(param_1 + 0x75) = 0;
    *(undefined1 *)(param_1 + 0x74) = 2;
    *(undefined4 *)(param_1 + 0x78) = *(undefined4 *)(param_1 + 0x90);
    *(char *)(param_1 + 0x77) = (char)((uint)*(undefined4 *)(param_1 + 0x94) >> 8);
    *(char *)(param_1 + 0x76) = (char)*(undefined4 *)(param_1 + 0x94);
    getsockname(*(int *)(param_1 + 0xc),(sockaddr *)(param_1 + 100),&local_14);
    *(undefined4 *)(param_1 + 0x68) = *(undefined4 *)(param_1 + 0x34);
    if ((*(int *)(param_1 + 0x500) != 1) ||
       (sVar4 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x66),2,0x100), -1 < sVar4)) {
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar1 - 4U < 2) {
        sVar4 = recv(*(int *)(param_1 + 0x10),(void *)(param_1 + 0x14),4,0x100);
        if (sVar4 < 0) goto LAB_00011334;
        iVar1 = *(int *)(param_1 + 0x28);
      }
      if (iVar1 == 5) {
        FUN_00011140(param_1);
        FUN_00011140(param_1);
        FUN_00011140(param_1);
      }
      else if (*(int *)(param_1 + 0x500) != 1) {
        FUN_000108dc(param_1);
      }
      FUN_00017cf0(*(undefined4 *)(param_1 + 0x10),1,param_1,DAT_0001139c);
      goto LAB_00011198;
    }
LAB_00011334:
    piVar5 = __errno_location();
    iVar1 = *piVar5;
LAB_00011260:
    uVar3 = 0xffffffff;
    *(int *)(param_1 + 0x48) = iVar1;
  }
  return uVar3;
}


