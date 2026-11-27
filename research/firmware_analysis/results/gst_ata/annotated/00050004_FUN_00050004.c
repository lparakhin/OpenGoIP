/* 00050004 FUN_00050004 */

void FUN_00050004(int param_1,int param_2)

{
  int iVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int iVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  
  iVar4 = DAT_000500fc /* "error: %d" */;
  iVar3 = DAT_000500f8;
  iVar7 = 0;
  iVar9 = 0;
  iVar10 = param_1;
  while( true ) {
    iVar1 = param_1;
    if (param_1 != 0) {
      iVar1 = iVar9 - *(int *)(iVar3 + 0xc);
    }
    if (iVar1 < 0 == (param_1 != 0 && SBORROW4(iVar9,*(int *)(iVar3 + 0xc)))) break;
    iVar1 = iVar9 * 8;
    uVar2 = *(ushort *)(*(int *)(iVar3 + 4) + iVar1 + 6);
    if ((uVar2 != 0) && (iVar5 = *(int *)(*(int *)(iVar3 + 4) + iVar9 * 8), -1 < iVar5)) {
      uVar8 = uVar2 & 3;
      if ((uVar2 & 3) != 0) {
        uVar8 = 1;
      }
      if ((uVar2 & 4) != 0) {
        uVar8 = uVar8 | 4;
      }
      if ((uVar2 & 0xfff8) != 0) {
        uVar8 = uVar8 | 8;
        iVar10 = iVar4;
        FUN_000520dc(0,DAT_00050100 /* "dispatch_sock_events" */,DAT_00050104 /* "app.c" */,DAT_00050108,iVar4,iVar5);
        param_2 = iVar5;
      }
      iVar5 = FUN_000523ec(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar7 + 4));
      if (iVar5 != 0) {
        pcVar6 = *(code **)(*(int *)(iVar3 + 8) + iVar7 + 4);
        (*pcVar6)(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar7),uVar8,
                  *(undefined4 *)(*(int *)(iVar3 + 4) + iVar1),pcVar6,iVar10,param_2);
      }
      param_1 = param_1 + -1;
      FUN_0005240c(*(undefined4 *)(*(int *)(iVar3 + 8) + iVar7 + 4));
      *(undefined2 *)(*(int *)(iVar3 + 4) + iVar1 + 6) = 0;
    }
    iVar9 = iVar9 + 1;
    iVar7 = iVar7 + 0xc;
  }
  return;
}


