/* 0001c228 FUN_0001c228 */

void FUN_0001c228(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  uint local_1c [2];
  undefined2 local_14;
  
  if (*(int *)(param_1 + 4) != 2) {
    return;
  }
  sVar1 = recv(*(int *)(param_1 + 0xc),local_1c,10,0x42);
  if ((sVar1 == 10) && ((char)local_1c[0] == -0x25)) {
    recv(*(int *)(param_1 + 0xc),local_1c,10,0);
    uVar3 = local_1c[0] >> 8 & 0xff;
    if (uVar3 == 0) {
      iVar4 = FUN_0001c1c0(param_1);
      if (iVar4 != 0) {
        piVar2 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar2;
      }
    }
    else if (uVar3 == 1) {
      iVar4 = 1;
      goto LAB_0001c2f8;
    }
  }
  if (10 < *(int *)(param_1 + 0x5c)) {
    iVar4 = param_1;
    do {
      if (*(code **)(iVar4 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar4 + 0x4a8))
                  (*(undefined4 *)(iVar4 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar4 = iVar4 + 0xc;
    } while (iVar4 != param_1 + 0x60);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x5c) + 1;
LAB_0001c2f8:
  *(int *)(param_1 + 0x5c) = iVar4;
  local_14 = 0;
  local_1c[1] = 0;
  local_1c[0] = 0x10000db;
  sendto(*(int *)(param_1 + 0xc),local_1c,10,0,(sockaddr *)(param_1 + 0x74),0x10);
  **(undefined4 **)(param_1 + 0x58) = DAT_0001c368;
  FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),1);
  return;
}


