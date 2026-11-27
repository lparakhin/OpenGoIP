/* 000264c8 FUN_000264c8 */

undefined4 FUN_000264c8(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar1[1] == param_2) {
    *(undefined4 *)(param_1 + 0xc) = puVar1[2];
    if (*(undefined4 **)(param_1 + 0x10) == puVar1) {
      *(undefined4 *)(param_1 + 0x10) = 0;
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[2] = *(undefined4 *)(param_1 + 0x14);
    *(undefined4 **)(param_1 + 0x14) = puVar1;
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
    return 0;
  }
  do {
    puVar2 = puVar1;
    puVar1 = (undefined4 *)puVar2[2];
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  } while (puVar1[1] != param_2);
  puVar2[2] = puVar1[2];
  if (*(undefined4 **)(param_1 + 0x10) == puVar1) {
    *(undefined4 **)(param_1 + 0x10) = puVar2;
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[2] = *(undefined4 *)(param_1 + 0x14);
  *(undefined4 **)(param_1 + 0x14) = puVar1;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return 0;
}


