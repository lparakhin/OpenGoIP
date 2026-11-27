/* 00013830 FUN_00013830 */

undefined4 FUN_00013830(int param_1,uint param_2)

{
  uint uVar1;
  undefined1 uVar2;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined1 uVar3;
  
  param_2 = param_2 & 0xffff;
  uVar4 = *(uint *)(param_1 + 0x704);
  iVar6 = *(int *)(param_1 + 0x714);
  uVar1 = param_2 - uVar4 & 0xffff;
  uVar2 = (undefined1)param_2;
  uVar3 = (undefined1)(param_2 >> 8);
  if (iVar6 == 0) {
    if (uVar1 < 3000) {
      if (param_2 < (uVar4 & 0xffff)) {
        *(int *)(param_1 + 0x708) = *(int *)(param_1 + 0x708) + 0x10000;
      }
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
    }
    else if (uVar1 < 0xff9d) {
      if (param_2 != *(uint *)(param_1 + 0x710)) {
        *(uint *)(param_1 + 0x710) = param_2 + 1 & 0xffff;
        return 0;
      }
      *(uint *)(param_1 + 0x70c) = param_2 - 1;
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      *(undefined4 *)(param_1 + 0x710) = 0x10001;
      *(undefined4 *)(param_1 + 0x71c) = 0;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
      *(undefined4 *)(param_1 + 0x708) = 0;
      *(undefined4 *)(param_1 + 0x718) = 0;
      *(undefined4 *)(param_1 + 0x720) = 0;
    }
    *(int *)(param_1 + 0x718) = *(int *)(param_1 + 0x718) + 1;
    uVar5 = 1;
  }
  else {
    if (param_2 == (uVar4 & 0xffff) + 1) {
      *(int *)(param_1 + 0x714) = iVar6 + -1;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      if (iVar6 + -1 == 0) {
        *(int *)(param_1 + 0x718) = iVar6;
        *(uint *)(param_1 + 0x70c) = uVar4 & 0xffff;
        *(undefined4 *)(param_1 + 0x710) = 0x10001;
        *(undefined4 *)(param_1 + 0x71c) = 0;
        *(undefined4 *)(param_1 + 0x708) = 0;
        *(undefined4 *)(param_1 + 0x720) = 0;
        return 1;
      }
    }
    else {
      *(undefined1 *)(param_1 + 0x705) = uVar3;
      *(undefined4 *)(param_1 + 0x714) = 1;
      *(undefined1 *)(param_1 + 0x704) = uVar2;
    }
    uVar5 = 0;
  }
  return uVar5;
}


