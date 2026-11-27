/* 00014304 FUN_00014304 */

void FUN_00014304(int param_1)

{
  ushort uVar1;
  int iVar2;
  ushort uVar3;
  int extraout_r2;
  int iVar4;
  uint uVar5;
  int extraout_r3;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  undefined1 auStack_a8 [4];
  ushort local_a4;
  
  if (*(int *)(param_1 + 8) < 1) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + 1;
    iVar8 = 0;
    iVar7 = param_1;
    do {
      while( true ) {
        iVar4 = *(int *)(param_1 + 0xc);
        iVar9 = *(int *)(iVar7 + 0x448);
        if (iVar9 - iVar4 < 0) {
          *(int *)(iVar7 + 0x448) = iVar4;
        }
        uVar5 = 1 - *(uint *)(iVar7 + 0x440);
        if (1 < *(uint *)(iVar7 + 0x440)) {
          uVar5 = 0;
        }
        if (0 < iVar9 - iVar4) {
          uVar5 = uVar5 | 1;
        }
        if (uVar5 == 0) break;
LAB_000143b4:
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + 0x4e4;
        if (iVar8 == 4) goto LAB_000143c8;
      }
      iVar10 = param_1 + iVar8 * 0x4e4 + 0x10;
      if (*(int *)(iVar7 + 0x458) == 0) goto LAB_000143b4;
      iVar2 = FUN_0001b958(*(int *)(iVar7 + 0x458),*(undefined4 *)(iVar7 + 0x444));
      if (iVar2 == 0) {
        (**(code **)(iVar7 + 0x45c))(iVar10,0,0);
        goto LAB_000143b4;
      }
      iVar2 = *(int *)(*(int *)(iVar7 + 0x458) + 0x28);
      iVar10 = (**(code **)(iVar7 + 0x45c))(iVar10,iVar2 + 0x10,*(undefined2 *)(iVar2 + 0xc));
      if (iVar10 < 1) goto LAB_000143b4;
      iVar2 = extraout_r3;
      iVar10 = extraout_r2;
      if (iVar9 != iVar4) {
        iVar10 = *(int *)(iVar7 + 0x448);
        iVar2 = *(int *)(param_1 + 4);
      }
      iVar8 = iVar8 + 1;
      if (iVar9 != iVar4) {
        *(int *)(iVar7 + 0x448) = iVar10 - iVar2;
      }
      iVar7 = iVar7 + 0x4e4;
    } while (iVar8 != 4);
LAB_000143c8:
    iVar8 = 0;
    iVar7 = param_1;
    do {
      iVar4 = param_1 + iVar8 * 0x4e4;
      if (((-1 < *(int *)(iVar7 + 0x10)) && (*(int *)(iVar7 + 0x14) != 0xff0000)) &&
         (*(int *)(iVar7 + 0x20) != 0)) {
        iVar9 = 0;
        iVar10 = read(*(int *)(iVar7 + 0x10),auStack_a8,0x7e);
        while (0 < iVar10) {
          iVar2 = *(int *)(iVar7 + 0x42c);
          iVar10 = (**(code **)(iVar7 + 0x43c))(iVar4 + 0x10,auStack_a8);
          iVar9 = iVar9 + 1;
          if (iVar10 == 0) {
            puVar6 = *(undefined4 **)(iVar7 + 0x20);
            if (puVar6 != (undefined4 *)0x0) {
              (*(code *)puVar6[6])
                        (puVar6[5],*puVar6,1,
                         (uint)*(ushort *)(iVar7 + 0x26) << 0x11 |
                         (uint)*(ushort *)(iVar7 + 0x24) << 1);
              puVar6 = *(undefined4 **)(iVar7 + 0x20);
            }
            *(undefined4 *)(iVar7 + 0x428) = 0;
            *(undefined4 *)(iVar7 + 0x42c) = 0;
            puVar6[0xc] = 1;
            break;
          }
          if (iVar2 == 0) {
            uVar1 = *(ushort *)(iVar7 + 0x24);
            uVar3 = uVar1;
            if (local_a4 < uVar1) {
              uVar3 = *(ushort *)(iVar7 + 0x26);
            }
            *(ushort *)(iVar7 + 0x24) = local_a4;
            if (local_a4 < uVar1) {
              *(ushort *)(iVar7 + 0x26) = uVar3 + 1;
            }
          }
          if (*(int *)(iVar7 + 0x42c) == *(int *)(iVar7 + 0x430)) {
            puVar6 = *(undefined4 **)(iVar4 + 0x20);
            if (puVar6 != (undefined4 *)0x0) {
              (*(code *)puVar6[6])
                        (puVar6[5],*puVar6,1,
                         (uint)*(ushort *)(iVar4 + 0x26) << 0x11 |
                         (uint)*(ushort *)(iVar4 + 0x24) << 1);
            }
            *(undefined4 *)(iVar4 + 0x428) = 0;
            *(undefined4 *)(iVar4 + 0x42c) = 0;
          }
          if (iVar9 == 5) goto LAB_000144e4;
          iVar10 = read(*(int *)(iVar7 + 0x10),auStack_a8,0x7e);
        }
        if (iVar9 == 0) {
          uVar5 = *(int *)(iVar7 + 0x434) + 1;
          *(uint *)(iVar7 + 0x434) = uVar5;
          if (2 < uVar5) {
            puVar6 = *(undefined4 **)(iVar7 + 0x20);
            if (puVar6 != (undefined4 *)0x0) {
              (*(code *)puVar6[6])
                        (puVar6[5],*puVar6,1,
                         (uint)*(ushort *)(iVar7 + 0x26) << 0x11 |
                         (uint)*(ushort *)(iVar7 + 0x24) << 1);
              puVar6 = *(undefined4 **)(iVar7 + 0x20);
            }
            *(undefined4 *)(iVar7 + 0x428) = 0;
            *(undefined4 *)(iVar7 + 0x42c) = 0;
            puVar6[0xc] = 1;
          }
        }
        else {
LAB_000144e4:
          *(undefined4 *)(iVar7 + 0x434) = 0;
        }
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x4e4;
    } while (iVar8 != 4);
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + -1;
  }
  else {
    *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + *(int *)(param_1 + 4);
  }
  return;
}


