/* 000271d8 FUN_000271d8 */

undefined4 FUN_000271d8(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 8);
  if (puVar4 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = strcmp((char *)*puVar4,param_2);
  if (iVar1 != 0) {
    do {
      puVar2 = puVar4;
      puVar4 = (undefined4 *)puVar2[3];
      if (puVar4 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      iVar1 = strcmp((char *)*puVar4,param_2);
    } while (iVar1 != 0);
    puVar2[3] = puVar4[3];
    if (*(undefined4 **)(param_1 + 0xc) == puVar4) {
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    if (puVar4[1] != 0) {
      FUN_0002d70c(puVar4[1],puVar4[2]);
    }
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[3] = *(undefined4 *)(param_1 + 0x10);
    *(undefined4 **)(param_1 + 0x10) = puVar4;
    return 0;
  }
  puVar2 = *(undefined4 **)(param_1 + 0xc);
  uVar3 = puVar4[3];
  if (puVar2 == puVar4) {
    *(undefined4 *)(param_1 + 0xc) = 0;
  }
  *(undefined4 *)(param_1 + 8) = uVar3;
  if (puVar4[1] != 0) {
    FUN_0002d70c(puVar4[1],puVar4[2],puVar2,uVar3,param_4);
  }
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[3] = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(param_1 + 0x10) = puVar4;
  return 0;
}


