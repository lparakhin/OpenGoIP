/* 00019b6c FUN_00019b6c */

int FUN_00019b6c(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  uVar3 = param_2[1];
  uVar5 = param_2[2];
  uVar6 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = uVar5;
  param_1[3] = uVar6;
  uVar3 = param_2[5];
  uVar5 = param_2[6];
  uVar6 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = uVar3;
  param_1[6] = uVar5;
  param_1[7] = uVar6;
  pcVar1 = strdup((char *)*param_2);
  *param_1 = pcVar1;
  if (param_2[7] == 0) {
    return 0;
  }
  iVar2 = FUN_00026c40();
  param_1[7] = iVar2;
  if (iVar2 != 0) {
    iVar4 = param_2[7];
    puVar7 = *(undefined4 **)(iVar2 + 8);
    if (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0) {
      do {
        puVar8 = (undefined4 *)puVar7[3];
        if (puVar7[1] != 0) {
          FUN_0002d70c(puVar7[1],puVar7[2]);
        }
        *puVar7 = 0;
        puVar7[1] = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7[3] = *(undefined4 *)(iVar2 + 0x10);
        *(undefined4 **)(iVar2 + 0x10) = puVar7;
        puVar7 = puVar8;
      } while (puVar8 != (undefined4 *)0x0);
      *(undefined4 *)(iVar2 + 0xc) = 0;
      *(undefined4 *)(iVar2 + 8) = 0;
    }
    puVar7 = *(undefined4 **)(iVar4 + 8);
    if (puVar7 == (undefined4 *)0x0) {
      iVar4 = 0;
    }
    else {
      iVar4 = 0;
      do {
        if (puVar7[1] != 0) {
          FUN_00026cb4(iVar2,*puVar7);
        }
        FUN_00026dc4(iVar2,*puVar7,puVar7[2]);
        puVar7 = (undefined4 *)puVar7[3];
        iVar4 = iVar4 + 1;
      } while (puVar7 != (undefined4 *)0x0);
    }
    return iVar4;
  }
  return -1;
}


