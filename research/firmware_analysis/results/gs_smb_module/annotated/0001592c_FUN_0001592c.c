/* 0001592c FUN_0001592c */

void FUN_0001592c(int param_1)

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
  
  piVar2 = DAT_00015a6c;
  iVar8 = 0;
  bVar9 = param_1 < 0;
  if (param_1 != 0) {
    bVar9 = 0 < *DAT_00015a6c;
  }
  if (bVar9) {
    iVar7 = 0;
    do {
      piVar3 = DAT_00015a70;
      uVar1 = *(ushort *)(iVar7 + *DAT_00015a70 + 6);
      if ((uVar1 != 0) && (-1 < *(int *)(iVar7 + *DAT_00015a70))) {
        uVar6 = 0;
        if (((uVar1 & 1) != 0) || ((uVar1 & 2) != 0)) {
          uVar6 = 1;
        }
        uVar1 = *(ushort *)(iVar7 + *DAT_00015a70 + 6);
        uVar6 = uVar1 & 4 | uVar6;
        if ((uVar1 & 0xfff8) != 0) {
          uVar6 = uVar6 | 8;
          dlog(0,DAT_00015a7c /* dispatch_sock_events */,DAT_00015a78 /* app.c */,0x1d4,DAT_00015a74 /* error: %d */,*(undefined4 *)(iVar7 + *DAT_00015a70)
              );
        }
        piVar4 = DAT_00015a80;
        iVar5 = log_function_enter(*(undefined4 *)(iVar7 + *DAT_00015a80 + 4));
        if (iVar5 != 0) {
          iVar5 = *piVar4;
          (**(code **)(iVar7 + iVar5 + 4))
                    (*(undefined4 *)(iVar7 + iVar5),uVar6,*(undefined4 *)(iVar7 + *piVar3));
        }
        log_function_exit(*(undefined4 *)(iVar7 + *piVar4 + 4));
        iVar5 = iVar7 + *piVar3;
        *(undefined1 *)(iVar5 + 6) = 0;
        param_1 = param_1 + -1;
        *(undefined1 *)(iVar5 + 7) = 0;
      }
      iVar7 = iVar7 + 8;
      iVar8 = iVar8 + 1;
      iVar5 = param_1;
      if (param_1 != 0) {
        iVar5 = iVar8 - *piVar2;
      }
    } while (iVar5 < 0 != (param_1 != 0 && SBORROW4(iVar8,*piVar2)));
  }
  return;
}


