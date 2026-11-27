/* 000260b0 FUN_000260b0 */

undefined4 FUN_000260b0(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  puVar4 = *(undefined4 **)(param_1 + 0x14);
  if (puVar4 == (undefined4 *)0x0) {
    puVar4 = (undefined4 *)FUN_0002d9a4(param_1,0xc);
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    if (puVar4 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar4[2];
    puVar4[2] = 0;
  }
  puVar4[1] = param_3;
  if (param_2 == 0) {
    puVar4[2] = *(undefined4 *)(param_1 + 0xc);
    *(undefined4 **)(param_1 + 0xc) = puVar4;
    if (*(int *)(param_1 + 0x10) != 0) goto LAB_00026100;
  }
  else {
    iVar1 = *(int *)(param_1 + 4);
    if (param_2 < iVar1) {
      iVar2 = *(int *)(param_1 + 0xc);
      if (0 < iVar1) {
        iVar3 = 0;
        do {
          iVar3 = iVar3 + 1;
          iVar2 = *(int *)(iVar2 + 8);
          if (iVar1 <= iVar3) break;
        } while (param_2 != iVar3);
      }
      puVar4[2] = iVar2;
      goto LAB_00026100;
    }
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar4;
  }
  *(undefined4 **)(param_1 + 0x10) = puVar4;
LAB_00026100:
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


