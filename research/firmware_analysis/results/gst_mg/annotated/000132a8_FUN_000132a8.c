/* 000132a8 FUN_000132a8 */

size_t FUN_000132a8(int param_1,int param_2,byte *param_3,size_t param_4)

{
  size_t sVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  uint local_1c [2];
  
  if (param_2 < 0) {
    return 0xffffffff;
  }
  if (*(int *)(param_1 + 0x10) <= param_2) {
    return 0xffffffff;
  }
  iVar4 = *(int *)(*(int *)(param_1 + 0x14) + param_2 * 4);
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  piVar3 = *(int **)(iVar4 + 4);
  if (iVar4 == piVar3[0x10c]) {
LAB_00013324:
    if (piVar3[0x110] != 0) goto LAB_00013330;
  }
  else {
    if (piVar3[0x10c] != 0) {
      return 0xffffffff;
    }
    piVar3[0x10c] = iVar4;
    piVar3[0x110] = 0;
    if (piVar3[0x112] != 0) {
      piVar3[0x10d] = 0;
      FUN_0001b704();
      goto LAB_00013324;
    }
  }
  local_1c[0] = piVar3[1] | 0x80000000;
  ioctl(*piVar3,DAT_00013490,local_1c);
  local_1c[0] = 0;
  ioctl(*piVar3,DAT_00013494,local_1c);
  piVar3[0x110] = 1;
LAB_00013330:
  if ((0xc < (int)param_4) && (*param_3 >> 6 == 2)) {
    uVar2 = param_3[1] & 0x7f;
    if (*(byte *)(*(int *)(iVar4 + 0x34) + 4) == uVar2) {
      if (piVar3[0x112] == 0) {
        sVar1 = (*(code *)piVar3[0x113])(piVar3,param_3,param_4);
        return sVar1;
      }
      iVar4 = *(int *)(piVar3[0x112] + 0x24);
      memcpy((void *)(iVar4 + 0x10),param_3,param_4);
      *(short *)(iVar4 + 0xc) = (short)param_4;
      *(ushort *)(iVar4 + 2) = CONCAT11(*(undefined1 *)(iVar4 + 0x12),*(undefined1 *)(iVar4 + 0x13))
      ;
      *(uint *)(iVar4 + 4) =
           (uint)*(byte *)(iVar4 + 0x15) << 0x10 | (uint)*(byte *)(iVar4 + 0x14) << 0x18 |
           (uint)*(byte *)(iVar4 + 0x17) | (uint)*(byte *)(iVar4 + 0x16) << 8;
      FUN_0001b744(piVar3[0x112]);
      return param_4;
    }
    if ((uVar2 == 0x65 || uVar2 == *(uint *)(iVar4 + 8)) || (uVar2 == 0x60)) {
      sVar1 = FUN_00012b50(piVar3,param_3,param_4);
      return sVar1;
    }
    if (uVar2 == *(uint *)(iVar4 + 0xc)) {
      sVar1 = FUN_00013048(piVar3,param_3,param_4);
      return sVar1;
    }
  }
  return 0xffffffff;
}


