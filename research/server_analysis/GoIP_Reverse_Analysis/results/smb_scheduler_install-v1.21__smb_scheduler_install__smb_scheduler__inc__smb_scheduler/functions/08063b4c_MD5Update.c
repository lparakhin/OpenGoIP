/* FUNCTION MD5Update @ 08063b4c */

void MD5Update(int param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  
  uVar1 = *(uint *)(param_1 + 0x10);
  *(uint *)(param_1 + 0x10) = param_3 * 8 + uVar1;
  if (*(uint *)(param_1 + 0x10) < uVar1) {
    *(int *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + 1;
  }
  *(uint *)(param_1 + 0x14) = *(int *)(param_1 + 0x14) + (param_3 >> 0x1d);
  uVar1 = uVar1 >> 3 & 0x3f;
  if (uVar1 != 0) {
    puVar4 = (undefined1 *)(param_1 + 0x18 + uVar1);
    uVar1 = 0x40 - uVar1;
    if (param_3 < uVar1) {
      for (; param_3 != 0; param_3 = param_3 - 1) {
        *puVar4 = *(undefined1 *)param_2;
        param_2 = (undefined4 *)((int)param_2 + 1);
        puVar4 = puVar4 + 1;
      }
      return;
    }
    puVar3 = param_2;
    for (uVar2 = uVar1; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = *(undefined1 *)puVar3;
      puVar3 = (undefined4 *)((int)puVar3 + 1);
      puVar4 = puVar4 + 1;
    }
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = (undefined4 *)((int)param_2 + uVar1);
    param_3 = param_3 - uVar1;
  }
  for (; 0x3f < param_3; param_3 = param_3 - 0x40) {
    *(undefined4 *)(param_1 + 0x18) = *param_2;
    *(undefined4 *)(param_1 + 0x1c) = param_2[1];
    *(undefined4 *)(param_1 + 0x20) = param_2[2];
    *(undefined4 *)(param_1 + 0x24) = param_2[3];
    *(undefined4 *)(param_1 + 0x28) = param_2[4];
    *(undefined4 *)(param_1 + 0x2c) = param_2[5];
    *(undefined4 *)(param_1 + 0x30) = param_2[6];
    *(undefined4 *)(param_1 + 0x34) = param_2[7];
    *(undefined4 *)(param_1 + 0x38) = param_2[8];
    *(undefined4 *)(param_1 + 0x3c) = param_2[9];
    *(undefined4 *)(param_1 + 0x40) = param_2[10];
    *(undefined4 *)(param_1 + 0x44) = param_2[0xb];
    *(undefined4 *)(param_1 + 0x48) = param_2[0xc];
    *(undefined4 *)(param_1 + 0x4c) = param_2[0xd];
    *(undefined4 *)(param_1 + 0x50) = param_2[0xe];
    *(undefined4 *)(param_1 + 0x54) = param_2[0xf];
    MD5Transform(param_1,param_1 + 0x18);
    param_2 = param_2 + 0x10;
  }
  puVar4 = (undefined1 *)(param_1 + 0x18);
  for (; param_3 != 0; param_3 = param_3 - 1) {
    *puVar4 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar4 = puVar4 + 1;
  }
  return;
}



