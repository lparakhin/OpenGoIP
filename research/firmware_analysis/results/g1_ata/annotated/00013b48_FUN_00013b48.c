/* 00013b48 FUN_00013b48 */

void FUN_00013b48(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  undefined4 uVar8;
  int iVar9;
  char local_1424 [2048];
  char acStack_c24 [2047];
  char acStack_425 [1025];
  
  if ((param_2 & 1) != 0) {
    iVar9 = 0;
    pcVar7 = acStack_425 + 1;
    memset(acStack_c24,0,0x800);
    memset(pcVar7,0,0x400);
    memset(local_1424,0,0x800);
    sVar3 = read(param_3,pcVar7,0x400);
    if (sVar3 < 1) {
      piVar4 = __errno_location();
      uVar8 = DAT_00013da8;
      if (*piVar4 != 0xb) {
        return;
      }
      goto LAB_00013d90;
    }
    iVar6 = *(int *)(param_1 + 0x890);
    if (acStack_425[sVar3] == '\n') {
      if (iVar6 < 1) goto LAB_00013c70;
      iVar6 = snprintf(acStack_c24,0x800,DAT_00013db4 /* "%s%s" */,param_1 + 0xc,pcVar7);
    }
    else {
      iVar5 = snprintf((char *)(param_1 + iVar6 + 0xc),0x800 - iVar6,DAT_00013dac,pcVar7);
      iVar6 = DAT_00013db0;
      iVar5 = *(int *)(param_1 + 0x890) + iVar5;
      *(int *)(param_1 + 0x890) = iVar5;
      if (iVar5 <= iVar6) {
        return;
      }
      pcVar7 = (char *)(param_1 + 0xc);
LAB_00013c70:
      iVar6 = snprintf(acStack_c24,0x800,DAT_00013dac,pcVar7);
    }
    *(undefined4 *)(param_1 + 0x890) = 0;
    memset((void *)(param_1 + 0xc),0,0x800);
    pcVar7 = acStack_c24;
    if (0 < iVar6) {
      do {
        iVar6 = iVar6 + -1;
        cVar1 = *pcVar7;
        if (cVar1 == '\n' || cVar1 == '\r') {
          local_1424[iVar9] = '\0';
          iVar5 = iVar9;
LAB_00013d2c:
          iVar9 = 0;
          FUN_000176e8(param_1,local_1424,iVar5);
        }
        else {
          iVar5 = iVar9 + 1;
          iVar2 = iVar9 + 1;
          local_1424[iVar9] = cVar1;
          iVar9 = iVar5;
          if (DAT_00013db8 < iVar5) {
            local_1424[iVar2] = '\0';
            goto LAB_00013d2c;
          }
        }
        pcVar7 = pcVar7 + 1;
      } while (0 < iVar6);
      if (0 < iVar9) {
        local_1424[iVar9] = '\0';
        FUN_000176e8(param_1,local_1424,iVar9);
      }
    }
  }
  if ((param_2 & 8) == 0) {
    return;
  }
  FUN_0003e674(param_3);
  uVar8 = DAT_00013dbc;
LAB_00013d90:
  FUN_0003e2f0(0,DAT_00013da0 /* "tty_callback" */,DAT_00013da4 /* "console.c" */,uVar8);
  return;
}


