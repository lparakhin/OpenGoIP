/* 0000a390 FUN_0000a390 */

void FUN_0000a390(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  char *pcVar3;
  undefined4 uVar4;
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x114));
  if ((*(int *)(param_1 + 0x188) == 0) &&
     (iVar1 = FUN_00023848(*(undefined4 *)(param_1 + 0x154)), iVar1 != 0)) {
    puVar2 = (undefined4 *)FUN_00023860();
    if (puVar2 == (undefined4 *)0x0) {
      return;
    }
    if (puVar2[4] == 0) {
      if (*(char *)(puVar2 + 3) == '\0') {
        FUN_0000a008(param_1,*puVar2);
      }
      else {
        FUN_0000a154(param_1,*puVar2,*(char *)(puVar2 + 3));
      }
    }
    else {
      FUN_0000a2bc(param_1,*puVar2);
    }
    if (puVar2[6] != 0) {
      FUN_00055218(*(undefined4 *)(*(int *)(*(int *)(param_1 + 0x10c) + 0x61c) + 4),0xffffffff);
    }
    uVar4 = puVar2[1];
    if ((char *)puVar2[2] != (char *)0x0) {
      pcVar3 = strdup((char *)puVar2[2]);
      *(char **)(param_1 + 0x188) = pcVar3;
      pcVar3 = strdup((char *)*puVar2);
      *(char **)(param_1 + 0x18c) = pcVar3;
      iVar1 = puVar2[7];
      if (puVar2[7] == 0) {
        iVar1 = DAT_0000a4c0;
      }
      **(int **)(param_1 + 0x118) = iVar1;
      FUN_00055218(*(undefined4 *)(param_1 + 0x118),0xffffffff);
    }
    if ((char *)puVar2[5] != (char *)0x0) {
      pcVar3 = strdup((char *)puVar2[5]);
      *(char **)(param_1 + 400) = pcVar3;
    }
    FUN_00023630(*(undefined4 *)(param_1 + 0x154),puVar2);
    FUN_00009d10(puVar2);
  }
  else {
    uVar4 = 1000;
  }
  **(undefined4 **)(param_1 + 0x114) = uVar4;
  FUN_00055218(*(undefined4 *)(param_1 + 0x114),1);
  return;
}


