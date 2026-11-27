/* 0000c474 FUN_0000c474 */

void FUN_0000c474(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  ushort uVar7;
  int iVar8;
  int iVar9;
  
  iVar4 = DAT_0000c564 /* "error: %d" */;
  iVar3 = DAT_0000c560;
  iVar8 = 0;
  iVar9 = param_1;
  while( true ) {
    iVar1 = param_1;
    if (param_1 != 0) {
      iVar1 = iVar8 - *(int *)(iVar3 + 0xc);
    }
    if (iVar1 < 0 == (param_1 != 0 && SBORROW4(iVar8,*(int *)(iVar3 + 0xc)))) break;
    iVar1 = iVar8 * 8;
    uVar2 = *(ushort *)(*(int *)(iVar3 + 4) + iVar1 + 6);
    if ((uVar2 != 0) && (iVar5 = *(int *)(*(int *)(iVar3 + 4) + iVar8 * 8), -1 < iVar5)) {
      uVar7 = uVar2 & 3;
      if ((uVar2 & 3) != 0) {
        uVar7 = 1;
      }
      if ((uVar2 & 4) != 0) {
        uVar7 = uVar7 | 4;
      }
      if ((uVar2 & 0xfff8) != 0) {
        uVar7 = uVar7 | 8;
        iVar9 = iVar4;
        FUN_0000dba4(0,DAT_0000c568 /* "dispatch_sock_events" */,DAT_0000c56c /* "app.c" */,0x1d4,iVar4,iVar5,param_3);
        param_2 = iVar5;
      }
      iVar5 = FUN_0000dddc(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      if (iVar5 != 0) {
        pcVar6 = *(code **)(*(int *)(iVar3 + 8) + iVar1 + 4);
        (*pcVar6)(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1),uVar7,
                  *(undefined4 *)(*(int *)(iVar3 + 4) + iVar1),pcVar6,iVar9,param_2);
      }
      param_1 = param_1 + -1;
      FUN_0000ddfc(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar1 + 4));
      *(undefined2 *)(*(int *)(iVar3 + 4) + iVar1 + 6) = 0;
    }
    iVar8 = iVar8 + 1;
  }
  return;
}


