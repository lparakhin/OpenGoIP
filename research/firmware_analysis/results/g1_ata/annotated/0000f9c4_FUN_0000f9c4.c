/* 0000f9c4 FUN_0000f9c4 */

void FUN_0000f9c4(int param_1,byte *param_2)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_84 [32];
  char acStack_64 [32];
  char acStack_44 [32];
  char acStack_24 [16];
  
  iVar5 = *param_2 - 0x49;
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  uVar1 = FUN_0000f91c(*(undefined4 *)(param_1 + 0x2a4),param_2,*(undefined4 *)(param_1 + 0x508));
  *(undefined4 *)(param_1 + 0x508) = uVar1;
  if (*(int *)(param_1 + 0x298) == 0) {
    FUN_00025d08(param_1,DAT_0000fde4 /* "call done:%d" */,uVar1);
  }
  if (iVar5 != 0) goto LAB_0000fdd4;
  memset(acStack_24,0,0x10);
  FUN_0002bc48(*(undefined4 *)(param_1 + 0x508));
  if (-1 < *(int *)(param_1 + 0x508)) {
    *(int *)(param_1 + 0x518) = *(int *)(param_1 + 0x518) + *(int *)(param_1 + 0x508);
    iVar5 = 0x3c;
    pcVar2 = (char *)FUN_0002540c(DAT_0000fde8 /* "L%d_SIM_EXP_UNIT" */,*(int *)(param_1 + 0x2a4) + 1);
    if (((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) && (iVar5 = atoi(pcVar2), iVar5 < 1)) {
      iVar5 = 1;
    }
    uVar1 = *(undefined4 *)(param_1 + 0x508);
    iVar3 = FUN_0004456c(uVar1,iVar5);
    iVar3 = iVar5 * iVar3;
    iVar4 = FUN_000446dc(uVar1,iVar5);
    if (iVar4 != 0) {
      iVar3 = iVar3 + iVar5;
    }
    iVar3 = *(int *)(param_1 + 0x51c) + iVar3;
    *(int *)(param_1 + 0x51c) = iVar3;
    iVar4 = FUN_0004456c(iVar3,0x3c);
    pcVar2 = DAT_0000fdec /* "%dm" */;
    iVar5 = iVar4;
    if ((iVar4 < 1) && (pcVar2 = DAT_0000fdf0 /* "%ds" */, iVar5 = iVar3, iVar3 < 1)) {
      sprintf(acStack_24,DAT_0000fdf4,iVar4);
    }
    else {
      sprintf(acStack_24,pcVar2,iVar5);
    }
    sprintf(acStack_44,DAT_0000fdf8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000fdfc /* "CALLT" */);
    FUN_00040f18(acStack_44,acStack_24);
    iVar5 = *(int *)(param_1 + 0x514);
    if (0 < iVar5) {
      uVar1 = FUN_0004456c(*(undefined4 *)(param_1 + 0x518),iVar5);
      *(undefined4 *)(param_1 + 0x50c) = uVar1;
    }
    if (((*DAT_0000fe00 < 1) || (*DAT_0000fe04 < 1)) || (*DAT_0000fe00 < *(int *)(param_1 + 0x50c)))
    {
      if ((0x1e < iVar5) && (iVar5 = *(int *)(param_1 + 0x50c), 10 < iVar5)) {
        iVar3 = FUN_0004456c(iVar5,10);
        *(int *)(param_1 + 0x50c) = iVar5 + iVar3;
      }
    }
    else if (0x1d < iVar5) {
      FUN_0000f320(param_1,*DAT_0000fe04,1);
    }
  }
  sprintf(acStack_24,DAT_0000fe08,*(undefined4 *)(param_1 + 0x50c));
  sprintf(acStack_64,DAT_0000fdf8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000fe0c /* "ACD" */);
  FUN_00040f18(acStack_64,acStack_24);
  if (0 < *(int *)(param_1 + 0x520)) {
    iVar5 = *(int *)(param_1 + 0x514);
    if (*(int *)(param_1 + 0x520) < iVar5) {
      *(int *)(param_1 + 0x520) = iVar5;
    }
    iVar4 = *(int *)(param_1 + 0x520);
    iVar5 = FUN_0004456c(iVar5 * 100,iVar4);
    iVar3 = *DAT_0000fe10;
    *(int *)(param_1 + 0x510) = iVar5;
    if (((iVar3 < 1) || (*DAT_0000fe14 < 1)) || (*DAT_0000fe14 < iVar5)) {
      if ((0x1e < iVar4) && (iVar5 = *(int *)(param_1 + 0x510), iVar5 < 0x50)) {
        iVar3 = FUN_0004456c(iVar5,10);
        *(int *)(param_1 + 0x510) = iVar5 + iVar3;
      }
    }
    else if (0x1d < iVar4) {
      FUN_0000f320(param_1,iVar3,2);
    }
  }
  sprintf(acStack_24,DAT_0000fe08,*(undefined4 *)(param_1 + 0x510));
  sprintf(acStack_84,DAT_0000fdf8 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2a4) + 1,DAT_0000fe18 /* "ASR" */);
  FUN_00040f18(acStack_84,acStack_24);
  FUN_00026010(*(undefined4 *)(param_1 + 0x2a4),*(undefined4 *)(param_1 + 0x514));
  if (*(int *)(param_1 + 0x110) == 0) {
    if (((0 < *DAT_0000fe1c) && (0 < *DAT_0000fe20)) &&
       ((0 < *(int *)(param_1 + 0x524) && (*DAT_0000fe1c <= *(int *)(param_1 + 0x524))))) {
      FUN_0000f320(param_1,*DAT_0000fe20,3);
    }
    if ((((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_0000fe24)) && (0 < *DAT_0000fe28)) &&
       ((0 < *(int *)(param_1 + 0x528) && (*DAT_0000fe24 <= *(int *)(param_1 + 0x528))))) {
      FUN_0000f320(param_1,*DAT_0000fe28,4);
    }
  }
  iVar5 = *(int *)(param_1 + 0x508);
  if (*DAT_0000fe2c < iVar5) {
LAB_0000fd84:
    iVar5 = 0;
LAB_0000fd88:
    *(int *)(param_1 + 0x538) = iVar5;
  }
  else {
    if (0 < iVar5) {
      iVar5 = *(int *)(param_1 + 0x538) + 1;
      goto LAB_0000fd88;
    }
    if (*DAT_0000fe2c < iVar5) goto LAB_0000fd84;
  }
  if (((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_0000fe30)) &&
     ((0 < *DAT_0000fe34 &&
      ((0 < *(int *)(param_1 + 0x538) && (*DAT_0000fe30 <= *(int *)(param_1 + 0x538))))))) {
    FUN_0000f320(param_1,*DAT_0000fe34,5);
  }
LAB_0000fdd4:
  *(undefined4 *)(param_1 + 0x508) = 0;
  return;
}


