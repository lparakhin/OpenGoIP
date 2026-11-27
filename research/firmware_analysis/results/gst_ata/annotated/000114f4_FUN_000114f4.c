/* 000114f4 FUN_000114f4 */

void FUN_000114f4(int param_1,char *param_2)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int extraout_r1;
  int iVar6;
  char acStack_48 [32];
  char acStack_28 [20];
  
  cVar1 = *param_2;
  uVar2 = FUN_00010dd4(param_1,param_2,*(undefined4 *)(param_1 + 0x510));
  *(undefined4 *)(param_1 + 0x510) = uVar2;
  if (*(int *)(param_1 + 0x29c) == 0) {
    FUN_0003202c(param_1,DAT_00011998 /* "call done:%d" */,uVar2);
  }
  if (cVar1 != 'I') goto LAB_00011978;
  memset(acStack_28,0,0x10);
  if (*(int *)(param_1 + DAT_0001199c) != 0) {
    return;
  }
  FUN_0003dd00(*(undefined4 *)(param_1 + 0x510));
  if (-1 < *(int *)(param_1 + 0x510)) {
    *(int *)(param_1 + 0x520) = *(int *)(param_1 + 0x520) + *(int *)(param_1 + 0x510);
    pcVar3 = (char *)FUN_00031390(DAT_000119a0 /* "L%d_SIM_EXP_UNIT" */,*(int *)(param_1 + 0x2ac) + 1);
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      iVar4 = 0x3c;
    }
    else {
      iVar4 = atoi(pcVar3);
      if (iVar4 < 1) {
        iVar4 = 1;
      }
    }
    uVar2 = *(undefined4 *)(param_1 + 0x510);
    iVar5 = FUN_00058548(uVar2,iVar4);
    iVar5 = iVar4 * iVar5;
    FUN_00058768(uVar2,iVar4);
    if (extraout_r1 == 0) {
      iVar4 = 0;
    }
    iVar4 = iVar5 + *(int *)(param_1 + 0x524) + iVar4;
    *(int *)(param_1 + 0x524) = iVar4;
    if (iVar4 < 0x3c) {
      pcVar3 = DAT_000119a8 /* "%ds" */;
      if (0 < iVar4) goto LAB_0001161c;
      strcpy(acStack_28,DAT_000119ac);
    }
    else {
      iVar4 = FUN_00058548(iVar4,0x3c);
      pcVar3 = DAT_000119a4 /* "%dm" */;
LAB_0001161c:
      sprintf(acStack_28,pcVar3,iVar4);
    }
    sprintf(acStack_48,DAT_000119b4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_000119b0 /* "CALLT" */);
    FUN_00054b2c(acStack_48,acStack_28);
    iVar4 = sprintf(acStack_28,DAT_000119b8 /* "CTIME%d" */,*(undefined4 *)(param_1 + 0x524));
    FUN_000310d4(param_1,acStack_28,iVar4);
    iVar4 = *(int *)(param_1 + 0x51c);
    if (0 < iVar4) {
      uVar2 = FUN_00058548(*(undefined4 *)(param_1 + 0x520),iVar4);
      *(undefined4 *)(param_1 + 0x514) = uVar2;
    }
    if (((*DAT_000119bc < 1) || (*DAT_000119c0 < 1)) || (*DAT_000119bc < *(int *)(param_1 + 0x514)))
    {
      if ((0x1e < iVar4) && (iVar4 = *(int *)(param_1 + 0x514), 10 < iVar4)) {
        iVar5 = FUN_00058548(iVar4,10);
        *(int *)(param_1 + 0x514) = iVar5 + iVar4;
      }
    }
    else if (0x1d < iVar4) {
      FUN_000108c4(param_1,*DAT_000119c0,1);
    }
  }
  sprintf(acStack_28,DAT_000119c4,*(undefined4 *)(param_1 + 0x514));
  sprintf(acStack_48,DAT_000119b4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_000119c8 /* "ACD" */);
  FUN_00054b2c(acStack_48,acStack_28);
  if (0 < *(int *)(param_1 + 0x528)) {
    iVar4 = *(int *)(param_1 + 0x51c);
    if (*(int *)(param_1 + 0x528) < iVar4) {
      *(int *)(param_1 + 0x528) = iVar4;
    }
    iVar6 = *(int *)(param_1 + 0x528);
    iVar4 = FUN_00058548(iVar4 * 100,iVar6);
    iVar5 = *DAT_000119cc;
    *(int *)(param_1 + 0x518) = iVar4;
    if (((iVar5 < 1) || (*DAT_000119d0 < 1)) || (*DAT_000119d0 < iVar4)) {
      if ((0x1e < iVar6) && (iVar4 < 0x50)) {
        iVar5 = FUN_00058548(iVar4,10);
        *(int *)(param_1 + 0x518) = iVar5 + iVar4;
      }
    }
    else if (0x1d < iVar6) {
      FUN_000108c4(param_1,iVar5,2);
    }
  }
  sprintf(acStack_28,DAT_000119c4,*(undefined4 *)(param_1 + 0x518));
  sprintf(acStack_48,DAT_000119b4 /* "LINE%d_%s" */,*(int *)(param_1 + 0x2ac) + 1,DAT_000119d4 /* "ASR" */);
  FUN_00054b2c(acStack_48,acStack_28);
  FUN_00032320(*(undefined4 *)(param_1 + 0x2ac),*(undefined4 *)(param_1 + 0x51c));
  if ((((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_000119d8)) && (0 < *DAT_000119dc)) &&
     ((0 < *(int *)(param_1 + 0x530) && (*DAT_000119d8 <= *(int *)(param_1 + 0x530))))) {
    FUN_000108c4(param_1,*DAT_000119dc,3);
  }
  if (((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_000119e0)) &&
     ((0 < *DAT_000119e4 &&
      ((0 < *(int *)(param_1 + 0x534) && (*DAT_000119e0 <= *(int *)(param_1 + 0x534))))))) {
    FUN_000108c4(param_1,*DAT_000119e4,4);
  }
  if (*DAT_000119e8 < *(int *)(param_1 + 0x510)) {
    iVar4 = 0;
LAB_000118d4:
    *(int *)(param_1 + 0x544) = iVar4;
  }
  else if (0 < *(int *)(param_1 + 0x510)) {
    iVar4 = *(int *)(param_1 + 0x544) + 1;
    goto LAB_000118d4;
  }
  if ((((*(int *)(param_1 + 0x110) == 0) && (0 < *DAT_000119ec)) && (0 < *DAT_000119f0)) &&
     ((0 < *(int *)(param_1 + 0x544) && (*DAT_000119ec <= *(int *)(param_1 + 0x544))))) {
    FUN_000108c4(param_1,*DAT_000119f0,5);
  }
  if ((*(int *)(DAT_000119f4 + 0x84) != 0) && (0 < *DAT_000119f8)) {
    if (*(int *)(DAT_000119f4 + 0x88) == 0) {
      iVar4 = *(int *)(param_1 + 0x54c);
    }
    else {
      iVar4 = *(int *)(param_1 + 0x52c);
    }
    if (*DAT_000119f8 <= iVar4) {
      FUN_00010fe0(param_1,100,9);
    }
  }
  FUN_000169bc(*(undefined4 *)(param_1 + 0x2a8),*(undefined4 *)(param_1 + 0x510));
LAB_00011978:
  FUN_0003bcec(*(undefined4 *)(*(int *)(param_1 + 0x60c) + 0x9a0),*(undefined4 *)(param_1 + 0x510));
  *(undefined4 *)(param_1 + 0x510) = 0;
  return;
}


