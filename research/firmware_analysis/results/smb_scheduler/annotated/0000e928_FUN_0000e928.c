/* 0000e928 FUN_0000e928 */

void FUN_0000e928(uint *param_1,int param_2)

{
  tm *ptVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  undefined4 uVar15;
  time_t local_a0;
  char acStack_9c [128];
  
  local_a0 = time((time_t *)0x0);
  ptVar1 = localtime(&local_a0);
  FUN_0001f944(0,DAT_0000f2d8 /* "group_sch_set" */,DAT_0000f2dc /* "group.c" */,DAT_0000f2e0,DAT_0000f2d4 /* "group%d l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d" */,*param_1,ptVar1->tm_wday,
               ptVar1->tm_hour,ptVar1->tm_min);
  for (iVar2 = FUN_0001f16c(param_1[0xb]); iVar2 != 0; iVar2 = FUN_0001f17c(iVar2)) {
    puVar3 = (uint *)FUN_0001f184(iVar2);
    if (*puVar3 == ptVar1->tm_wday) {
      uVar6 = puVar3[1];
      uVar4 = puVar3[2];
      if (uVar6 != uVar4) {
        if ((ptVar1->tm_hour == uVar6) && (puVar3[3] <= (uint)ptVar1->tm_min)) {
          *(undefined1 *)((int)param_1 + 0x1d) = 1;
          thunk_FUN_00023bac(param_1[2]);
          uVar4 = (puVar3[4] * 0x3c + (puVar3[2] - ptVar1->tm_hour) * 0xe10 +
                  (0x3c - ptVar1->tm_min) * 0x3c) - 0xe10;
          piVar5 = (int *)param_1[2];
          *piVar5 = uVar4 * 1000;
          param_1[9] = uVar4;
          FUN_00023df8(piVar5,0xffffffff);
          if (param_2 != 0) {
            FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4 /* "scheduler start" */);
            sprintf(acStack_9c,DAT_0000f2e8 /* "schedule %02d:%02d-%02d:%02d work %d" */,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
            FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
          }
          uVar6 = *param_1;
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar8 = ptVar1->tm_min;
          uVar9 = *puVar3;
          uVar10 = puVar3[1];
          uVar11 = puVar3[3];
          uVar12 = puVar3[2];
          uVar14 = puVar3[4];
          uVar13 = DAT_0000f2f0;
          uVar15 = DAT_0000f2ec /* "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d" */;
          goto LAB_0000f2ac;
        }
        if (uVar6 != uVar4) {
          if ((ptVar1->tm_hour == uVar4) && ((uint)ptVar1->tm_min < puVar3[4])) {
            *(undefined1 *)((int)param_1 + 0x1d) = 1;
            thunk_FUN_00023bac(param_1[2]);
            iVar2 = puVar3[4] - ptVar1->tm_min;
            uVar4 = iVar2 * 0x3c;
            piVar5 = (int *)param_1[2];
            *piVar5 = iVar2 * 60000;
            param_1[9] = uVar4;
            FUN_00023df8(piVar5,0xffffffff);
            if (param_2 != 0) {
              FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4 /* "scheduler start" */);
              sprintf(acStack_9c,DAT_0000f2e8 /* "schedule %02d:%02d-%02d:%02d work %d" */,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
              FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
            }
            uVar6 = *param_1;
            iVar2 = ptVar1->tm_wday;
            iVar7 = ptVar1->tm_hour;
            iVar8 = ptVar1->tm_min;
            uVar9 = *puVar3;
            uVar10 = puVar3[1];
            uVar11 = puVar3[3];
            uVar12 = puVar3[2];
            uVar14 = puVar3[4];
            uVar13 = DAT_0000f2f4;
            uVar15 = DAT_0000f2ec /* "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d" */;
            goto LAB_0000f2ac;
          }
          if (uVar6 != uVar4) {
            if ((uVar6 < (uint)ptVar1->tm_hour) && ((uint)ptVar1->tm_hour < uVar4)) {
              *(undefined1 *)((int)param_1 + 0x1d) = 1;
              thunk_FUN_00023bac(param_1[2]);
              uVar4 = (puVar3[4] * 0x3c + (puVar3[2] - ptVar1->tm_hour) * 0xe10 +
                      (0x3c - ptVar1->tm_min) * 0x3c) - 0xe10;
              piVar5 = (int *)param_1[2];
              *piVar5 = uVar4 * 1000;
              param_1[9] = uVar4;
              FUN_00023df8(piVar5,0xffffffff);
              if (param_2 != 0) {
                FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4 /* "scheduler start" */);
                sprintf(acStack_9c,DAT_0000f2e8 /* "schedule %02d:%02d-%02d:%02d work %d" */,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
                FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
              }
              uVar6 = *param_1;
              iVar2 = ptVar1->tm_wday;
              iVar7 = ptVar1->tm_hour;
              iVar8 = ptVar1->tm_min;
              uVar9 = *puVar3;
              uVar10 = puVar3[1];
              uVar11 = puVar3[3];
              uVar12 = puVar3[2];
              uVar14 = puVar3[4];
              uVar13 = DAT_0000f2f8;
              uVar15 = DAT_0000f2ec /* "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d" */;
              goto LAB_0000f2ac;
            }
            if (uVar6 != uVar4) goto LAB_0000ef14;
          }
        }
      }
      if (((ptVar1->tm_hour == uVar6) && (puVar3[3] <= (uint)ptVar1->tm_min)) &&
         ((uint)ptVar1->tm_min < puVar3[4])) {
        *(undefined1 *)((int)param_1 + 0x1d) = 1;
        thunk_FUN_00023bac(param_1[2]);
        iVar2 = puVar3[4] - ptVar1->tm_min;
        uVar4 = iVar2 * 0x3c;
        piVar5 = (int *)param_1[2];
        *piVar5 = iVar2 * 60000;
        param_1[9] = uVar4;
        FUN_00023df8(piVar5,0xffffffff);
        if (param_2 != 0) {
          FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,DAT_0000f2e4 /* "scheduler start" */);
          sprintf(acStack_9c,DAT_0000f2e8 /* "schedule %02d:%02d-%02d:%02d work %d" */,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
          FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
        }
        uVar6 = *param_1;
        iVar2 = ptVar1->tm_wday;
        iVar7 = ptVar1->tm_hour;
        iVar8 = ptVar1->tm_min;
        uVar9 = *puVar3;
        uVar10 = puVar3[1];
        uVar11 = puVar3[3];
        uVar12 = puVar3[2];
        uVar14 = puVar3[4];
        uVar13 = DAT_0000f2fc;
        uVar15 = DAT_0000f2ec /* "group%d active l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d work_int=%d" */;
        goto LAB_0000f2ac;
      }
    }
LAB_0000ef14:
  }
  *(undefined1 *)((int)param_1 + 0x1d) = 0;
  iVar2 = FUN_0001f16c(param_1[0xb]);
  do {
    if (iVar2 == 0) {
      return;
    }
    puVar3 = (uint *)FUN_0001f184(iVar2);
    uVar4 = *puVar3;
    uVar6 = ptVar1->tm_wday;
    if (uVar4 == uVar6) {
      uVar4 = ptVar1->tm_hour;
      uVar6 = puVar3[1];
      if (uVar4 < uVar6) {
        uVar4 = (puVar3[3] * 0x3c + (uVar6 - uVar4) * 0xe10 + (0x3c - ptVar1->tm_min) * 0x3c) -
                0xe10;
        thunk_FUN_00023bac(param_1[3]);
        piVar5 = (int *)param_1[3];
        *piVar5 = uVar4 * 1000;
        FUN_00023df8(piVar5,0xffffffff);
        if (param_2 != 0) {
          sprintf(acStack_9c,DAT_0000f300 /* "next schedule %02d:%02d-%02d:%02d wait %d" */,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
          FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
        }
        uVar6 = *param_1;
        iVar2 = ptVar1->tm_wday;
        iVar7 = ptVar1->tm_hour;
        iVar8 = ptVar1->tm_min;
        uVar9 = *puVar3;
        uVar10 = puVar3[1];
        uVar11 = puVar3[3];
        uVar12 = puVar3[2];
        uVar14 = puVar3[4];
        uVar13 = DAT_0000f308;
        uVar15 = DAT_0000f304 /* "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d" */;
LAB_0000f2ac:
        FUN_0001f944(0,DAT_0000f2d8 /* "group_sch_set" */,DAT_0000f2dc /* "group.c" */,uVar13,uVar15,uVar6,iVar2,iVar7,iVar8,uVar9,uVar10,
                     uVar11,uVar12,uVar14,uVar4);
        return;
      }
      if (uVar4 == uVar6) {
        if ((uint)ptVar1->tm_min < puVar3[3]) {
          iVar2 = puVar3[3] - ptVar1->tm_min;
          uVar4 = iVar2 * 0x3c;
          thunk_FUN_00023bac(param_1[3]);
          piVar5 = (int *)param_1[3];
          *piVar5 = iVar2 * 60000;
          FUN_00023df8(piVar5,0xffffffff);
          if (param_2 != 0) {
            sprintf(acStack_9c,DAT_0000f300 /* "next schedule %02d:%02d-%02d:%02d wait %d" */,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
            FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
          }
          uVar6 = *param_1;
          iVar2 = ptVar1->tm_wday;
          iVar7 = ptVar1->tm_hour;
          iVar8 = ptVar1->tm_min;
          uVar9 = *puVar3;
          uVar10 = puVar3[1];
          uVar11 = puVar3[3];
          uVar12 = puVar3[2];
          uVar14 = puVar3[4];
          uVar13 = DAT_0000f30c;
          uVar15 = DAT_0000f304 /* "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d" */;
          goto LAB_0000f2ac;
        }
      }
    }
    else if (uVar6 < uVar4) {
      uVar4 = (0x3c - ptVar1->tm_min) * 0x3c + (0x17 - ptVar1->tm_hour) * 0xe10 +
              puVar3[3] * 0x3c + puVar3[1] * 0xe10 + (uVar4 - uVar6) * 0x15180 + -0x15180;
      thunk_FUN_00023bac(param_1[3]);
      piVar5 = (int *)param_1[3];
      *piVar5 = uVar4 * 1000;
      FUN_00023df8(piVar5,0xffffffff);
      if (param_2 != 0) {
        sprintf(acStack_9c,DAT_0000f300 /* "next schedule %02d:%02d-%02d:%02d wait %d" */,puVar3[1],puVar3[3],puVar3[2],puVar3[4],uVar4);
        FUN_000103d4(*(undefined4 *)(param_1[1] + 0x14),*param_1 & 0xffff,0,0,acStack_9c);
      }
      uVar6 = *param_1;
      iVar2 = ptVar1->tm_wday;
      iVar7 = ptVar1->tm_hour;
      iVar8 = ptVar1->tm_min;
      uVar9 = *puVar3;
      uVar10 = puVar3[1];
      uVar11 = puVar3[3];
      uVar12 = puVar3[2];
      uVar14 = puVar3[4];
      uVar13 = DAT_0000f310;
      uVar15 = DAT_0000f304 /* "group%d inactive l_time->tm_wday=%d l_time->tm_hour=%d l_time->tm_min=%d, sch->day=%d sch->start_h=%d sch->start_m=%d sch->end_h=%d sch->end_min=%d waiting_int=%d" */;
      goto LAB_0000f2ac;
    }
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


