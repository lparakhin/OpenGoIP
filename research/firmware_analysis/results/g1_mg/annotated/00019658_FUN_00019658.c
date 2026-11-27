/* 00019658 FUN_00019658 */

undefined4 FUN_00019658(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  
  puVar3 = *(undefined4 **)(param_1 + 0xc);
  if (puVar3 != (undefined4 *)0x0) {
    if (puVar3[1] == param_2) {
      *(undefined4 *)(param_1 + 0xc) = puVar3[2];
      if (puVar3 == *(undefined4 **)(param_1 + 0x10)) {
        *(undefined4 *)(param_1 + 0x10) = 0;
      }
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      iVar2 = *(int *)(param_1 + 4);
      puVar3[2] = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar2 + -1;
      *(undefined4 **)(param_1 + 0x14) = puVar3;
      return 0;
    }
    for (puVar1 = (undefined4 *)puVar3[2]; puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[2]) {
      if (puVar1[1] == param_2) {
        puVar3[2] = puVar1[2];
        if (puVar1 == *(undefined4 **)(param_1 + 0x10)) {
          *(undefined4 **)(param_1 + 0x10) = puVar3;
        }
        *puVar1 = 0;
        puVar1[1] = 0;
        puVar1[2] = 0;
        iVar2 = *(int *)(param_1 + 4);
        puVar1[2] = *(undefined4 *)(param_1 + 0x14);
        *(int *)(param_1 + 4) = iVar2 + -1;
        *(undefined4 **)(param_1 + 0x14) = puVar1;
        return 0;
      }
      puVar3 = puVar1;
    }
  }
  return 0xffffffff;
}


