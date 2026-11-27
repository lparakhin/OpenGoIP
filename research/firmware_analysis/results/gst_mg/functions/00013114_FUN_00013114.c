/* 00013114 FUN_00013114 */

ssize_t FUN_00013114(int param_1,int param_2,byte *param_3,size_t param_4)

{
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint local_1c;
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 0x10))) &&
     (iVar3 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4), iVar3 != 0)) {
    piVar4 = *(int **)(iVar3 + 4);
    if (iVar3 != piVar4[0x10c]) {
      if (piVar4[0x10c] != 0) {
        return -1;
      }
      piVar4[0x110] = 0;
      piVar4[0x10c] = iVar3;
    }
    uVar5 = piVar4[0x110];
    if (uVar5 == 0) {
      local_1c = piVar4[1] | 0x80000000;
      ioctl(*piVar4,DAT_000132a0,&local_1c);
      local_1c = uVar5;
      ioctl(*piVar4,DAT_000132a4,&local_1c);
      piVar4[0x110] = 1;
    }
    if ((0xc < (int)param_4) && (*param_3 >> 6 == 2)) {
      uVar5 = param_3[1] & 0x7f;
      if (*(byte *)(*(int *)(iVar3 + 0x34) + 4) == uVar5) {
        if (*(int *)(iVar3 + 0x40) < 10) {
          sVar1 = write(*piVar4,param_3,param_4);
          if (-1 < sVar1) {
            *(undefined4 *)(iVar3 + 0x40) = 0;
            return sVar1;
          }
          piVar4 = __errno_location();
          iVar2 = *piVar4;
          if ((iVar2 != 0x6e && iVar2 != 0x26) && (iVar2 != 0x10)) {
            return sVar1;
          }
          *(int *)(iVar3 + 0x40) = *(int *)(iVar3 + 0x40) + 1;
          return sVar1;
        }
      }
      else {
        if ((uVar5 == 0x65 || uVar5 == *(uint *)(iVar3 + 8)) || (uVar5 == 0x60)) {
          sVar1 = FUN_00012b50(piVar4,param_3,param_4);
          return sVar1;
        }
        if (uVar5 == *(uint *)(iVar3 + 0xc)) {
          sVar1 = FUN_00013048(piVar4,param_3,param_4);
          return sVar1;
        }
      }
    }
  }
  return -1;
}


