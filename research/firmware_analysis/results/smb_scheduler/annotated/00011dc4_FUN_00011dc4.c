/* 00011dc4 FUN_00011dc4 */

void FUN_00011dc4(int param_1)

{
  uint uVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  size_t sVar8;
  int *piVar9;
  undefined4 uVar10;
  uint uVar11;
  uint uVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 uVar15;
  int iVar16;
  int iVar17;
  undefined4 uVar18;
  bool bVar19;
  
  iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  do {
    if (iVar4 == 0) {
      return;
    }
    piVar5 = (int *)FUN_0001f184(iVar4);
    iVar6 = FUN_0000b500(piVar5[10] & 0xffff);
    if (((((iVar6 != 0) && (*(char *)(iVar6 + 0x1d) != '\0')) && (piVar5[0x17] == 0)) &&
        ((piVar5[0x19] == 0 && ((piVar5[10] & 0xffffU) != 0)))) &&
       (*(char *)((int)piVar5 + 0xa9) == '\0')) {
      iVar6 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
      piVar9 = (int *)0x0;
      uVar12 = 0;
      if (iVar6 != 0) {
        do {
          piVar7 = (int *)FUN_0001f184(iVar6);
          piVar13 = piVar9;
          uVar11 = uVar12;
          if (((((piVar7[0x17] == 0) && (piVar7[0x19] == 0)) &&
               ((piVar7[10] * 0x10000 == piVar5[10] * 0x10000 &&
                (((char)piVar7[0x22] != '\0' && (piVar7[0x1e] != 0)))))) &&
              (((uVar1 = (uint)piVar5[10] >> 0x10, uVar1 == 0 && ((int *)piVar5[0x18] != piVar7)) ||
               (uVar1 != (piVar7[0x25] & 0xffffU))))) &&
             ((uVar11 = piVar7[0x26], piVar13 = piVar7, piVar9 != (int *)0x0 &&
              (bVar19 = uVar11 < uVar12, piVar13 = piVar9, uVar11 = uVar12, bVar19)))) {
            piVar13 = piVar7;
          }
          iVar6 = FUN_0001f17c(iVar6);
          piVar9 = piVar13;
          uVar12 = uVar11;
        } while (iVar6 != 0);
        if (piVar13 != (int *)0x0) {
          piVar5[0x19] = 0;
          piVar13[0x19] = 0;
          FUN_000103d4(*(undefined4 *)(*piVar13 + 0x14),piVar13[10] & 0xffff,piVar13[9],0,
                       DAT_000129ec /* "SIM sleep 0" */);
          iVar6 = piVar13[0x26];
          uVar12 = iVar6 + 1;
          piVar13[0x17] = (int)piVar5;
          piVar13[0x26] = uVar12;
          if (0xffffffef < uVar12 && iVar6 != -0x11) {
            FUN_0000f3bc(param_1,piVar13[10] & 0xffff);
          }
          iVar6 = piVar5[10];
          *(char *)((int)piVar13 + 0x95) = (char)((uint)iVar6 >> 0x18);
          *(char *)(piVar5 + 0x27) = (char)piVar13[0x27];
          *(char *)(piVar13 + 0x25) = (char)((uint)iVar6 >> 0x10);
          piVar5[0x17] = (int)piVar13;
          piVar5[0x18] = (int)piVar13;
          FUN_00016058(piVar5,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar13[10] & 0xffff,piVar13[9],piVar5[9],
                       DAT_000129f0 /* "channel bind" */);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],*(undefined1 *)((int)piVar5 + 0x2e)
                       ,0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],*(undefined1 *)((int)piVar5 + 0x2e)
                       ,0x1e);
          if (*DAT_000129f4 != 0) {
            FUN_00011bcc(*(undefined4 *)(piVar5[0x17] + 0x24),DAT_000129f8);
            FUN_00011b58(*(undefined4 *)(piVar5[0x17] + 0x24),piVar5[9]);
          }
          cVar2 = (char)piVar5[0x27];
          if ((cVar2 == '\x02') && (*(int *)(piVar5[0x17] + 0x54) != 0)) {
            FUN_0001f944(0,DAT_00012a00 /* "_scheduler" */,DAT_00012a04 /* "scheduler.c" */,0x8b,DAT_000129fc /* "cli%d imei=%s" */,piVar5[9],
                         *(undefined4 *)(piVar5[0x17] + 0x54));
            pcVar14 = *(char **)(piVar5[0x17] + 0x54);
            sVar8 = strlen(pcVar14);
            FUN_00019d68(piVar5,0x2b,pcVar14,sVar8,1);
            *(undefined1 *)(piVar5 + 0x2a) = 5;
          }
          else {
            if (cVar2 == '\x01') {
              pcVar14 = (char *)0x0;
              uVar18 = 0x2a;
            }
            else {
              if (cVar2 != '\x03') goto LAB_000120f8;
              pcVar14 = *(char **)(piVar5[0x17] + 0x54);
              if (pcVar14 == (char *)0x0) {
                uVar18 = 0x2a;
              }
              else {
                strlen(pcVar14);
                uVar18 = 0x2b;
              }
            }
            FUN_00019d68(piVar5,uVar18,pcVar14);
          }
LAB_000120f8:
          uVar18 = 0xffffffff;
          iVar17 = -1;
          FUN_00019d68(piVar5,0x28,0,0,1);
          iVar6 = *(int *)(piVar5[0x17] + 0x90);
          if (iVar6 != 0) {
            uVar18 = *(undefined4 *)(iVar6 + 0x20);
            iVar17 = *(int *)(iVar6 + 0x1c);
          }
          FUN_0001f944(0,DAT_00012a00 /* "_scheduler" */,DAT_00012a04 /* "scheduler.c" */,0x8b,DAT_00012a08 /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,piVar5[9],
                       *(undefined4 *)(piVar5[0x17] + 0x78),*(undefined4 *)(piVar5[0x17] + 0x7c),
                       iVar17,uVar18,*(undefined1 *)(piVar5[0x17] + 0x80),
                       *(undefined1 *)(piVar5[0x17] + 0x81),*(undefined1 *)(piVar5[0x17] + 0x82),
                       *(undefined1 *)(piVar5[0x17] + 0x83));
          FUN_00019f4c(piVar5,0x2d,*(undefined4 *)(piVar5[0x17] + 0x78),
                       *(undefined4 *)(piVar5[0x17] + 0x7c),iVar17,uVar18,
                       *(undefined1 *)(piVar5[0x17] + 0x80),*(undefined1 *)(piVar5[0x17] + 0x81),
                       *(undefined1 *)(piVar5[0x17] + 0x82),*(undefined1 *)(piVar5[0x17] + 0x83),1);
          iVar6 = *(int *)(piVar5[0x17] + 0x78);
          iVar16 = piVar5[9];
LAB_00012964:
          uVar15 = *(undefined4 *)(param_1 + 0x14);
          if (iVar6 != -1) {
            iVar6 = FUN_00024538(iVar6,0x3c);
          }
          if (iVar17 == -1) {
            uVar10 = 0xffffffff;
          }
          else {
            uVar10 = FUN_00024538(iVar17,0x3c);
          }
          FUN_00010890(uVar15,iVar16,iVar6,uVar10,uVar18,0,0,0);
          goto LAB_000129d0;
        }
      }
      iVar6 = piVar5[0x18];
      if (((iVar6 != 0) && (*(int *)(iVar6 + 0x78) != 0)) && (*(int *)(iVar6 + 0x5c) == 0)) {
        for (iVar6 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar6 != 0;
            iVar6 = FUN_0001f17c(iVar6)) {
          piVar9 = (int *)FUN_0001f184(iVar6);
          if (((((piVar9 != piVar5) && (piVar9[0x17] == 0)) &&
               ((iVar17 = piVar9[0x18], iVar17 != 0 &&
                ((piVar5[0x18] != iVar17 && (*(int *)(iVar17 + 0x5c) == 0)))))) &&
              (*(char *)(iVar17 + 0x88) != '\0')) &&
             ((*(int *)(iVar17 + 0x78) != 0 && (piVar9[0x19] == 0)))) {
            if ((piVar9[10] * 0x10000 == piVar5[10] * 0x10000) &&
               (((uVar12 = (uint)piVar5[10] >> 0x10, uVar12 == 0 ||
                 (uVar11 = (uint)piVar9[10] >> 0x10, uVar11 != uVar12)) || (uVar11 == 0)))) {
              if ((iVar17 != 0) && (piVar5[0x18] != 0)) {
                piVar5[0x19] = 0;
                *(undefined4 *)(iVar17 + 100) = 0;
                piVar5[0x17] = iVar17;
                uVar18 = DAT_000129ec /* "SIM sleep 0" */;
                FUN_000103d4(*(undefined4 *)(*piVar5 + 0x14),piVar5[10] & 0xffff,
                             *(undefined4 *)(iVar17 + 0x24),0,DAT_000129ec /* "SIM sleep 0" */);
                *(int **)(piVar5[0x17] + 0x5c) = piVar5;
                iVar6 = piVar5[0x17];
                iVar16 = piVar5[10];
                iVar17 = *(int *)(iVar6 + 0x98);
                uVar12 = iVar17 + 1;
                *(char *)(iVar6 + 0x95) = (char)((uint)iVar16 >> 0x18);
                *(undefined1 *)(piVar5 + 0x27) = *(undefined1 *)(iVar6 + 0x9c);
                *(char *)(iVar6 + 0x94) = (char)((uint)iVar16 >> 0x10);
                *(uint *)(iVar6 + 0x98) = uVar12;
                if (0xffffffef < uVar12 && iVar17 != -0x11) {
                  FUN_0000f3bc(param_1,piVar5[10] & 0xffff);
                }
                thunk_FUN_00023bac(piVar5[7]);
                iVar6 = piVar5[0x18];
                piVar9[0x19] = 0;
                *(undefined4 *)(iVar6 + 100) = 0;
                piVar9[0x17] = iVar6;
                FUN_000103d4(*(undefined4 *)(*piVar9 + 0x14),piVar9[10] & 0xffff,
                             *(undefined4 *)(iVar6 + 0x24),0,uVar18);
                *(int **)(piVar9[0x17] + 0x5c) = piVar9;
                iVar6 = piVar9[0x17];
                iVar17 = piVar9[10];
                iVar16 = *(int *)(iVar6 + 0x98);
                uVar12 = iVar16 + 1;
                *(char *)(iVar6 + 0x95) = (char)((uint)iVar17 >> 0x18);
                *(uint *)(iVar6 + 0x98) = uVar12;
                *(char *)(iVar6 + 0x94) = (char)((uint)iVar17 >> 0x10);
                if (0xffffffef < uVar12 && iVar16 != -0x11) {
                  FUN_0000f3bc(param_1,piVar9[10] & 0xffff);
                }
                thunk_FUN_00023bac(piVar9[7]);
                iVar6 = piVar9[0x17];
                uVar3 = *(undefined1 *)(iVar6 + 0x9c);
                piVar5[0x18] = piVar5[0x17];
                piVar9[0x18] = iVar6;
                *(undefined1 *)(piVar9 + 0x27) = uVar3;
                FUN_00016058(piVar5,1);
                FUN_00016058(piVar9,1);
                uVar18 = DAT_000129f0 /* "channel bind" */;
                FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar5[10] & 0xffff,
                             *(undefined4 *)(piVar5[0x17] + 0x24),piVar5[9],DAT_000129f0 /* "channel bind" */);
                piVar13 = DAT_000129f4;
                FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar9[10] & 0xffff,
                             *(undefined4 *)(piVar9[0x17] + 0x24),piVar9[9],uVar18);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],
                             *(undefined1 *)((int)piVar5 + 0x2e),0x14);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar5[9],
                             *(undefined1 *)((int)piVar5 + 0x2e),0x1e);
                if (*piVar13 != 0) {
                  FUN_00011b58(*(undefined4 *)(piVar5[0x17] + 0x24),piVar5[9]);
                  FUN_00011b58(*(undefined4 *)(piVar9[0x17] + 0x24),piVar9[9]);
                  if (*piVar13 != 0) {
                    FUN_00011bcc(*(undefined4 *)(piVar5[0x17] + 0x24),DAT_000129f8);
                  }
                }
                cVar2 = (char)piVar5[0x27];
                if ((cVar2 == '\x02') && (*(int *)(piVar5[0x17] + 0x54) != 0)) {
                  FUN_0001f944(0,DAT_00012a00 /* "_scheduler" */,DAT_00012a04 /* "scheduler.c" */,0x9c,DAT_000129fc /* "cli%d imei=%s" */,piVar5[9],
                               *(undefined4 *)(piVar5[0x17] + 0x54));
                  pcVar14 = *(char **)(piVar5[0x17] + 0x54);
                  sVar8 = strlen(pcVar14);
                  FUN_00019d68(piVar5,0x2b,pcVar14,sVar8,1);
                  *(undefined1 *)(piVar5 + 0x2a) = 5;
                }
                else {
                  if (cVar2 == '\x01') {
                    pcVar14 = (char *)0x0;
                    uVar18 = 0x2a;
                  }
                  else {
                    if (cVar2 != '\x03') goto LAB_000125cc;
                    pcVar14 = *(char **)(piVar5[0x17] + 0x54);
                    if (pcVar14 == (char *)0x0) {
                      uVar18 = 0x2a;
                    }
                    else {
                      strlen(pcVar14);
                      uVar18 = 0x2b;
                    }
                  }
                  FUN_00019d68(piVar5,uVar18,pcVar14);
                }
