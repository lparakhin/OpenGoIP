/* 00014bd0 FUN_00014bd0 */

void FUN_00014bd0(int param_1)

{
  long lVar1;
  size_t sVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  char *__s;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  char acStack_58 [32];
  char acStack_38 [32];
  
  iVar9 = 0;
  if (param_1 == 0) {
    return;
  }
  iVar8 = *(int *)(param_1 + 0x3c);
  iVar11 = *(int *)(param_1 + 4);
  if (iVar8 == 0) {
    return;
  }
  iVar10 = *(int *)(iVar8 + 0xe8);
  if (iVar10 == 0) {
    return;
  }
  iVar5 = *(int *)(iVar8 + 0xdc);
  if (iVar5 == 1) {
    lVar1 = random();
    iVar7 = *(int *)(iVar8 + 0xf0);
    iVar5 = FUN_000246a8(lVar1,iVar7);
    iVar9 = 0;
    if (((iVar5 == *(int *)(iVar8 + 0xec)) || (iVar4 = *(int *)(iVar8 + iVar5 * 4), iVar4 == 0)) ||
       (*(int *)(iVar8 + 0xe4) == iVar4)) {
      do {
        iVar5 = iVar5 + 1;
        iVar9 = iVar9 + 1;
        if (iVar7 <= iVar5) {
          iVar5 = 0;
        }
      } while ((iVar9 <= iVar7) &&
              (((iVar5 == *(int *)(iVar8 + 0xec) ||
                (iVar4 = *(int *)(iVar8 + iVar5 * 4), iVar4 == 0)) ||
               (*(int *)(iVar8 + 0xe4) == iVar4))));
    }
    iVar9 = *(int *)(iVar8 + iVar5 * 4);
    iVar7 = iVar9;
    if (iVar9 == 0) goto LAB_00014e2c;
    *(int *)(iVar8 + 0xec) = iVar5;
LAB_00014e24:
    iVar7 = iVar9;
    if (iVar9 != 0) goto LAB_00014e6c;
  }
  else {
    if (iVar5 == 0) {
      iVar5 = 0;
      iVar9 = *(int *)(iVar8 + *(int *)(iVar8 + 0xec) * 4);
      *(int *)(iVar8 + 0xec) = *(int *)(iVar8 + 0xec) + 1;
      do {
        if (iVar9 != 0) goto LAB_00014e6c;
        iVar9 = *(int *)(iVar8 + 0xec);
        iVar7 = iVar9 + 1;
        *(int *)(iVar8 + 0xec) = iVar7;
        iVar5 = iVar5 + 1;
        if (*(int *)(iVar8 + 0xf0) <= iVar7) {
          *(undefined4 *)(iVar8 + 0xec) = 0;
        }
        iVar9 = *(int *)(iVar8 + iVar9 * 4);
      } while (iVar5 <= *(int *)(iVar8 + 0xf0));
      goto LAB_00014e24;
    }
    if (iVar5 == 2) {
      iVar7 = 0;
      iVar5 = 0;
      if (0 < *(int *)(iVar8 + 0xf0)) {
        do {
          iVar4 = *(int *)(iVar8 + iVar7 * 4);
          iVar7 = iVar7 + 1;
          if (((iVar4 != 0) && (*(int *)(iVar8 + 0xe4) != iVar4)) &&
             ((*(int *)(iVar4 + 0x228) != 0 &&
              (iVar6 = *(int *)(*(int *)(iVar4 + 0x228) + 0x54), iVar5 < iVar6)))) {
            iVar9 = iVar4;
            iVar5 = iVar6;
          }
        } while (iVar7 < *(int *)(iVar8 + 0xf0));
      }
      goto LAB_00014e24;
    }
    if (iVar5 == 3) {
      iVar7 = -1;
      iVar5 = 0;
      if (0 < *(int *)(iVar8 + 0xf0)) {
        do {
          iVar4 = *(int *)(iVar8 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          if ((((iVar4 != 0) && (iVar6 = *(int *)(iVar4 + 0x228), iVar6 != 0)) &&
              (*(int *)(iVar8 + 0xe4) != iVar4)) &&
             ((iVar7 == -1 || (*(int *)(iVar6 + 0x60) < iVar7)))) {
            iVar7 = *(int *)(iVar6 + 0x60);
            iVar9 = iVar4;
          }
        } while (iVar5 < *(int *)(iVar8 + 0xf0));
      }
      goto LAB_00014e24;
    }
    iVar7 = iVar9;
    if (iVar5 == 4) {
      iVar4 = -1;
      iVar5 = 0;
      if (0 < *(int *)(iVar8 + 0xf0)) {
        do {
          iVar7 = *(int *)(iVar8 + iVar5 * 4);
          iVar5 = iVar5 + 1;
          if (((iVar7 != 0) && (iVar6 = *(int *)(iVar7 + 0x228), iVar6 != 0)) &&
             ((*(int *)(iVar8 + 0xe4) != iVar7 &&
              ((iVar4 == -1 || (*(int *)(iVar6 + 0x58) < iVar4)))))) {
            iVar4 = *(int *)(iVar6 + 0x58);
            iVar9 = iVar7;
          }
        } while (iVar5 < *(int *)(iVar8 + 0xf0));
        goto LAB_00014e24;
      }
    }
  }
LAB_00014e2c:
  for (iVar5 = iVar7; iVar9 = iVar7, iVar5 < *(int *)(iVar8 + 0xf0); iVar5 = iVar5 + 1) {
    iVar9 = *(int *)(iVar8 + iVar5 * 4);
    if (iVar9 != 0) {
      *(int *)(iVar8 + 0xec) = iVar5;
      break;
    }
  }
  if (iVar9 == 0) {
    *(undefined4 *)(iVar10 + 0x5c) = 0;
    *(undefined4 *)(iVar8 + 0xe4) = 0;
    return;
  }
LAB_00014e6c:
  *(undefined4 *)(iVar8 + 200) = 0;
  *(int *)(iVar8 + 0xe4) = iVar9;
  *(undefined4 *)(iVar8 + 0x4c) = 0;
  *(undefined4 *)(iVar8 + 0x6c) = 0;
  *(undefined4 *)(iVar8 + 0x70) = 0;
  *(undefined4 *)(iVar8 + 0x7c) = 0;
  *(undefined4 *)(iVar8 + 0xe0) = 0;
  *(undefined4 *)(iVar8 + 0x88) = 0;
  *(undefined4 *)(iVar8 + 0x98) = 0;
  *(undefined4 *)(iVar8 + 0xa4) = 0;
  *(undefined4 *)(iVar8 + 0xb0) = 0;
  *(undefined4 *)(iVar8 + 0xbc) = 0;
  *(int *)(iVar9 + 0x5c) = iVar10;
  *(int *)(iVar10 + 0x5c) = iVar9;
  *(undefined1 *)(iVar10 + 0x9c) = *(undefined1 *)(iVar9 + 0x9c);
  FUN_00016058(iVar10,1);
  FUN_000103d4(*(undefined4 *)(iVar11 + 0x14),*(uint *)(iVar9 + 0x28) & 0xffff,
               *(undefined4 *)(iVar9 + 0x24),*(undefined4 *)(iVar10 + 0x24),DAT_00015344 /* "channel bind" */);
  FUN_000106d0(*(undefined4 *)(iVar11 + 0x14),*(undefined4 *)(iVar10 + 0x24),
               *(undefined1 *)(iVar10 + 0x2e),0x14);
  FUN_000106d0(*(undefined4 *)(iVar11 + 0x14),*(undefined4 *)(iVar10 + 0x24),
               *(undefined1 *)(iVar10 + 0x2e),0x1e);
  if (*(int *)(iVar8 + 0xd0) == 4) {
    __s = *(char **)(iVar9 + 0x54);
    if (__s == (char *)0x0) {
      uVar3 = 0x2a;
      sVar2 = 0;
    }
    else {
      sVar2 = strlen(__s);
      uVar3 = 0x2b;
    }
    FUN_00019d68(iVar10,uVar3,__s,sVar2,1);
  }
  FUN_00019d68(iVar10,0x28,0,0,1);
  FUN_0001f944(0,DAT_00015350 /* "sim_binding" */,DAT_00015354 /* "scheduler.c" */,DAT_0001534c,DAT_00015348 /* "sim%d moulule%d binding(RUNNING)" */,
               *(uint *)(iVar9 + 0x2c) & 0xffff,*(undefined4 *)(iVar10 + 0x24));
  if ((*DAT_00015358 != 0) && (*(int *)(iVar9 + 0x228) != 0)) {
    snprintf(acStack_38,0x20,DAT_0001535c /* "S%d_B" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_00015360,*(undefined4 *)(iVar10 + 0x24));
    FUN_00023748(acStack_38,acStack_58);
    uVar3 = FUN_0001cd40();
    snprintf(acStack_38,0x20,DAT_00015364 /* "S%d_BIND_T" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,uVar3);
    snprintf(acStack_38,0x20,DAT_00015368 /* "S%d_STATUS" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,DAT_0001536c /* "RUNNING" */);
    snprintf(acStack_38,0x20,DAT_00015370 /* "S%d_GSM_R" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,DAT_00015374);
    snprintf(acStack_38,0x20,DAT_00015378 /* "S%d_NORING_CON" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x70));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015380 /* "S%d_NOANSWER_CON" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 100));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015384 /* "S%d_NOCONNECT_CON" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x6c));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015388 /* "S%d_SHORTCALL_CON" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x68));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015388 /* "S%d_SHORTCALL_CON" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x68));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_0001538c /* "S%d_ACD" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x78));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015390 /* "S%d_ASR" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x7c));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_00015394 /* "S%d_CTIME" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    iVar11 = *(int *)(*(int *)(iVar9 + 0x228) + 0x58);
    if ((iVar11 != 0) && (iVar11 = FUN_00024538(iVar11,0x3c), *DAT_00015398 < 0x3c)) {
      iVar11 = iVar11 + 1;
    }
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,iVar11);
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_0001539c /* "S%d_CCOUNT" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    snprintf(acStack_58,0x20,DAT_0001537c /* "0/%d" */,*(undefined4 *)(*(int *)(iVar9 + 0x228) + 0x60));
    FUN_00023748(acStack_38,acStack_58);
    snprintf(acStack_38,0x20,DAT_000153a0 /* "S%d_BIND_RT" */,*(uint *)(iVar9 + 0x2c) & 0xffff);
    FUN_00023748(acStack_38,DAT_00015374);
  }
  FUN_00023df8(*(undefined4 *)(iVar8 + 0x50),0xffffffff);
  if ((0 < *(int *)(iVar8 + 0x58)) && (*(int *)(iVar8 + 0x54) != 0)) {
    FUN_00023df8(*(undefined4 *)(iVar8 + 0x60),0xffffffff);
  }
  return;
}


