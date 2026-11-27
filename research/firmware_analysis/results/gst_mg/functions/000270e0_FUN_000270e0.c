/* 000270e0 FUN_000270e0 */

undefined4 FUN_000270e0(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  if (puVar1 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  if (puVar1[2] == param_2) {
    *(undefined4 *)(param_1 + 8) = puVar1[3];
    if (*(undefined4 **)(param_1 + 0xc) == puVar1) {
      *(undefined4 *)(param_1 + 0xc) = 0;
    }
    if (puVar1[1] != 0) {
      FUN_0002d70c(puVar1[1],puVar1[2]);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    return 0;
  }
  do {
    puVar2 = puVar1;
    puVar1 = (undefined4 *)puVar2[3];
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  } while (puVar1[2] != param_2);
  puVar2[3] = puVar1[3];
  if (*(undefined4 **)(param_1 + 0xc) == puVar1) {
    *(undefined4 **)(param_1 + 0xc) = puVar2;
  }
  if (puVar1[1] != 0) {
    FUN_0002d70c(puVar1[1],puVar1[2]);
  }
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  puVar1[3] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar1;
  return 0;
}


