/* 00014d30 FUN_00014d30 */

void FUN_00014d30(char *param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  ulong *puVar4;
  int iVar5;
  char *pcVar6;
  ulong uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 *puVar13;
  undefined4 uVar14;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  
  iVar11 = strncmp(param_1,DAT_00015054 /* "ATAI" */,4);
  iVar10 = DAT_00014400;
  iVar12 = DAT_000143fc;
  piVar1 = DAT_000143f8;
  if (iVar11 == 0) {
    for (iVar11 = 0; iVar11 < *piVar1; iVar11 = iVar11 + 1) {
      iVar5 = FUN_00022d38(iVar11);
      if (iVar5 != 0) {
        FUN_00056428();
        FUN_0005722c(iVar5);
        *(undefined4 *)(iVar5 + iVar12) = 0xffffffff;
        FUN_00031434(iVar5);
        *(undefined4 *)(iVar5 + iVar10) = 0xffffffff;
        FUN_000313e0(iVar5);
        if (0 < *(int *)(*(int *)(iVar5 + 0x60c) + 0x1ac)) {
          FUN_000374c0();
          FUN_00037518(*(undefined4 *)(iVar5 + 0x60c));
        }
        FUN_00014288(iVar5);
      }
    }
    FUN_000259ec(1);
    pcVar6 = (char *)FUN_00054aa0(DAT_00014404 /* "USER_NOINPUT_T" */);
    if (pcVar6 == (char *)0x0) {
      return;
    }
    if (*pcVar6 == '\0') {
      return;
    }
    uVar7 = strtoul(pcVar6,(char **)0x0,0);
    *DAT_00014408 = uVar7;
    return;
  }
  iVar12 = strncmp(param_1,DAT_00015058 /* "ATAO" */,4);
  piVar1 = DAT_00014608;
  if (iVar12 == 0) {
    *DAT_00014604 = 0;
    *piVar1 = 0;
    pcVar6 = (char *)FUN_00054aa0(DAT_0001460c /* "NONE_RB_EXP" */);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      uVar7 = strtoul(pcVar6,(char **)0x0,0);
      *piVar1 = uVar7 * 1000;
    }
    pcVar6 = (char *)FUN_00054aa0(DAT_00014610 /* "NONE_RB_ANS_EXP" */);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      uVar7 = strtoul(pcVar6,(char **)0x0,0);
      *DAT_00014604 = uVar7 * 1000;
    }
    iVar11 = DAT_00014620;
    iVar10 = DAT_0001461c;
    iVar12 = DAT_00014618;
    piVar1 = DAT_00014614;
    for (iVar5 = 0; iVar5 < *piVar1; iVar5 = iVar5 + 1) {
      iVar8 = FUN_00022d38(iVar5);
      if (iVar8 != 0) {
        pcVar6 = (char *)FUN_00031390(DAT_00014624 /* "LINE%d_O_SLEEP_MODE" */,*(int *)(iVar8 + 0x2ac) + 1);
        if ((pcVar6 == (char *)0x0) || (iVar9 = strcmp(pcVar6,DAT_00014628), iVar9 != 0)) {
          uVar14 = 0;
        }
        else {
          uVar14 = 1;
        }
        iVar9 = *(int *)(iVar8 + 0x2ac);
        *(undefined4 *)(iVar8 + 0xffc) = uVar14;
        *(undefined4 *)(iVar8 + 0x1000) = 1;
        *(undefined4 *)(iVar8 + iVar12) = 0xffffffff;
        *(undefined4 *)(iVar8 + iVar10) = 0xffffffff;
        *(undefined4 *)(iVar8 + iVar11) = 0xffffffff;
        pcVar6 = (char *)FUN_00031390(DAT_0001462c /* "LINE%d_OUTX_S" */,iVar9 + 1);
        if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
          iVar9 = atoi(pcVar6);
          *(int *)(iVar8 + 0x1000) = iVar9;
        }
        *(undefined4 *)(iVar8 + DAT_00014630) = *(undefined4 *)(iVar8 + 0x1000);
        if (*DAT_00014608 != 0) {
          **(int **)(*(int *)(iVar8 + 0x60c) + 0x14c) = *DAT_00014608;
        }
        if (*DAT_00014604 != 0) {
          **(int **)(*(int *)(iVar8 + 0x60c) + 0x150) = *DAT_00014604;
        }
      }
    }
    pcVar6 = (char *)FUN_00054aa0(DAT_00014634 /* "GSM_TRY" */);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      iVar12 = atoi(pcVar6);
      *DAT_00014638 = iVar12;
    }
    pcVar6 = (char *)FUN_00054aa0(DAT_0001463c /* "GSM_OUTC_NOANS_T" */);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      uVar7 = strtoul(pcVar6,(char **)0x0,0);
      puVar4 = DAT_00014640;
      *DAT_00014640 = uVar7;
      if (uVar7 - 1 < 9) {
        *puVar4 = 10;
      }
    }
    if (0 < (int)*DAT_00014640) {
      *DAT_00014638 = 0;
    }
    return;
  }
  iVar12 = strncmp(param_1,DAT_0001505c /* "SIMEXP" */,6);
  if (iVar12 == 0) {
    iVar12 = atoi(param_1 + 6);
    iVar12 = FUN_00022d38(iVar12 + -1);
    if (iVar12 == 0) {
      return;
    }
    FUN_00046690(*(undefined4 *)(iVar12 + 0x298),0);
    return;
  }
  iVar12 = strncmp(param_1,DAT_00015060 /* "CLIMIT" */,6);
  if (iVar12 == 0) {
    iVar12 = atoi(param_1 + 6);
    iVar12 = FUN_00022d38(iVar12 + -1);
    if (iVar12 == 0) {
      return;
    }
    FUN_00046b2c();
    return;
  }
  iVar12 = strncmp(param_1,DAT_00015064 /* "CCLIMIT" */,7);
  if (iVar12 == 0) {
    iVar12 = atoi(param_1 + 7);
    iVar12 = FUN_00022d38(iVar12 + -1);
    if (iVar12 == 0) {
      return;
    }
    puVar13 = *(undefined4 **)(iVar12 + 0x2a8);
    FUN_0001682c(puVar13,1);
    FUN_00045598(*puVar13);
    return;
  }
  iVar12 = strncmp(param_1,DAT_00015068 /* "SIMSET" */,6);
  piVar1 = DAT_00014728;
  if (iVar12 == 0) {
    for (iVar12 = 0; iVar12 < *piVar1; iVar12 = iVar12 + 1) {
      iVar10 = FUN_00022d38(iVar12);
      if (((iVar10 != 0) && (*(int *)(iVar10 + 0x298) != 0)) &&
         (pcVar6 = (char *)FUN_00031390(DAT_0001472c /* "L%d_EXP_DROP" */,*(int *)(iVar10 + 0x2ac) + 1),
         pcVar6 != (char *)0x0)) {
        iVar11 = atoi(pcVar6);
        *(int *)(*(int *)(iVar10 + 0x298) + 0x28) = iVar11;
      }
    }
    pcVar6 = (char *)FUN_00054aa0(DAT_00014730 /* "EXPIRY_M" */);
    if ((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) {
      iVar12 = atoi(pcVar6);
      *DAT_00014734 = iVar12;
    }
    pcVar6 = (char *)FUN_00054aa0(DAT_00014738 /* "EXPIRY_MODULE_DISABLE" */);
    if (pcVar6 == (char *)0x0) {
      return;
    }
    if (*pcVar6 == '\0') {
      return;
    }
    iVar12 = atoi(pcVar6);
    *DAT_0001473c = iVar12;
    return;
  }
  iVar12 = strncmp(param_1,DAT_0001506c /* "RRULE" */,5);
  if (iVar12 == 0) {
    FUN_00013990();
    return;
  }
  iVar12 = strncmp(param_1,DAT_00015070 /* "PSTNTL" */,6);
  if (iVar12 != 0) {
    iVar12 = strncmp(param_1,DAT_00015074 /* "VOIPTL" */,6);
    if (iVar12 == 0) {
      iVar12 = atoi(param_1 + 6);
      iVar12 = FUN_00022d38(iVar12 + -1);
      if (iVar12 == 0) {
        return;
      }
      FUN_00031d4c();
      return;
    }
    iVar12 = strncmp(param_1,DAT_00015078 /* "IMEI" */,4);
    if (iVar12 == 0) {
      FUN_00014a90();
      FUN_00013f50();
    }
    else {
      iVar12 = strncmp(param_1,DAT_0001507c /* "MEID" */,4);
      if (iVar12 != 0) {
        iVar12 = strncmp(param_1,DAT_00015080 /* "OPER" */,4);
        piVar3 = DAT_0001425c;
        piVar2 = DAT_00014258;
        piVar1 = DAT_00014254;
        if (iVar12 == 0) {
          for (iVar12 = 0; iVar12 < *piVar1; iVar12 = iVar12 + 1) {
            iVar10 = FUN_00022d38(iVar12);
            if (iVar10 != 0) {
              iVar10 = *(int *)(iVar10 + 0x60c);
              pcVar6 = (char *)FUN_00031390(DAT_00014260 /* "L%d_GSM_OPER_TYPE" */,iVar12 + 1);
              if (pcVar6 != (char *)0x0) {
                iVar11 = strcmp(pcVar6,DAT_00014264 /* "FIXED" */);
                if (iVar11 == 0) {
                  FUN_0004de34(iVar10,DAT_00014268 /* "GSMIdle" */);
                  *(undefined1 *)(iVar10 + 0x272) = 1;
                  FUN_000358d4(iVar10);
                }
                else if (*(char *)(iVar10 + 0x272) == '\x01') {
                  FUN_0004de34(iVar10,DAT_00014268 /* "GSMIdle" */,0,1,unaff_r4,unaff_r5,unaff_r6);
                  *(undefined1 *)(iVar10 + 0x272) = 0;
                  thunk_FUN_00054f38(*(undefined4 *)(iVar10 + 0x170));
                  FUN_00009d44(iVar10,DAT_0001426c /* "AT+COPS=0" */,DAT_00014270);
                }
              }
              if ((*piVar2 != 0) &&
                 (((pcVar6 = (char *)FUN_00031390(DAT_00014274 /* "L%d_GTRAT" */,iVar12 + 1), pcVar6 == (char *)0x0 ||
                   (iVar11 = atoi(pcVar6), iVar11 == 0)) ||
                  ((iVar11 == 1 || ((iVar11 == 2 || (iVar11 == 3)))))))) {
                FUN_00009d44(iVar10);
              }
              if (*piVar3 != 0) {
                FUN_00037660(iVar10);
              }
            }
          }
          return;
        }
        iVar12 = strncmp(param_1,DAT_00015084 /* "BST" */,3);
        if (iVar12 == 0) {
          FUN_0001495c();
          return;
        }
        iVar12 = strncmp(param_1,DAT_00015088 /* "SIPCODE" */,7);
        if (iVar12 == 0) {
          FUN_00030b44();
          return;
        }
        iVar12 = strncmp(param_1,DAT_0001508c /* "GSMFW" */,5);
        if (iVar12 == 0) {
          iVar12 = atoi(param_1 + 5);
          iVar12 = FUN_00022d38(iVar12 + -1);
          if (iVar12 == 0) {
            return;
          }
          if (*(int *)(*(int *)(iVar12 + 0x60c) + 0x1ac) < 1) {
            return;
          }
          FUN_00037518();
          return;
        }
        iVar12 = strncmp(param_1,DAT_00015090 /* "SMS" */,3);
        piVar1 = DAT_00015094;
        if (iVar12 == 0) {
          if (*DAT_00015094 != 0) {
            return;
          }
          iVar12 = FUN_000551cc(2000,0,DAT_00015098,DAT_0001509c /* "ata_restart" */);
          *piVar1 = iVar12;
          FUN_00055218(iVar12,0xffffffff);
          return;
        }
        iVar12 = strncmp(param_1,DAT_000150a0 /* "PLIST" */,5);
        piVar1 = DAT_000150a4;
        if (iVar12 == 0) {
          for (iVar12 = 0; iVar12 < *piVar1; iVar12 = iVar12 + 1) {
            iVar10 = FUN_00022d38(iVar12);
            if (iVar10 != 0) {
              FUN_00031a0c();
            }
          }
          return;
        }
        iVar12 = strncmp(param_1,DAT_000150a8 /* "VLIST" */,5);
        piVar1 = DAT_000150a4;
        if (iVar12 == 0) {
          for (iVar12 = 0; iVar12 < *piVar1; iVar12 = iVar12 + 1) {
            iVar10 = FUN_00022d38(iVar12);
            if (iVar10 != 0) {
              FUN_00031d4c();
            }
          }
          return;
        }
        return;
      }
    }
    uVar14 = DAT_000140fc;
    piVar1 = DAT_000140f8;
    for (iVar12 = 0; iVar12 < *piVar1; iVar12 = iVar12 + 1) {
      iVar10 = FUN_00022d38(iVar12);
      if (iVar10 != 0) {
        iVar11 = *(int *)(iVar10 + 0x60c);
        pcVar6 = (char *)FUN_00031390(DAT_00014100 /* "LINE%d_GSM_MEID" */,*(int *)(iVar10 + 0x2ac) + 1);
        if (((pcVar6 != (char *)0x0) && (*pcVar6 != '\0')) &&
           ((*(char **)(iVar10 + 0x6e0) == (char *)0x0 ||
            (iVar5 = strcmp(*(char **)(iVar10 + 0x6e0),pcVar6), iVar5 != 0)))) {
          FUN_0000afc0(iVar11);
          FUN_00013f8c(iVar10);
          thunk_FUN_00054f38(*(undefined4 *)(iVar11 + 0x988));
          *(undefined4 *)(iVar11 + 0x98c) = 0;
          FUN_00009da8(iVar11,DAT_00014104 /* "AT+CFUN=0" */,0xffffffff,DAT_00014108 /* "CFUN0" */,0,uVar14);
          *(undefined4 *)(iVar11 + 0x98c) = 1;
          FUN_00055218(*(undefined4 *)(iVar11 + 0x988),0xffffffff);
        }
      }
    }
    return;
  }
  iVar12 = atoi(param_1 + 6);
  iVar12 = FUN_00022d38(iVar12 + -1);
  if (iVar12 == 0) {
    return;
  }
  FUN_00031a0c();
  return;
}


