/* 00019fe8 FUN_00019fe8 */

undefined4 FUN_00019fe8(int param_1,char *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar2 = strcmp((char *)*puVar4,param_2);
  if (iVar2 != 0) {
    puVar1 = (undefined4 *)puVar4[3];
    while( true ) {
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar2 = strcmp((char *)*puVar1,param_2);
      if (iVar2 == 0) break;
      puVar4 = puVar1;
      puVar1 = (undefined4 *)puVar1[3];
    }
    puVar4[3] = puVar1[3];
    iVar2 = puVar1[1];
    if (puVar1 == *(undefined4 **)(param_1 + 0xc)) {
      *(undefined4 **)(param_1 + 0xc) = puVar4;
    }
    if (iVar2 != 0) {
      FUN_000209f4(iVar2,puVar1[2]);
    }
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    return 0;
  }
  uVar3 = puVar4[3];
  if (puVar4 == *(undefined4 **)(param_1 + 0xc)) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (puVar4[1] != 0) {
    FUN_000209f4(puVar4[1],puVar4[2]);
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[3] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar4;
  return 0;
}


