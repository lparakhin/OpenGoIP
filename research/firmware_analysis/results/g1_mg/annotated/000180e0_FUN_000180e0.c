/* 000180e0 FUN_000180e0 */

void FUN_000180e0(int param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  piVar4 = DAT_000181bc;
  piVar3 = DAT_000181b8;
  iVar6 = 0;
  bVar8 = param_1 < 0;
  if (param_1 != 0) {
    bVar8 = 0 < *DAT_000181b8;
  }
  if (bVar8) {
    do {
      iVar7 = *piVar4;
      iVar1 = iVar6 * 8;
      uVar2 = *(ushort *)(iVar1 + iVar7 + 6);
      if ((uVar2 != 0) && (-1 < *(int *)(iVar1 + iVar7))) {
        uVar5 = uVar2 & 3;
        if (uVar5 != 0) {
          uVar5 = 1;
        }
        if ((uVar2 & 4) != 0) {
          uVar5 = uVar5 | 4;
        }
        if ((uVar2 & 8) != 0) {
          uVar5 = uVar5 | 8;
        }
        if ((uVar2 & 0x20) != 0) {
          uVar5 = uVar5 | 8;
        }
        if ((uVar2 & 0x10) != 0) {
          uVar5 = uVar5 | 8;
        }
        if (uVar5 != 0) {
          (**(code **)(iVar1 + *DAT_000181c0 + 4))
                    (*(undefined4 *)(iVar1 + *DAT_000181c0),uVar5,*(int *)(iVar1 + iVar7));
          iVar7 = *piVar4;
        }
        *(undefined1 *)(iVar1 + iVar7 + 7) = 0;
        param_1 = param_1 + -1;
        *(undefined1 *)(iVar1 + iVar7 + 6) = 0;
      }
      iVar6 = iVar6 + 1;
      iVar1 = param_1;
      if (param_1 != 0) {
        iVar1 = iVar6 - *piVar3;
      }
    } while (iVar1 < 0 != (param_1 != 0 && SBORROW4(iVar6,*piVar3)));
    return;
  }
  return;
}


