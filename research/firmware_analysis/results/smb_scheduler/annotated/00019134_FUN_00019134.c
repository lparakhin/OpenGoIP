/* 00019134 FUN_00019134 */

void FUN_00019134(undefined4 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  piVar1 = DAT_000195bc;
  if (((*(int *)(param_2 + 4) != 0) && (iVar6 = *(int *)(*(int *)(param_2 + 4) + 0x3c), iVar6 != 0))
     && (iVar5 = *(int *)(param_2 + 0x228), iVar5 != 0)) {
    uVar3 = *(uint *)(param_2 + 0x2c);
    iVar4 = *DAT_000195bc;
    *(undefined4 *)(iVar6 + 0x6c) = 0;
    uVar3 = uVar3 & 0xffff;
    *(undefined4 *)(iVar6 + 0x70) = 0;
    *(undefined4 *)(iVar6 + 0x7c) = 0;
    *(undefined4 *)(iVar6 + 0x88) = 0;
    *(undefined4 *)(iVar6 + 0x98) = 0;
    *(undefined4 *)(iVar6 + 0xa4) = 0;
    *(undefined4 *)(iVar6 + 0xb0) = 0;
    *(undefined4 *)(iVar6 + 0xbc) = 0;
    *(undefined4 *)(iVar6 + 200) = 0;
    *(undefined4 *)(iVar6 + 0xe0) = 0;
    *(undefined4 *)(iVar5 + 0x80) = 0;
    *(undefined4 *)(iVar5 + 0x58) = 0;
    *(undefined4 *)(iVar5 + 0x5c) = 0;
    *(undefined4 *)(iVar5 + 0x60) = 0;
    *(undefined4 *)(iVar5 + 100) = 0;
    *(undefined4 *)(iVar5 + 0x68) = 0;
    *(undefined4 *)(iVar5 + 0x6c) = 0;
    *(undefined4 *)(iVar5 + 0x70) = 0;
    *(undefined4 *)(iVar5 + 0x74) = 0;
    *(undefined4 *)(iVar5 + 0x78) = 0;
    *(undefined4 *)(iVar5 + 0x7c) = 0;
    if (iVar4 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_000195c0 /* "S%d_BAL_T" */,uVar3);
      FUN_00023748(DAT_000195c4,DAT_000195c8);
      if (*piVar1 != 0) {
        snprintf(DAT_000195c4,0x20,DAT_000195cc /* "S%d_BAL" */,uVar3);
        snprintf(DAT_000195d0,0x20,DAT_000195d4,DAT_000195d8);
        FUN_00023748(DAT_000195c4,DAT_000195d0);
      }
    }
    if (*piVar1 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_000195dc /* "S%d_NOANSWER_CON" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,*(undefined4 *)(iVar6 + 0x88),
               *(undefined4 *)(iVar5 + 100));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if (*piVar1 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_000195e4 /* "S%d_NORING_CON" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,*(undefined4 *)(iVar6 + 0xb0),
               *(undefined4 *)(iVar5 + 0x70));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195e8 /* "S%d_NOCONNECT_CON" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,*(undefined4 *)(iVar6 + 0xa4),
               *(undefined4 *)(iVar5 + 0x6c));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195ec /* "S%d_CCOUNT" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,*(undefined4 *)(iVar6 + 0x7c),
               *(undefined4 *)(iVar5 + 0x60));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar6 != 0) && (iVar5 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195f0 /* "S%d_CTIME" */,uVar3);
      if (*(int *)(iVar6 + 0x6c) == 0) {
        iVar4 = 0;
      }
      else {
        iVar4 = FUN_00024538(*(int *)(iVar6 + 0x6c),0x3c);
        if (*DAT_000195f4 < 0x3c) {
          iVar4 = iVar4 + 1;
        }
      }
      if (*(int *)(iVar5 + 0x58) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = FUN_00024538(*(int *)(iVar5 + 0x58),0x3c);
        if (*DAT_000195f4 < 0x3c) {
          iVar2 = iVar2 + 1;
        }
      }
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,iVar4,iVar2);
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195f8 /* "S%d_ASR" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,*(undefined4 *)(iVar6 + 200),
               *(undefined4 *)(iVar5 + 0x7c));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_000195fc /* "S%d_ACD" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,*(undefined4 *)(iVar6 + 0xbc),
               *(undefined4 *)(iVar5 + 0x78));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if ((*piVar1 != 0 && iVar5 != 0) && (iVar6 != 0)) {
      snprintf(DAT_000195c4,0x20,DAT_00019600 /* "S%d_SHORTCALL_CON" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195e0 /* "%d/%d" */,*(undefined4 *)(iVar6 + 0x98),
               *(undefined4 *)(iVar5 + 0x68));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    if (*piVar1 != 0) {
      snprintf(DAT_000195c4,0x20,DAT_00019604 /* "S%d_BAL_FAIL_CON" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_00019608,*(undefined4 *)(iVar5 + 0x74));
      FUN_00023748(DAT_000195c4,DAT_000195d0);
    }
    FUN_0001648c(param_1,0x68,*DAT_0001960c);
    if (*DAT_000195bc != 0) {
      snprintf(DAT_000195c4,0x20,DAT_00019610 /* "S%d_NUM" */,uVar3);
      snprintf(DAT_000195d0,0x20,DAT_000195d4,DAT_000195d8);
      FUN_00023748(DAT_000195c4,DAT_000195d0);
      return;
    }
  }
  return;
}


