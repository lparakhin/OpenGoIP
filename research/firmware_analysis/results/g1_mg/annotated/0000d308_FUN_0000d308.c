/* 0000d308 FUN_0000d308 */

undefined4 * FUN_0000d308(undefined4 *param_1,undefined4 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 unaff_r4;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 unaff_r5;
  undefined4 *puVar11;
  
  uVar2 = param_2[1];
  uVar4 = param_2[2];
  uVar6 = param_2[3];
  *param_1 = *param_2;
  param_1[1] = uVar2;
  param_1[2] = uVar4;
  param_1[3] = uVar6;
  uVar2 = param_2[5];
  uVar4 = param_2[6];
  uVar6 = param_2[7];
  param_1[4] = param_2[4];
  param_1[5] = uVar2;
  param_1[6] = uVar4;
  param_1[7] = uVar6;
  pcVar1 = strdup((char *)*param_2);
  iVar7 = param_2[7];
  *param_1 = pcVar1;
  if (iVar7 == 0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    iVar7 = FUN_000199e8();
    puVar5 = (undefined4 *)0xffffffff;
    param_1[7] = iVar7;
    if (iVar7 != 0) {
      iVar3 = param_2[7];
      puVar11 = (undefined4 *)0x0;
      puVar8 = *(undefined4 **)(iVar7 + 8);
      puVar9 = puVar8;
      if (puVar8 != (undefined4 *)0x0) {
        do {
          puVar10 = (undefined4 *)puVar9[3];
          if (puVar9[1] != 0) {
            FUN_000209f4(puVar9[1],puVar9[2],puVar5,puVar8,unaff_r4,unaff_r5);
          }
          puVar8 = (undefined4 *)0x0;
          *puVar9 = 0;
          puVar9[1] = 0;
          puVar5 = puVar9 + 3;
          puVar9[2] = 0;
          *puVar5 = 0;
          puVar9[3] = *(undefined4 *)(iVar7 + 0x10);
          *(undefined4 **)(iVar7 + 0x10) = puVar9;
          puVar9 = puVar10;
        } while (puVar10 != (undefined4 *)0x0);
        *(undefined4 *)(iVar7 + 8) = 0;
        *(undefined4 *)(iVar7 + 0xc) = 0;
      }
      for (puVar5 = *(undefined4 **)(iVar3 + 8); puVar5 != (undefined4 *)0x0;
          puVar5 = (undefined4 *)puVar5[3]) {
        puVar11 = (undefined4 *)((int)puVar11 + 1);
        if (puVar5[1] != 0) {
          FUN_00019b84(iVar7,*puVar5);
        }
        FUN_00019c84(iVar7,*puVar5,puVar5[2]);
      }
      return puVar11;
    }
  }
  return puVar5;
}


