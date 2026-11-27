/* 00017de4 FUN_00017de4 */

void FUN_00017de4(undefined4 param_1,int param_2,undefined4 param_3,char *param_4)

{
  uint uVar1;
  int *piVar2;
  int iVar3;
  ulong uVar4;
  undefined4 uVar5;
  char *pcVar6;
  int iVar7;
  size_t sVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  
  iVar12 = 0;
  iVar13 = *(int *)(param_2 + 4);
  if (iVar13 == 0) {
    return;
  }
  iVar11 = *(int *)(iVar13 + 0x3c);
  if (iVar11 == 0) {
    return;
  }
  puVar10 = *(undefined4 **)(param_2 + 0x228);
  if (puVar10 == (undefined4 *)0x0) {
    return;
  }
  uVar1 = *(uint *)(param_2 + 0x2c) & 0xffff;
  iVar3 = strncmp(param_4,DAT_00018bf8 /* "call done" */,9);
  if (iVar3 == 0) {
    uVar4 = strtoul(param_4 + 10,(char **)0x0,0);
    if ((int)puVar10[0x20] < (int)puVar10[0x18]) {
      puVar10[0x20] = puVar10[0x18];
    }
    if (*(int *)(iVar11 + 0xe0) < *(int *)(iVar11 + 0x7c)) {
      *(int *)(iVar11 + 0xe0) = *(int *)(iVar11 + 0x7c);
    }
    if (0 < (int)puVar10[0x20]) {
      uVar5 = FUN_00024538(puVar10[0x18] * 100);
      puVar10[0x1f] = uVar5;
    }
    if (0 < *(int *)(iVar11 + 0xe0)) {
      uVar5 = FUN_00024538(*(int *)(iVar11 + 0x7c) * 100);
      *(undefined4 *)(iVar11 + 200) = uVar5;
    }
    if (*DAT_00018bfc != 0) {
      snprintf(DAT_00018c04,0x20,DAT_00018c00 /* "S%d_ASR" */,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 200),puVar10[0x1f]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if ((int)uVar4 < 1) {
      if (((*(int *)(iVar11 + 0x84) == 0) || (*(int *)(iVar11 + 0x88) < *(int *)(iVar11 + 0x84))) ||
         (iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x80),param_2,param_3,DAT_00018c40 /* "No Answer Call" */,5
                               ), iVar12 == 0)) {
        if ((puVar10[5] != 0) && ((int)puVar10[5] <= (int)puVar10[0x19])) {
          iVar12 = FUN_0000c82c(iVar13,puVar10[4],param_2,param_3,DAT_00018c44 /* "No Answer Call(SIM)" */,0xf);
        }
        if (iVar12 == 0) {
          iVar12 = 0;
          if ((*(int *)(iVar11 + 0xac) != 0) && (*(int *)(iVar11 + 0xac) <= *(int *)(iVar11 + 0xb0))
             ) {
            iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0xa8),param_2,param_3,DAT_00018c48 /* "No Ringback" */
                                  ,8);
          }
          if (iVar12 == 0) {
            iVar12 = 0;
            if ((puVar10[0xc] != 0) && ((int)puVar10[0xc] <= (int)puVar10[0x1c])) {
              iVar12 = FUN_0000c82c(iVar13,puVar10[0xb],param_2,param_3,DAT_00018c4c /* "No Ringback(SIM)" */,0x12);
            }
            if (iVar12 == 0) {
              iVar12 = 0;
              if ((*(int *)(iVar11 + 0xa0) != 0) &&
                 (*(int *)(iVar11 + 0xa0) <= *(int *)(iVar11 + 0xa4))) {
                iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x9c),param_2,param_3,
                                      DAT_00018c50 /* "No Connect" */,7);
              }
              if (iVar12 == 0) {
                iVar12 = 0;
                if ((puVar10[10] != 0) && ((int)puVar10[10] <= (int)puVar10[0x1b])) {
                  iVar3 = puVar10[9];
                  uVar5 = 0x11;
                  uVar14 = DAT_00018c54 /* "No Connect(SIM)" */;
LAB_00018510:
                  iVar12 = FUN_0000c82c(iVar13,iVar3,param_2,param_3,uVar14,uVar5);
                }
LAB_00018518:
                if (iVar12 == 0) {
                  iVar12 = 0;
                  if ((*(int *)(iVar11 + 0x78) != 0) &&
                     (*(int *)(iVar11 + 0x78) <= *(int *)(iVar11 + 0x7c))) {
                    iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x74),param_2,param_3,
                                          DAT_00018c58 /* "Call Count" */,4);
                  }
                  if (iVar12 == 0) {
                    iVar12 = 0;
                    if ((puVar10[3] != 0) && ((int)puVar10[3] <= (int)puVar10[0x18])) {
                      iVar12 = FUN_0000c82c(iVar13,puVar10[2],param_2,param_3,DAT_00018c5c /* " Call Count(SIM)" */,0xe);
                    }
                    if (iVar12 == 0) {
                      iVar12 = 0;
                      if (((*(int *)(iVar11 + 0xc4) != 0) && (9 < *(int *)(iVar11 + 0xe0))) &&
                         (*(int *)(iVar11 + 200) <= *(int *)(iVar11 + 0xc4))) {
                        iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0xc0),param_2,param_3,
                                              DAT_00018c60 /* "Low ASR" */,0xc);
                      }
                      if (((iVar12 == 0) && (puVar10[0x14] != 0)) &&
                         ((9 < (int)puVar10[0x20] && ((int)puVar10[0x1f] <= (int)puVar10[0x14])))) {
                        FUN_0000c82c(iVar13,puVar10[0x13],param_2,param_3,DAT_00018c64 /* "Low ASR(SIM)" */,0x16);
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      pcVar6 = (char *)FUN_00023674(DAT_00018c10 /* "EXP_UNIT" */);
      if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
        iVar3 = atoi(pcVar6);
        *DAT_00018c14 = iVar3;
      }
      if (*DAT_00018c14 < 1) {
        *DAT_00018c14 = 1;
      }
      *(ulong *)(iVar11 + 0x70) = *(int *)(iVar11 + 0x70) + uVar4;
      puVar10[0x17] = puVar10[0x17] + uVar4;
      iVar9 = *DAT_00018c14;
      iVar3 = FUN_00024538(uVar4,iVar9);
      iVar3 = iVar9 * iVar3;
      iVar7 = FUN_000246a8(uVar4,iVar9);
      if (iVar7 != 0) {
        iVar3 = iVar3 + iVar9;
      }
      *(int *)(iVar11 + 0x6c) = *(int *)(iVar11 + 0x6c) + iVar3;
      iVar7 = *DAT_00018bfc;
      puVar10[0x16] = puVar10[0x16] + iVar3;
      if ((iVar7 != 0 && iVar11 != 0) && (puVar10 != (undefined4 *)0x0)) {
        snprintf(DAT_00018c04,0x20,DAT_00018c18 /* "S%d_CTIME" */,uVar1);
        if (*(int *)(iVar11 + 0x6c) == 0) {
          iVar3 = 0;
        }
        else {
          iVar3 = FUN_00024538(*(int *)(iVar11 + 0x6c),0x3c);
          if (*DAT_00018c14 < 0x3c) {
            iVar3 = iVar3 + 1;
          }
        }
        if (puVar10[0x16] == 0) {
          iVar7 = 0;
        }
        else {
          iVar7 = FUN_00024538(puVar10[0x16],0x3c);
          if (*DAT_00018c14 < 0x3c) {
            iVar7 = iVar7 + 1;
          }
        }
        snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,iVar3,iVar7);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (*(int *)(iVar11 + 0x94) < (int)uVar4) {
        iVar3 = 0;
      }
      else {
        iVar3 = *(int *)(iVar11 + 0x98) + 1;
      }
      *(int *)(iVar11 + 0x98) = iVar3;
      if ((int)puVar10[7] < (int)uVar4) {
        iVar3 = 0;
      }
      else {
        iVar3 = puVar10[0x1a] + 1;
      }
      puVar10[0x1a] = iVar3;
      if ((*DAT_00018bfc != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
        snprintf(DAT_00018c04,0x20,DAT_00018c1c /* "S%d_SHORTCALL_CON" */,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 0x98),puVar10[0x1a]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (0 < (int)puVar10[0x18]) {
        uVar5 = FUN_00024538(puVar10[0x17]);
        puVar10[0x1e] = uVar5;
      }
      if (0 < *(int *)(iVar11 + 0x7c)) {
        uVar5 = FUN_00024538(*(undefined4 *)(iVar11 + 0x70));
        *(undefined4 *)(iVar11 + 0xbc) = uVar5;
      }
      if ((*DAT_00018bfc != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
        snprintf(DAT_00018c04,0x20,DAT_00018c20 /* "S%d_ACD" */,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 0xbc),puVar10[0x1e]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (((*(int *)(iVar11 + 0x68) == 0) || (*(int *)(iVar11 + 0x6c) < *(int *)(iVar11 + 0x68))) ||
         (iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 100),param_2,param_3,DAT_00018c24 /* "Call Time" */,3)
         , iVar12 == 0)) {
        if ((puVar10[1] != 0) && ((int)puVar10[1] <= (int)puVar10[0x16])) {
          iVar12 = FUN_0000c82c(iVar13,*puVar10,param_2,param_3,DAT_00018c28 /* "Call Time(SIM)" */,0xd);
        }
        if (iVar12 == 0) {
          iVar12 = 0;
          if ((*(int *)(iVar11 + 0x90) != 0) && (*(int *)(iVar11 + 0x90) <= *(int *)(iVar11 + 0x98))
             ) {
            iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0x8c),param_2,param_3,DAT_00018c2c /* "Short Call" */
                                  ,6);
          }
          if (iVar12 == 0) {
            iVar12 = 0;
            if ((puVar10[8] != 0) && ((int)puVar10[8] <= (int)puVar10[0x1a])) {
              iVar12 = FUN_0000c82c(iVar13,puVar10[6],param_2,param_3,DAT_00018c30 /* "Short Call(SIM)" */,0x10);
            }
            if (iVar12 == 0) {
              iVar12 = 0;
              if (((*(int *)(iVar11 + 0xb8) != 0) && (9 < *(int *)(iVar11 + 0x7c))) &&
                 (*(int *)(iVar11 + 0xbc) <= *(int *)(iVar11 + 0xb8))) {
                iVar12 = FUN_0000c82c(iVar13,*(undefined4 *)(iVar11 + 0xb4),param_2,param_3,
                                      DAT_00018c34 /* "Low ACD" */,0xb);
              }
              if (iVar12 == 0) {
                iVar12 = 0;
                if (((puVar10[0x12] != 0) && (9 < (int)puVar10[0x18])) &&
                   ((int)puVar10[0x1e] <= (int)puVar10[0x12])) {
                  iVar12 = FUN_0000c82c(iVar13,puVar10[0x11],param_2,param_3,DAT_00018c38 /* "Low ACD(SIM)" */,0x15);
                }
                if (iVar12 == 0) {
                  iVar3 = *(int *)(iVar11 + 0xcc);
                  iVar12 = 0;
                  if (iVar3 != 0) {
                    uVar5 = 0;
                    uVar14 = DAT_00018c3c /* "Call Done" */;
                    goto LAB_00018510;
                  }
                  goto LAB_00018518;
                }
              }
            }
          }
        }
      }
    }
    piVar2 = DAT_00018bfc;
    if (0 < (int)uVar4) {
      return;
    }
    if ((*DAT_00018bfc != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
      snprintf(DAT_00018c04,0x20,DAT_00018c68 /* "S%d_NOANSWER_CON" */,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 0x88),puVar10[0x19]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if ((*piVar2 != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
      snprintf(DAT_00018c04,0x20,DAT_00018c6c /* "S%d_NORING_CON" */,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 0xb0),puVar10[0x1c]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if ((*piVar2 != 0 && puVar10 != (undefined4 *)0x0) && (iVar11 != 0)) {
      snprintf(DAT_00018c04,0x20,DAT_00018c70 /* "S%d_NOCONNECT_CON" */,uVar1);
      snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 0xa4),puVar10[0x1b]);
      FUN_00023748(DAT_00018c04,DAT_00018c08);
    }
    if (*piVar2 == 0 || puVar10 == (undefined4 *)0x0) {
      return;
    }
    if (iVar11 == 0) {
      return;
    }
    snprintf(DAT_00018c04,0x20,DAT_00018c1c /* "S%d_SHORTCALL_CON" */,uVar1);
    uVar5 = *(undefined4 *)(iVar11 + 0x98);
    uVar14 = puVar10[0x1a];
  }
  else {
    iVar12 = strncmp(param_4,DAT_00018c74 /* "call DIALING" */,0xc);
    if (iVar12 == 0) {
      puVar10[0x19] = puVar10[0x19] + 1;
      *(int *)(iVar11 + 0x88) = *(int *)(iVar11 + 0x88) + 1;
      puVar10[0x1c] = puVar10[0x1c] + 1;
      *(int *)(iVar11 + 0xb0) = *(int *)(iVar11 + 0xb0) + 1;
      puVar10[0x20] = puVar10[0x20] + 1;
      *(int *)(iVar11 + 0xe0) = *(int *)(iVar11 + 0xe0) + 1;
      return;
    }
    iVar12 = strncmp(param_4,DAT_00018c78 /* "call ALERTING" */,0xd);
    if (iVar12 == 0) {
      puVar10[0x1c] = 0;
      *(undefined4 *)(iVar11 + 0xb0) = 0;
      puVar10[0x1b] = puVar10[0x1b] + 1;
      iVar12 = *DAT_00018bfc;
      *(int *)(iVar11 + 0xa4) = *(int *)(iVar11 + 0xa4) + 1;
      if (iVar12 == 0) {
        return;
      }
      snprintf(DAT_00018c04,0x20,DAT_00018c6c /* "S%d_NORING_CON" */,uVar1);
      uVar5 = *(undefined4 *)(iVar11 + 0xb0);
      uVar14 = puVar10[0x1c];
    }
    else {
      iVar12 = strncmp(param_4,DAT_00018c7c /* "call CONNECTED" */,0xe);
      if (iVar12 != 0) {
        iVar12 = strncmp(param_4,DAT_00018c84 /* "CCID" */,4);
        if (iVar12 != 0) {
          iVar12 = strncmp(param_4,DAT_00018c8c /* "BALCF" */,5);
          if (iVar12 == 0) {
            iVar12 = *DAT_00018bfc;
            puVar10[0x1d] = puVar10[0x1d] + 1;
            if (iVar12 != 0) {
              snprintf(DAT_00018c04,0x20,DAT_00018c90 /* "S%d_BAL_FAIL_CON" */,uVar1);
              snprintf(DAT_00018c08,0x20,DAT_00018c94,puVar10[0x1d]);
              FUN_00023748(DAT_00018c04,DAT_00018c08);
            }
            if (puVar10[0xe] == 0) {
              return;
            }
            if ((int)puVar10[0x1d] < (int)puVar10[0x10]) {
              return;
            }
            uVar14 = puVar10[0xf];
            uVar15 = 10;
            uVar5 = DAT_00018c98 /* "Check Balance Fail" */;
          }
          else {
            iVar12 = strncmp(param_4,DAT_00018c9c /* "BALRS" */,5);
            if (iVar12 != 0) {
              iVar12 = strncmp(param_4,DAT_00018cac /* "SIMNUMCF" */,8);
              if (iVar12 == 0) {
                return;
              }
              iVar12 = strncmp(param_4,DAT_00018cb0 /* "SIMNUM" */,6);
              if (iVar12 != 0) {
                return;
              }
              if (*DAT_00018bfc == 0) {
                return;
              }
              snprintf(DAT_00018c04,0x20,DAT_00018cb4 /* "S%d_NUM" */,uVar1);
              snprintf(DAT_00018c08,0x20,DAT_00018ca4,param_4 + 6);
              pcVar6 = DAT_00018c08;
              goto LAB_00018be4;
            }
            uVar4 = strtoul(param_4 + 5,(char **)0x0,0);
            piVar2 = DAT_00018bfc;
            iVar12 = *DAT_00018bfc;
            puVar10[0x1d] = 0;
            if (iVar12 != 0) {
              snprintf(DAT_00018c04,0x20,DAT_00018c90 /* "S%d_BAL_FAIL_CON" */,uVar1);
              snprintf(DAT_00018c08,0x20,DAT_00018c94,puVar10[0x1d]);
              FUN_00023748(DAT_00018c04,DAT_00018c08);
              if (*piVar2 != 0) {
                snprintf(DAT_00018c04,0x20,DAT_00018ca0 /* "S%d_BAL" */,uVar1);
                snprintf(DAT_00018c08,0x20,DAT_00018ca4,param_4 + 5);
                FUN_00023748(DAT_00018c04,DAT_00018c08);
              }
            }
            if (puVar10[0xe] == 0) {
              return;
            }
            if ((int)puVar10[0xe] < (int)uVar4) {
              return;
            }
            uVar14 = puVar10[0xd];
            uVar15 = 9;
            uVar5 = DAT_00018ca8 /* "Low Balance" */;
          }
          FUN_0000c82c(iVar13,uVar14,param_2,param_3,uVar5,uVar15);
          return;
        }
        sVar8 = strlen(param_4 + 6);
        if (sVar8 < 10) {
          return;
        }
        if (*DAT_00018bfc == 0) {
          return;
        }
        snprintf(DAT_00018c04,0x20,DAT_00018c88 /* "S%d_ICCID" */,uVar1);
        pcVar6 = param_4 + 6;
        goto LAB_00018be4;
      }
      puVar10[0x19] = 0;
      *(undefined4 *)(iVar11 + 0x88) = 0;
      puVar10[0x1b] = 0;
      *(undefined4 *)(iVar11 + 0xa4) = 0;
      puVar10[0x18] = puVar10[0x18] + 1;
      piVar2 = DAT_00018bfc;
      iVar12 = *DAT_00018bfc;
      *(int *)(iVar11 + 0x7c) = *(int *)(iVar11 + 0x7c) + 1;
      if (iVar12 != 0) {
        snprintf(DAT_00018c04,0x20,DAT_00018c68 /* "S%d_NOANSWER_CON" */,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 0x88),puVar10[0x19]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (*piVar2 != 0) {
        snprintf(DAT_00018c04,0x20,DAT_00018c70 /* "S%d_NOCONNECT_CON" */,uVar1);
        snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,*(undefined4 *)(iVar11 + 0xa4),puVar10[0x1b]);
        FUN_00023748(DAT_00018c04,DAT_00018c08);
      }
      if (*piVar2 == 0 || puVar10 == (undefined4 *)0x0) {
        return;
      }
      if (iVar11 == 0) {
        return;
      }
      snprintf(DAT_00018c04,0x20,DAT_00018c80 /* "S%d_CCOUNT" */,uVar1);
      uVar5 = *(undefined4 *)(iVar11 + 0x7c);
      uVar14 = puVar10[0x18];
    }
  }
  snprintf(DAT_00018c08,0x20,DAT_00018c0c /* "%d/%d" */,uVar5,uVar14);
  pcVar6 = DAT_00018c08;
LAB_00018be4:
  FUN_00023748(DAT_00018c04,pcVar6);
  return;
}


