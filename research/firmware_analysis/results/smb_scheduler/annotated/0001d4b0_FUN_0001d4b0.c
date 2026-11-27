/* 0001d4b0 FUN_0001d4b0 */

void FUN_0001d4b0(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  ushort uVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  piVar2 = DAT_0001d5cc;
  iVar7 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_0001d5cc;
  }
  if (bVar9) {
    do {
      piVar4 = DAT_0001d5d4;
      piVar3 = DAT_0001d5d0;
      iVar8 = *DAT_0001d5d0;
      iVar5 = iVar7 * 8;
      uVar1 = *(ushort *)(iVar5 + iVar8 + 6);
      iVar7 = iVar7 + 1;
      if (uVar1 != 0) {
        if (-1 < *(int *)(iVar5 + iVar8)) {
          uVar6 = uVar1 & 3;
          if (uVar6 != 0) {
            uVar6 = 1;
          }
          if ((uVar1 & 4) != 0) {
            uVar6 = uVar6 | 4;
          }
          param_1 = param_1 + -1;
          if ((uVar1 & 0xfff8) != 0) {
            uVar6 = uVar6 | 8;
            FUN_0001f944(0,DAT_0001d5d8 /* "dispatch_sock_events" */,DAT_0001d5dc /* "app.c" */,0x1d4,DAT_0001d5e0 /* "error: %d" */,
                         *(undefined4 *)(iVar5 + iVar8));
          }
          iVar8 = FUN_0001fc60(*(undefined4 *)(iVar5 + *piVar4 + 4));
          if (iVar8 != 0) {
            (**(code **)(iVar5 + *piVar4 + 4))
                      (*(undefined4 *)(iVar5 + *piVar4),uVar6,*(undefined4 *)(iVar5 + *piVar3));
          }
          FUN_0001fc88(*(undefined4 *)(iVar5 + *piVar4 + 4));
          iVar5 = iVar5 + *piVar3;
          *(undefined1 *)(iVar5 + 7) = 0;
          *(undefined1 *)(iVar5 + 6) = 0;
        }
      }
      iVar5 = param_1;
      if (param_1 != 0) {
        iVar5 = iVar7 - *piVar2;
      }
    } while (iVar5 < 0 != (param_1 != 0 && SBORROW4(iVar7,*piVar2)));
  }
  return;
}


