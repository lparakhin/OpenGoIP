/* 0000b990 FUN_0000b990 */

void FUN_0000b990(int param_1)

{
  int iVar1;
  ushort uVar2;
  int *piVar3;
  int *piVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  piVar3 = DAT_0000ba4c;
  iVar7 = 0;
  bVar8 = param_1 < 0;
  if (param_1 != 0) {
    bVar8 = 0 < *DAT_0000ba4c;
  }
  if (bVar8) {
    do {
      piVar4 = DAT_0000ba50;
      iVar1 = iVar7 * 8;
      uVar2 = *(ushort *)(iVar1 + *DAT_0000ba50 + 6);
      iVar7 = iVar7 + 1;
      if (uVar2 != 0) {
        iVar6 = *(int *)(iVar1 + *DAT_0000ba50);
        if (-1 < iVar6) {
          uVar5 = uVar2 & 3;
          if (uVar5 != 0) {
            uVar5 = 1;
          }
          if ((uVar2 & 4) != 0) {
            uVar5 = uVar5 | 4;
          }
          if ((uVar2 & 0xfff8) != 0) {
            uVar5 = uVar5 | 8;
          }
          (**(code **)(iVar1 + *DAT_0000ba54 + 4))
                    (*(undefined4 *)(iVar1 + *DAT_0000ba54),uVar5,iVar6);
          iVar6 = *piVar4;
          *(undefined1 *)(iVar1 + iVar6 + 7) = 0;
          param_1 = param_1 + -1;
          *(undefined1 *)(iVar1 + iVar6 + 6) = 0;
        }
      }
      iVar1 = param_1;
      if (param_1 != 0) {
        iVar1 = iVar7 - *piVar3;
      }
    } while (iVar1 < 0 != (param_1 != 0 && SBORROW4(iVar7,*piVar3)));
    return;
  }
  return;
}


