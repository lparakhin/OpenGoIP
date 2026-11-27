/* 0000eac8 FUN_0000eac8 */

undefined4 FUN_0000eac8(int *param_1,int *param_2)

{
  undefined4 *puVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *unaff_r7;
  int *piVar6;
  undefined4 *unaff_r8;
  undefined1 auStack_1020 [4100];
  
  if (*DAT_0000ed94 == 0) {
    FUN_00020588(param_1[6],auStack_1020,0x1000);
    iVar3 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],auStack_1020,0x1000);
    if (-1 < iVar3) {
      if (iVar3 != 0) {
        uVar5 = FUN_00020610(param_1[6],auStack_1020,iVar3);
        return uVar5;
      }
      return 0;
    }
  }
  else {
    if (param_1[10] == 0) {
      puVar1 = (undefined4 *)malloc(0xc);
      param_1[10] = (int)puVar1;
      if (puVar1 == (undefined4 *)0x0) {
        return 0xffffffff;
      }
      *puVar1 = 0;
      puVar1[1] = 0;
      puVar1[2] = 0;
      pvVar2 = malloc(8);
      puVar1[1] = pvVar2;
      *puVar1 = pvVar2;
      if (pvVar2 != (void *)0x0) {
        *(undefined4 *)((int)pvVar2 + 4) = 0;
        puVar1[2] = 0;
      }
    }
    puVar1 = (undefined4 *)malloc(8);
    if (puVar1 != (undefined4 *)0x0) {
      *puVar1 = 0;
      puVar1[1] = 0;
      pvVar2 = malloc(0x1000);
      *puVar1 = pvVar2;
      if (pvVar2 == (void *)0x0) {
        free(puVar1);
        return 0xffffffff;
      }
      FUN_00020588(param_1[6],pvVar2,0x1000);
      iVar3 = (**(code **)(*param_2 + 0x18))(param_2,param_1[3],*puVar1,0x1000);
      puVar1[1] = iVar3;
      if (-1 < iVar3) {
        if (*(int *)(*param_1 + 0x428) == 1) {
          while (piVar6 = (int *)param_1[10], piVar6[2] != 0) {
            iVar3 = *piVar6;
            if (iVar3 != piVar6[1]) {
              puVar4 = *(undefined4 **)(iVar3 + 4);
              unaff_r7 = (undefined4 *)*puVar4;
              *(undefined4 *)(iVar3 + 4) = puVar4[1];
              if (puVar4 == (undefined4 *)piVar6[1]) {
                piVar6[1] = *piVar6;
              }
              free(puVar4);
              piVar6[2] = piVar6[2] + -1;
            }
            free((void *)*unaff_r7);
            free(unaff_r7);
          }
          free((void *)*puVar1);
          free(puVar1);
          return 0;
        }
        if (iVar3 == 0) {
          return 0;
        }
        piVar6 = (int *)param_1[10];
        if (piVar6[2] < 3) {
          puVar4 = (undefined4 *)malloc(8);
          if (puVar4 != (undefined4 *)0x0) {
            *puVar4 = puVar1;
            puVar4[1] = 0;
            *(undefined4 **)(piVar6[1] + 4) = puVar4;
            piVar6[1] = (int)puVar4;
            piVar6[2] = piVar6[2] + 1;
            return 0;
          }
          return 0;
        }
        iVar3 = *piVar6;
        if (iVar3 != piVar6[1]) {
          puVar4 = *(undefined4 **)(iVar3 + 4);
          unaff_r8 = (undefined4 *)*puVar4;
          *(undefined4 *)(iVar3 + 4) = puVar4[1];
          if (puVar4 == (undefined4 *)piVar6[1]) {
            piVar6[1] = *piVar6;
          }
          free(puVar4);
          piVar6[2] = piVar6[2] + -1;
        }
        uVar5 = FUN_00020610(param_1[6],*unaff_r8,unaff_r8[1]);
        free((void *)*unaff_r8);
        free(unaff_r8);
        iVar3 = param_1[10];
        puVar4 = (undefined4 *)malloc(8);
        if (puVar4 != (undefined4 *)0x0) {
          puVar4[1] = 0;
          *puVar4 = puVar1;
          *(undefined4 **)(*(int *)(iVar3 + 4) + 4) = puVar4;
          *(undefined4 **)(iVar3 + 4) = puVar4;
          *(int *)(iVar3 + 8) = *(int *)(iVar3 + 8) + 1;
          return uVar5;
        }
        return uVar5;
      }
    }
  }
  return 0xffffffff;
}


