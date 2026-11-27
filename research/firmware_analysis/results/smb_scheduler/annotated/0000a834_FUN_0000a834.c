/* 0000a834 FUN_0000a834 */

void FUN_0000a834(int *param_1,int param_2)

{
  tm *ptVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int *piVar5;
  uint *puVar6;
  int extraout_r2;
  int iVar7;
  int extraout_r2_00;
  int extraout_r2_01;
  int extraout_r2_02;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined4 uVar19;
  uint uVar20;
  int iVar21;
  uint uVar22;
  undefined1 uVar23;
  bool bVar24;
  time_t local_a0;
  char acStack_9c [128];
  
  local_a0 = time((time_t *)0x0);
  ptVar1 = localtime(&local_a0);
  param_1[0x24] = 0;
  *(undefined1 *)(param_1 + 0x22) = 1;
  if (param_1[0x21] != 0) {
    for (iVar2 = FUN_0001f16c(); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2)) {
      piVar3 = (int *)FUN_0001f184(iVar2);
      if ((piVar3 != (int *)0x0) && (*piVar3 == ptVar1->tm_wday)) {
        uVar20 = piVar3[1];
        uVar4 = piVar3[2];
        if (uVar20 != uVar4) {
          if ((ptVar1->tm_hour == uVar20) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) {
            iVar2 = piVar3[4] * 0x3c + (uVar4 - uVar20) * 0xe10 + (0x3c - ptVar1->tm_min) * 0x3c +
                    -0xe0e;
            thunk_FUN_00023bac(param_1[0x23]);
            piVar5 = (int *)param_1[0x23];
            *piVar5 = iVar2 * 1000;
            FUN_00023df8(piVar5,0xffffffff);
            bVar24 = param_2 != 0;
            if (bVar24) {
              piVar3[7] = piVar3[5];
            }
            param_1[0x24] = (int)piVar3;
            iVar7 = extraout_r2;
            if (bVar24) {
              iVar7 = piVar3[6];
            }
            if (bVar24) {
              piVar3[8] = iVar7;
            }
            if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
              *(undefined1 *)(param_1 + 0x22) = 0;
            }
            FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                         DAT_0000b324 /* "SIM scheduler start" */);
            snprintf(acStack_9c,0x80,DAT_0000b328 /* "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d" */,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                     *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18));
            FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                         acStack_9c);
            iVar7 = param_1[9];
            iVar10 = ptVar1->tm_wday;
            iVar11 = ptVar1->tm_hour;
            iVar12 = ptVar1->tm_min;
            iVar13 = *piVar3;
            iVar14 = piVar3[1];
            iVar15 = piVar3[3];
            iVar16 = piVar3[2];
            iVar17 = piVar3[4];
            iVar18 = piVar3[7];
            uVar23 = (undefined1)param_1[0x22];
            iVar21 = piVar3[8];
            uVar19 = DAT_0000b338;
            goto LAB_0000af84;
          }
          if (uVar20 != uVar4) {
            if ((ptVar1->tm_hour == uVar4) && ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
              thunk_FUN_00023bac(param_1[0x23]);
              iVar2 = (piVar3[4] - ptVar1->tm_min) * 0x3c + 2;
              piVar5 = (int *)param_1[0x23];
              *piVar5 = iVar2 * 1000;
              FUN_00023df8(piVar5,0xffffffff);
              bVar24 = param_2 != 0;
              if (bVar24) {
                piVar3[7] = piVar3[5];
              }
              param_1[0x24] = (int)piVar3;
              iVar7 = extraout_r2_00;
              if (bVar24) {
                iVar7 = piVar3[6];
              }
              if (bVar24) {
                piVar3[8] = iVar7;
              }
              if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
                *(undefined1 *)(param_1 + 0x22) = 0;
              }
              FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                           DAT_0000b324 /* "SIM scheduler start" */);
              snprintf(acStack_9c,0x80,DAT_0000b328 /* "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d" */,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                       *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18));
              FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                           acStack_9c);
              iVar7 = param_1[9];
              iVar10 = ptVar1->tm_wday;
              iVar11 = ptVar1->tm_hour;
              iVar12 = ptVar1->tm_min;
              iVar13 = *piVar3;
              iVar14 = piVar3[1];
              iVar15 = piVar3[3];
              iVar16 = piVar3[2];
              iVar17 = piVar3[4];
              iVar18 = piVar3[7];
              uVar23 = (undefined1)param_1[0x22];
              iVar21 = piVar3[8];
              uVar19 = DAT_0000b33c;
              goto LAB_0000af84;
            }
            if (uVar20 != uVar4) {
              if ((uVar20 < (uint)ptVar1->tm_hour) && ((uint)ptVar1->tm_hour < uVar4)) {
                thunk_FUN_00023bac(param_1[0x23]);
                iVar2 = piVar3[4] * 0x3c + (piVar3[2] - ptVar1->tm_hour) * 0xe10 +
                        (0x3c - ptVar1->tm_min) * 0x3c + -0xe0e;
                piVar5 = (int *)param_1[0x23];
                *piVar5 = iVar2 * 1000;
                FUN_00023df8(piVar5,0xffffffff);
                bVar24 = param_2 != 0;
                if (bVar24) {
                  piVar3[7] = piVar3[5];
                }
                param_1[0x24] = (int)piVar3;
                iVar7 = extraout_r2_01;
                if (bVar24) {
                  iVar7 = piVar3[6];
                }
                if (bVar24) {
                  piVar3[8] = iVar7;
                }
                if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
                  *(undefined1 *)(param_1 + 0x22) = 0;
                }
                FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                             DAT_0000b324 /* "SIM scheduler start" */);
                snprintf(acStack_9c,0x80,DAT_0000b328 /* "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d" */,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                         *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18)
                        );
                FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                             acStack_9c);
                iVar7 = param_1[9];
                iVar10 = ptVar1->tm_wday;
                iVar11 = ptVar1->tm_hour;
                iVar12 = ptVar1->tm_min;
                iVar13 = *piVar3;
                iVar14 = piVar3[1];
                iVar15 = piVar3[3];
                iVar16 = piVar3[2];
                iVar17 = piVar3[4];
                iVar18 = piVar3[7];
                uVar23 = (undefined1)param_1[0x22];
                iVar21 = piVar3[8];
                uVar19 = DAT_0000b340;
                goto LAB_0000af84;
              }
              if (uVar20 != uVar4) goto LAB_0000af94;
            }
          }
        }
        if (((ptVar1->tm_hour == uVar20) && ((uint)piVar3[3] <= (uint)ptVar1->tm_min)) &&
           ((uint)ptVar1->tm_min < (uint)piVar3[4])) {
          thunk_FUN_00023bac(param_1[0x23]);
          iVar2 = (piVar3[4] - ptVar1->tm_min) * 0x3c + 2;
          piVar5 = (int *)param_1[0x23];
          *piVar5 = iVar2 * 1000;
          FUN_00023df8(piVar5,0xffffffff);
          bVar24 = param_2 != 0;
          if (bVar24) {
            piVar3[7] = piVar3[5];
          }
          param_1[0x24] = (int)piVar3;
          iVar7 = extraout_r2_02;
          if (bVar24) {
            iVar7 = piVar3[6];
          }
          if (bVar24) {
            piVar3[8] = iVar7;
          }
          if ((piVar3[7] == 0) || (piVar3[8] == 0)) {
            *(undefined1 *)(param_1 + 0x22) = 0;
          }
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,
                       DAT_0000b324 /* "SIM scheduler start" */);
          snprintf(acStack_9c,0x80,DAT_0000b328 /* "SIM schedule %02d:%02d-%02d:%02d work %d limit_t %d limit_c %d" */,piVar3[1],piVar3[3],piVar3[2],piVar3[4],iVar2,
                   *(undefined4 *)(param_1[0x24] + 0x14),*(undefined4 *)(param_1[0x24] + 0x18));
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          iVar7 = param_1[9];
          uVar19 = 0x1b8;
          iVar10 = ptVar1->tm_wday;
          iVar11 = ptVar1->tm_hour;
          iVar12 = ptVar1->tm_min;
          iVar13 = *piVar3;
          iVar14 = piVar3[1];
          iVar15 = piVar3[3];
          iVar16 = piVar3[2];
          iVar17 = piVar3[4];
          iVar18 = piVar3[7];
          uVar23 = (undefined1)param_1[0x22];
          iVar21 = piVar3[8];
