/* 00028484 FUN_00028484 */

void FUN_00028484(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x148));
  *(undefined1 *)(param_1 + 0x266) = 0;
  piVar2 = DAT_00028570;
  piVar1 = DAT_0002856c;
  if ((0 < *DAT_0002856c) && (0 < *DAT_00028570)) {
    thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x14c));
    if (*piVar1 < *(int *)(param_1 + 0x15c)) {
      *(undefined4 *)(param_1 + 0x158) = 0;
    }
    else {
      *(int *)(param_1 + 0x158) = *(int *)(param_1 + 0x158) + 1;
    }
    piVar1 = DAT_00028574;
    iVar3 = *piVar2;
    *(undefined4 *)(param_1 + 0x15c) = 0;
    if (iVar3 <= *(int *)(param_1 + 0x158)) {
      FUN_0000f6c4(*(undefined4 *)(param_1 + 0x10c),*piVar1,8);
      iVar3 = *piVar1;
      *(undefined4 *)(param_1 + 0x158) = 0;
      uVar6 = 0x78;
      uVar4 = DAT_00028578 /* "GSM IDLE STATE" */;
      uVar5 = DAT_0002857c;
      if (iVar3 == 3) {
        return;
      }
      goto LAB_00028560;
    }
  }
  uVar6 = 0xffffffff;
  uVar4 = DAT_00028580 /* "GSM IN CALL STATE" */;
  uVar5 = DAT_00028584;
LAB_00028560:
  FUN_0003b034(param_1,uVar4,uVar5,uVar6);
  return;
}


