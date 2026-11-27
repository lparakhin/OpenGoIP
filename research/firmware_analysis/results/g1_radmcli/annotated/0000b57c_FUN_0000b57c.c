/* 0000b57c FUN_0000b57c */

void FUN_0000b57c(int param_1)

{
  ushort uVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  
  iVar7 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_0000b6a4;
  }
  if (bVar9) {
    iVar6 = 0;
    do {
      piVar3 = DAT_0000b6ac;
      piVar2 = DAT_0000b6a8;
      iVar8 = *DAT_0000b6a8;
      iVar4 = iVar7 * 8;
      uVar1 = *(ushort *)(iVar4 + iVar8 + 6);
      iVar7 = iVar7 + 1;
      if (uVar1 != 0) {
        if (-1 < *(int *)(iVar4 + iVar8)) {
          uVar5 = uVar1 & 3;
          if (uVar5 != 0) {
            uVar5 = 1;
          }
          if ((uVar1 & 4) != 0) {
            uVar5 = uVar5 | 4;
          }
          param_1 = param_1 + -1;
          if ((uVar1 & 0xfff8) != 0) {
            uVar5 = uVar5 | 8;
            FUN_0000d3ac(0,DAT_0000b6b0 /* "dispatch_sock_events" */,DAT_0000b6b4 /* "app.c" */,DAT_0000b6b8,DAT_0000b6bc /* "error: %d" */,
                         *(undefined4 *)(iVar4 + iVar8));
          }
          iVar8 = FUN_0000d5ec(*(undefined4 *)(iVar6 + *piVar3 + 4));
          if (iVar8 != 0) {
            (**(code **)(iVar6 + *piVar3 + 4))
                      (*(undefined4 *)(iVar6 + *piVar3),uVar5,*(undefined4 *)(iVar4 + *piVar2));
          }
          FUN_0000d614(*(undefined4 *)(iVar6 + *piVar3 + 4));
          iVar4 = iVar4 + *piVar2;
          *(undefined1 *)(iVar4 + 7) = 0;
          *(undefined1 *)(iVar4 + 6) = 0;
        }
      }
      iVar4 = param_1;
      if (param_1 != 0) {
        iVar4 = iVar7 - *DAT_0000b6a4;
      }
      iVar6 = iVar6 + 0xc;
    } while (iVar4 < 0 != (param_1 != 0 && SBORROW4(iVar7,*DAT_0000b6a4)));
  }
  return;
}