LAB_0000af84:
          FUN_0001f944(0,DAT_0000b330 /* "sim_sch_set" */,DAT_0000b334 /* "dev.c" */,uVar19,DAT_0000b32c /* "dev%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d rm_time=%d rm_count=%d cli->active=%d" */,iVar7,iVar10,iVar11,iVar12,
                       iVar13,iVar14,iVar15,iVar16,iVar17,iVar2,iVar18,iVar21,uVar23);
          return;
        }
      }
LAB_0000af94:
    }
    for (iVar2 = FUN_0001f16c(param_1[0x21]); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2)) {
      puVar6 = (uint *)FUN_0001f184(iVar2);
      if ((puVar6 == (uint *)0x0) || (*puVar6 != ptVar1->tm_wday)) {
        if ((uint)ptVar1->tm_wday < *puVar6) {
          iVar2 = (0x3c - ptVar1->tm_min) * 0x3c + (0x17 - ptVar1->tm_hour) * 0xe10 +
                  puVar6[3] * 0x3c + puVar6[1] * 0xe10 + (*puVar6 - ptVar1->tm_wday) * 0x15180 +
                  -0x1517e;
          piVar3 = (int *)param_1[0x23];
          *piVar3 = iVar2 * 1000;
          FUN_00023df8(piVar3,0xffffffff);
          snprintf(acStack_9c,0x80,DAT_0000b344 /* "SIM next schedule %02d:%02d-%02d:%02d wait %d" */,puVar6[1],puVar6[3],puVar6[2],puVar6[4],iVar2);
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          return;
        }
      }
      else {
        if ((uint)ptVar1->tm_hour < puVar6[1]) {
          thunk_FUN_00023bac(param_1[0x23]);
          iVar12 = puVar6[3] * 0x3c + (puVar6[1] - ptVar1->tm_hour) * 0xe10 +
                   (0x3c - ptVar1->tm_min) * 0x3c + -0xe0e;
          piVar3 = (int *)param_1[0x23];
          *piVar3 = iVar12 * 1000;
          FUN_00023df8(piVar3,0xffffffff);
          snprintf(acStack_9c,0x80,DAT_0000b344 /* "SIM next schedule %02d:%02d-%02d:%02d wait %d" */,puVar6[1],puVar6[3],puVar6[2],puVar6[4],iVar12);
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          iVar11 = param_1[9];
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar10 = ptVar1->tm_min;
          uVar4 = *puVar6;
          uVar20 = puVar6[1];
          uVar8 = puVar6[3];
          uVar9 = puVar6[2];
          uVar22 = puVar6[4];
          uVar19 = 0x1c8;
LAB_0000b210:
          FUN_0001f944(0,DAT_0000b330 /* "sim_sch_set" */,DAT_0000b334 /* "dev.c" */,uVar19,DAT_0000b348 /* "dev%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d" */,iVar11,iVar2,iVar7,iVar10,
                       uVar4,uVar20,uVar8,uVar9,uVar22,iVar12);
          return;
        }
        if ((ptVar1->tm_hour == puVar6[1]) && ((uint)ptVar1->tm_min < puVar6[3])) {
          thunk_FUN_00023bac(param_1[0x23]);
          iVar12 = (puVar6[3] - ptVar1->tm_min) * 0x3c + 2;
          piVar3 = (int *)param_1[0x23];
          *piVar3 = iVar12 * 1000;
          FUN_00023df8(piVar3,0xffffffff);
          snprintf(acStack_9c,0x80,DAT_0000b344 /* "SIM next schedule %02d:%02d-%02d:%02d wait %d" */,puVar6[1],puVar6[3],puVar6[2],puVar6[4],iVar12);
          FUN_000103d4(*(undefined4 *)(*param_1 + 0x14),param_1[10] & 0xffff,param_1[9],0,acStack_9c
                      );
          iVar11 = param_1[9];
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar10 = ptVar1->tm_min;
          uVar4 = *puVar6;
          uVar20 = puVar6[1];
          uVar8 = puVar6[3];
          uVar9 = puVar6[2];
          uVar22 = puVar6[4];
          uVar19 = DAT_0000b34c;
          goto LAB_0000b210;
        }
      }
    }
  }
  return;
}


