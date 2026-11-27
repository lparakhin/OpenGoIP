/* 00009984 FUN_00009984 */

undefined4 FUN_00009984(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  uint uVar11;
  
  if (*(int *)(param_1 + 0x24) <= param_2) {
    return 0xffffffff;
  }
  iVar10 = *(int *)(*(int *)(param_1 + 0x28) + param_2 * 4);
  if (iVar10 == 0) {
    return 0xffffffff;
  }
  iVar1 = FUN_00026778(param_1 + 0xc);
  while( true ) {
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    piVar2 = (int *)FUN_00026794(iVar1);
    if (*(char *)(param_3 + 1) == -1) {
      puVar7 = (undefined4 *)piVar2[2];
    }
    else {
      puVar7 = (undefined4 *)piVar2[2];
      if (*(char *)(puVar7 + 1) == *(char *)(param_3 + 1)) break;
    }
    iVar3 = strcmp((char *)*param_3,(char *)*puVar7);
    if (iVar3 == 0) break;
    iVar1 = FUN_00026788(iVar1);
  }
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  piVar5 = *(int **)(param_1 + 0x30);
  iVar1 = *piVar5;
  if (iVar1 == 0) {
    return 0xffffffff;
  }
  while (*(int *)(piVar2[2] + 0xc) != iVar1) {
    piVar5 = piVar5 + 1;
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      return 0xffffffff;
    }
  }
  *(int **)(iVar10 + 0x1c) = piVar2;
  iVar1 = piVar2[3];
  iVar3 = 0;
  do {
    iVar6 = *(int *)(iVar1 + iVar3);
    if (iVar6 == 0) {
      return 0xffffffff;
    }
    piVar5 = *(int **)(param_1 + 0x2c);
    iVar8 = *piVar5;
    while (iVar8 != 0) {
      if (iVar6 == iVar8) {
        iVar1 = (**(code **)(param_1 + 0x48))(param_1,iVar10,iVar6,*(undefined4 *)(piVar2[2] + 0xc))
        ;
        if (iVar1 == 0) {
          iVar1 = *(int *)(piVar2[3] + iVar3);
          if (iVar1 != 0) {
            if (*(int *)(iVar10 + 0x2c) != 0) {
              (**(code **)(*(int *)(iVar10 + 0x2c) + 4))();
            }
            uVar4 = (**(code **)(*piVar2 + 8))(piVar2,param_3,iVar1);
            iVar3 = *(int *)(iVar10 + 0x40);
            *(undefined4 *)(iVar10 + 0x2c) = uVar4;
            if (iVar3 != 0) {
              (**(code **)(iVar3 + 4))(iVar3);
            }
            uVar4 = (**(code **)(*piVar2 + 0xc))(piVar2,param_3,iVar1);
            *(undefined4 *)(iVar10 + 0x40) = uVar4;
            uVar11 = (uint)*(ushort *)(param_3 + 5);
            if (uVar11 == 0) {
              uVar11 = (uint)*(ushort *)(piVar2[2] + 0x14);
              *(ushort *)(param_3 + 5) = *(ushort *)(piVar2[2] + 0x14);
            }
            if (*(void **)(iVar10 + 0x24) != (void *)0x0) {
              free(*(void **)(iVar10 + 0x24));
            }
            *(undefined4 *)(iVar10 + 0x24) = 0;
            uVar9 = (uint)(iVar1 != 3);
            if (iVar1 == 3) {
              uVar9 = 2;
            }
            *(uint *)(iVar10 + 0x28) = *(ushort *)(piVar2[2] + 0x12) * uVar11 * uVar9;
            if (*(void **)(iVar10 + 0x38) != (void *)0x0) {
              free(*(void **)(iVar10 + 0x38));
            }
            *(undefined4 *)(iVar10 + 0x38) = 0;
            *(undefined4 *)(iVar10 + 0x3c) = 0;
            return 0;
          }
          return 0xffffffff;
        }
        iVar1 = piVar2[3];
        break;
      }
      piVar5 = piVar5 + 1;
      iVar8 = *piVar5;
    }
    iVar3 = iVar3 + 4;
  } while( true );
}


