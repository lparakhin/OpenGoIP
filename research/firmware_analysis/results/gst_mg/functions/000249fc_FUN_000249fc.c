/* 000249fc FUN_000249fc */

void FUN_000249fc(int param_1)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  bool bVar7;
  
  iVar3 = DAT_00024abc;
  bVar7 = param_1 < 0;
  if (param_1 != 0) {
    bVar7 = *(int *)(DAT_00024abc + 4) < 0;
  }
  if ((param_1 != 0 && *(int *)(DAT_00024abc + 4) != 0) && !bVar7) {
    iVar6 = 0;
    do {
      iVar1 = iVar6 * 8;
      iVar4 = *(int *)(iVar3 + 8) + iVar1;
      uVar2 = *(ushort *)(iVar4 + 6);
      if ((uVar2 != 0) && (-1 < *(int *)(*(int *)(iVar3 + 8) + iVar6 * 8))) {
        uVar5 = uVar2 & 3;
        if ((uVar2 & 3) != 0) {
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
        if (((uVar2 & 0x10) != 0) || (uVar5 != 0)) {
          (**(code **)(*(int *)(iVar3 + 0xc) + iVar1 + 4))
                    (*(undefined4 *)(*(int *)(iVar3 + 0xc) + iVar1));
          iVar4 = *(int *)(iVar3 + 8) + iVar1;
        }
        *(undefined2 *)(iVar4 + 6) = 0;
        param_1 = param_1 + -1;
      }
      iVar4 = *(int *)(iVar3 + 4);
      iVar6 = iVar6 + 1;
      bVar7 = param_1 != 0;
      iVar1 = param_1;
      if (bVar7) {
        iVar1 = iVar4 - iVar6;
      }
    } while ((bVar7 && iVar4 != iVar6) && iVar1 < 0 == (bVar7 && SBORROW4(iVar4,iVar6)));
    return;
  }
  return;
}


