/* 00017c04 FUN_00017c04 */

void FUN_00017c04(int param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  piVar3 = DAT_00017c98;
  piVar2 = DAT_00017c94;
  iVar8 = 0;
  iVar5 = *DAT_00017c8c;
  if (0 < iVar5) {
    iVar7 = *DAT_00017c90;
    do {
      iVar1 = iVar8 * 8;
      iVar8 = iVar8 + 1;
      if (param_1 == *(int *)(iVar1 + iVar7)) {
        iVar6 = *piVar3;
        iVar4 = iVar1 + *piVar2;
        *(undefined4 *)(iVar1 + *piVar2) = 0xffffffff;
        *(undefined1 *)(iVar4 + 5) = 0;
        *piVar3 = iVar6 + 1;
        *(undefined1 *)(iVar4 + 4) = 0;
      }
    } while (iVar8 < iVar5);
  }
  FUN_0001cfd8(DAT_00017c9c,param_1);
  return;
}


