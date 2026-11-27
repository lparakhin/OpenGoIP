/* 00026340 FUN_00026340 */

int FUN_00026340(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = FUN_0002d694(param_2);
  if (iVar1 != 0) {
    puVar2 = *(undefined4 **)(param_1 + 0x14);
    if (puVar2 == (undefined4 *)0x0) {
      puVar2 = (undefined4 *)FUN_0002d9a4(param_1,0xc);
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      if (puVar2 == (undefined4 *)0x0) {
        FUN_0002d70c(param_2,iVar1,puVar2 + 2,0,param_4);
        return 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x14) = puVar2[2];
      puVar2[2] = 0;
    }
    puVar2[1] = iVar1;
    *puVar2 = param_2;
    if (*(int *)(param_1 + 0x10) == 0) {
      *(undefined4 **)(param_1 + 0x10) = puVar2;
      *(undefined4 **)(param_1 + 0xc) = puVar2;
    }
    else {
      *(undefined4 **)(*(int *)(param_1 + 0x10) + 8) = puVar2;
      *(undefined4 **)(param_1 + 0x10) = puVar2;
    }
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
  }
  return iVar1;
}