LAB_000125cc:
                uVar18 = 0xffffffff;
                iVar17 = -1;
                FUN_00019d68(piVar5,0x28,0,0,1);
                iVar6 = *(int *)(piVar5[0x17] + 0x90);
                if (iVar6 != 0) {
                  uVar18 = *(undefined4 *)(iVar6 + 0x20);
                  iVar17 = *(int *)(iVar6 + 0x1c);
                }
                FUN_0001f944(0,DAT_00012a00 /* "_scheduler" */,DAT_00012a04 /* "scheduler.c" */,0x9c,DAT_00012a08 /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,piVar5[9],
                             *(undefined4 *)(piVar5[0x17] + 0x78),
                             *(undefined4 *)(piVar5[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar5[0x17] + 0x80),
                             *(undefined1 *)(piVar5[0x17] + 0x81),
                             *(undefined1 *)(piVar5[0x17] + 0x82),
                             *(undefined1 *)(piVar5[0x17] + 0x83));
                FUN_00019f4c(piVar5,0x2d,*(undefined4 *)(piVar5[0x17] + 0x78),
                             *(undefined4 *)(piVar5[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar5[0x17] + 0x80),
                             *(undefined1 *)(piVar5[0x17] + 0x81),
                             *(undefined1 *)(piVar5[0x17] + 0x82),
                             *(undefined1 *)(piVar5[0x17] + 0x83),1);
                iVar6 = *(int *)(piVar5[0x17] + 0x78);
                iVar16 = piVar5[9];
                uVar15 = *(undefined4 *)(param_1 + 0x14);
                if (iVar6 != -1) {
                  iVar6 = FUN_00024538(iVar6,0x3c);
                }
                if (iVar17 == -1) {
                  uVar10 = 0xffffffff;
                }
                else {
                  uVar10 = FUN_00024538(iVar17,0x3c);
                }
                FUN_00010890(uVar15,iVar16,iVar6,uVar10,uVar18,0,0,0);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar9[9],
                             *(undefined1 *)((int)piVar9 + 0x2e),0x14);
                FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar9[9],
                             *(undefined1 *)((int)piVar9 + 0x2e),0x1e);
                if (*piVar13 != 0) {
                  FUN_00011bcc(*(undefined4 *)(piVar9[0x17] + 0x24),DAT_000129f8);
                }
                cVar2 = (char)piVar9[0x27];
                if ((cVar2 == '\x02') && (*(int *)(piVar9[0x17] + 0x54) != 0)) {
                  FUN_0001f944(0,DAT_00012a00 /* "_scheduler" */,DAT_00012a04 /* "scheduler.c" */,0x9c,DAT_000129fc /* "cli%d imei=%s" */,piVar9[9],
                               *(undefined4 *)(piVar9[0x17] + 0x54));
                  pcVar14 = *(char **)(piVar9[0x17] + 0x54);
                  sVar8 = strlen(pcVar14);
                  FUN_00019d68(piVar9,0x2b,pcVar14,sVar8,1);
                  *(undefined1 *)(piVar9 + 0x2a) = 5;
                }
                else {
                  if (cVar2 == '\x01') {
                    pcVar14 = (char *)0x0;
                    uVar18 = 0x2a;
                  }
                  else {
                    if (cVar2 != '\x03') goto LAB_00012858;
                    pcVar14 = *(char **)(piVar9[0x17] + 0x54);
                    if (pcVar14 == (char *)0x0) {
                      uVar18 = 0x2a;
                    }
                    else {
                      strlen(pcVar14);
                      uVar18 = 0x2b;
                    }
                  }
                  FUN_00019d68(piVar9,uVar18,pcVar14);
                }
