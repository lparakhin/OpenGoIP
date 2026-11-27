/* 000262b4 FUN_000262b4 */

undefined4 FUN_000262b4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = *(undefined4 **)(param_1 + 0x14);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)FUN_0002d9a4(param_1,0xc,param_3,0,param_4);
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x14) = puVar1[2];
    puVar1[2] = 0;
  }
  puVar1[1] = param_2;
  if (*(int *)(param_1 + 0x10) == 0) {
    *(undefined4 **)(param_1 + 0x10) = puVar1;
    *(undefined4 **)(param_1 + 0xc) = puVar1;
  }
  else {
    *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar1;
    *(undefined4 **)(param_1 + 0x10) = puVar1;
  }
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  return 0;
}