LAB_00012858:
                uVar18 = 0xffffffff;
                iVar17 = -1;
                FUN_00019d68(piVar9,0x28,0,0,1);
                iVar6 = *(int *)(piVar9[0x17] + 0x90);
                if (iVar6 != 0) {
                  uVar18 = *(undefined4 *)(iVar6 + 0x20);
                  iVar17 = *(int *)(iVar6 + 0x1c);
                }
                FUN_0001f944(0,DAT_00012a00 /* "_scheduler" */,DAT_00012a04 /* "scheduler.c" */,0x9c,DAT_00012a08 /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,piVar9[9],
                             *(undefined4 *)(piVar9[0x17] + 0x78),
                             *(undefined4 *)(piVar9[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar9[0x17] + 0x80),
                             *(undefined1 *)(piVar9[0x17] + 0x81),
                             *(undefined1 *)(piVar9[0x17] + 0x82),
                             *(undefined1 *)(piVar9[0x17] + 0x83));
                FUN_00019f4c(piVar9,0x2d,*(undefined4 *)(piVar9[0x17] + 0x78),
                             *(undefined4 *)(piVar9[0x17] + 0x7c),iVar17,uVar18,
                             *(undefined1 *)(piVar9[0x17] + 0x80),
                             *(undefined1 *)(piVar9[0x17] + 0x81),
                             *(undefined1 *)(piVar9[0x17] + 0x82),
                             *(undefined1 *)(piVar9[0x17] + 0x83),1);
                iVar6 = *(int *)(piVar9[0x17] + 0x78);
                iVar16 = piVar9[9];
                goto LAB_00012964;
              }
              break;
            }
          }
        }
      }
    }
LAB_000129d0:
    iVar4 = FUN_0001f17c(iVar4);
  } while( true );
}


