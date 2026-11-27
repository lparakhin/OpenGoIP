/* 00012a54 FUN_00012a54 */

void FUN_00012a54(int param_1)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  size_t sVar7;
  int *piVar8;
  undefined4 uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  int iVar15;
  int iVar16;
  undefined4 uVar17;
  bool bVar18;
  
  thunk_FUN_00023bac(*(undefined4 *)(param_1 + 0x1c));
  iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  do {
    if (iVar3 == 0) {
      for (iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar3 != 0;
          iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if (*(int *)(iVar5 + 0x5c) == 0) {
          if (*(int *)(iVar5 + 0x60) == 0) {
            FUN_0001f944(0,DAT_0001443c /* "dump_idle_cli" */,DAT_00014440 /* "scheduler.c" */,0x130,DAT_0001444c /* "module cli %d no partner! sleeping=%d no pre_partner aid=%d gid=%d" */,
                         *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 100),
                         *(uint *)(iVar5 + 0x28) >> 0x10,*(uint *)(iVar5 + 0x28) & 0xffff);
          }
          else {
            FUN_0001f944(0,DAT_0001443c /* "dump_idle_cli" */,DAT_00014440 /* "scheduler.c" */,DAT_00014444,DAT_00014448 /* "module cli %d no partner! sleeping=%d pre_partner=%d aid=%d gid=%d" */,
                         *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar5 + 100),
                         *(undefined4 *)(*(int *)(iVar5 + 0x60) + 0x24),
                         *(uint *)(iVar5 + 0x28) >> 0x10,*(uint *)(iVar5 + 0x28) & 0xffff);
          }
        }
      }
      for (iVar3 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar3 != 0;
          iVar3 = FUN_0001f17c(iVar3)) {
        iVar5 = FUN_0001f184(iVar3);
        if (*(int *)(iVar5 + 0x5c) == 0) {
          FUN_0001f944(0,DAT_0001443c /* "dump_idle_cli" */,DAT_00014440 /* "scheduler.c" */,0x138,DAT_00014450 /* "sim cli %d no partner! sleeping=%d pre_aid=%d gid=%d limit_t=%d active=%d" */,*(undefined4 *)(iVar5 + 0x24),
                       *(undefined4 *)(iVar5 + 100),*(uint *)(iVar5 + 0x94) & 0xffff,
                       *(uint *)(iVar5 + 0x28) & 0xffff,*(undefined4 *)(iVar5 + 0x78),
                       *(undefined1 *)(iVar5 + 0x88));
        }
      }
      return;
    }
    piVar4 = (int *)FUN_0001f184(iVar3);
    iVar5 = FUN_0000b500(piVar4[10] & 0xffff);
    if (((((iVar5 != 0) && (*(char *)(iVar5 + 0x1d) != '\0')) && (piVar4[0x17] == 0)) &&
        ((piVar4[0x19] == 0 && ((piVar4[10] & 0xffffU) != 0)))) &&
       (*(char *)((int)piVar4 + 0xa9) == '\0')) {
      iVar5 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
      piVar8 = (int *)0x0;
      uVar11 = 0;
      if (iVar5 != 0) {
        do {
          piVar6 = (int *)FUN_0001f184(iVar5);
          piVar12 = piVar8;
          uVar10 = uVar11;
          if ((((piVar6[0x17] == 0) && (piVar6[0x19] == 0)) &&
              (((char)piVar6[0x22] != '\0' &&
               (((piVar6[0x1e] != 0 && (piVar6[10] * 0x10000 == piVar4[10] * 0x10000)) &&
                ((int *)piVar4[0x18] != piVar6)))))) &&
             ((uVar10 = piVar6[0x26], piVar12 = piVar6, piVar8 != (int *)0x0 &&
              (bVar18 = uVar10 < uVar11, piVar12 = piVar8, uVar10 = uVar11, bVar18)))) {
            piVar12 = piVar6;
          }
          iVar5 = FUN_0001f17c(iVar5);
          piVar8 = piVar12;
          uVar11 = uVar10;
        } while (iVar5 != 0);
        if (piVar12 != (int *)0x0) {
          piVar4[0x19] = 0;
          piVar12[0x19] = 0;
          FUN_000103d4(*(undefined4 *)(*piVar12 + 0x14),piVar12[10] & 0xffff,piVar12[9],0,
                       DAT_00013650 /* "SIM sleep 0" */);
          iVar5 = piVar12[0x26];
          uVar11 = iVar5 + 1;
          piVar12[0x17] = (int)piVar4;
          piVar12[0x26] = uVar11;
          if (0xffffffef < uVar11 && iVar5 != -0x11) {
            FUN_0000f3bc(param_1,piVar12[10] & 0xffff);
          }
          iVar5 = piVar4[10];
          *(char *)((int)piVar12 + 0x95) = (char)((uint)iVar5 >> 0x18);
          *(char *)(piVar4 + 0x27) = (char)piVar12[0x27];
          *(char *)(piVar12 + 0x25) = (char)((uint)iVar5 >> 0x10);
          piVar4[0x17] = (int)piVar12;
          piVar4[0x18] = (int)piVar12;
          FUN_00016058(piVar4,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar12[10] & 0xffff,piVar12[9],piVar4[9],
                       DAT_00013654 /* "channel bind" */);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],*(undefined1 *)((int)piVar4 + 0x2e)
                       ,0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],*(undefined1 *)((int)piVar4 + 0x2e)
                       ,0x1e);
          if (*DAT_00013658 != 0) {
            FUN_00011bcc(*(undefined4 *)(piVar4[0x17] + 0x24),DAT_0001365c);
            FUN_00011b58(*(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9]);
          }
          cVar1 = (char)piVar4[0x27];
          if ((cVar1 == '\x02') && (*(int *)(piVar4[0x17] + 0x54) != 0)) {
            FUN_0001f944(0,DAT_00013664 /* "scheduler_force" */,DAT_00013668 /* "scheduler.c" */,0xcc,DAT_00013660 /* "cli%d imei=%s" */,piVar4[9],
                         *(undefined4 *)(piVar4[0x17] + 0x54));
            pcVar13 = *(char **)(piVar4[0x17] + 0x54);
            sVar7 = strlen(pcVar13);
            FUN_00019d68(piVar4,0x2b,pcVar13,sVar7,1);
            *(undefined1 *)(piVar4 + 0x2a) = 5;
          }
          else {
            if (cVar1 == '\x01') {
              pcVar13 = (char *)0x0;
              uVar17 = 0x2a;
            }
            else {
              if (cVar1 != '\x03') goto LAB_00012d78;
              pcVar13 = *(char **)(piVar4[0x17] + 0x54);
              if (pcVar13 == (char *)0x0) {
                uVar17 = 0x2a;
              }
              else {
                strlen(pcVar13);
                uVar17 = 0x2b;
              }
            }
            FUN_00019d68(piVar4,uVar17,pcVar13);
          }
LAB_00012d78:
          uVar17 = 0xffffffff;
          iVar16 = -1;
          FUN_00019d68(piVar4,0x28,0,0,1);
          iVar5 = *(int *)(piVar4[0x17] + 0x90);
          if (iVar5 != 0) {
            uVar17 = *(undefined4 *)(iVar5 + 0x20);
            iVar16 = *(int *)(iVar5 + 0x1c);
          }
          FUN_0001f944(0,DAT_00013664 /* "scheduler_force" */,DAT_00013668 /* "scheduler.c" */,0xcc,DAT_0001366c /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,piVar4[9],
                       *(undefined4 *)(piVar4[0x17] + 0x78),*(undefined4 *)(piVar4[0x17] + 0x7c),
                       iVar16,uVar17,*(undefined1 *)(piVar4[0x17] + 0x80),
                       *(undefined1 *)(piVar4[0x17] + 0x81),*(undefined1 *)(piVar4[0x17] + 0x82),
                       *(undefined1 *)(piVar4[0x17] + 0x83));
          FUN_00019f4c(piVar4,0x2d,*(undefined4 *)(piVar4[0x17] + 0x78),
                       *(undefined4 *)(piVar4[0x17] + 0x7c),iVar16,uVar17,
                       *(undefined1 *)(piVar4[0x17] + 0x80),*(undefined1 *)(piVar4[0x17] + 0x81),
                       *(undefined1 *)(piVar4[0x17] + 0x82),*(undefined1 *)(piVar4[0x17] + 0x83),1);
          iVar5 = *(int *)(piVar4[0x17] + 0x78);
          iVar15 = piVar4[9];
LAB_000135c4:
          uVar14 = *(undefined4 *)(param_1 + 0x14);
          if (iVar5 != -1) {
            iVar5 = FUN_00024538(iVar5,0x3c);
          }
          if (iVar16 == -1) {
            uVar9 = 0xffffffff;
          }
          else {
            uVar9 = FUN_00024538(iVar16,0x3c);
          }
          FUN_00010890(uVar14,iVar15,iVar5,uVar9,uVar17,0,0,0);
          goto LAB_0001362c;
        }
      }
      iVar5 = piVar4[0x18];
      if ((((iVar5 != 0) && (*(char *)(iVar5 + 0x88) != '\0')) && (*(int *)(iVar5 + 0x78) != 0)) &&
         (*(int *)(iVar5 + 0x5c) == 0)) {
        for (iVar5 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar5 != 0;
            iVar5 = FUN_0001f17c(iVar5)) {
          piVar8 = (int *)FUN_0001f184(iVar5);
          if (((((piVar8 != piVar4) && (piVar8[0x17] == 0)) &&
               ((iVar16 = piVar8[0x18], iVar16 != 0 &&
                ((*(int *)(iVar16 + 0x5c) == 0 && (*(char *)(iVar16 + 0x88) == '\0')))))) &&
              (*(int *)(iVar16 + 0x78) == 0)) &&
             ((piVar8[0x19] == 0 && (piVar8[10] * 0x10000 == piVar4[10] * 0x10000)))) {
            if (piVar4[0x18] != 0) {
              piVar4[0x19] = 0;
              *(undefined4 *)(iVar16 + 100) = 0;
              piVar4[0x17] = iVar16;
              uVar17 = DAT_00013650 /* "SIM sleep 0" */;
              FUN_000103d4(*(undefined4 *)(*piVar4 + 0x14),piVar4[10] & 0xffff,
                           *(undefined4 *)(iVar16 + 0x24),0,DAT_00013650 /* "SIM sleep 0" */);
              *(int **)(piVar4[0x17] + 0x5c) = piVar4;
              iVar5 = piVar4[0x17];
              iVar15 = piVar4[10];
              iVar16 = *(int *)(iVar5 + 0x98);
              uVar11 = iVar16 + 1;
              *(char *)(iVar5 + 0x95) = (char)((uint)iVar15 >> 0x18);
              *(undefined1 *)(piVar4 + 0x27) = *(undefined1 *)(iVar5 + 0x9c);
              *(char *)(iVar5 + 0x94) = (char)((uint)iVar15 >> 0x10);
              *(uint *)(iVar5 + 0x98) = uVar11;
              if (0xffffffef < uVar11 && iVar16 != -0x11) {
                FUN_0000f3bc(param_1,piVar4[10] & 0xffff);
              }
              thunk_FUN_00023bac(piVar4[7]);
              iVar5 = piVar4[0x18];
              piVar8[0x19] = 0;
              *(undefined4 *)(iVar5 + 100) = 0;
              piVar8[0x17] = iVar5;
              FUN_000103d4(*(undefined4 *)(*piVar8 + 0x14),piVar8[10] & 0xffff,
                           *(undefined4 *)(iVar5 + 0x24),0,uVar17);
              *(int **)(piVar8[0x17] + 0x5c) = piVar8;
              iVar5 = piVar8[0x17];
              iVar16 = piVar8[10];
              iVar15 = *(int *)(iVar5 + 0x98);
              uVar11 = iVar15 + 1;
              *(char *)(iVar5 + 0x95) = (char)((uint)iVar16 >> 0x18);
              *(uint *)(iVar5 + 0x98) = uVar11;
              *(char *)(iVar5 + 0x94) = (char)((uint)iVar16 >> 0x10);
              if (0xffffffef < uVar11 && iVar15 != -0x11) {
                FUN_0000f3bc(param_1,piVar8[10] & 0xffff);
              }
              thunk_FUN_00023bac(piVar8[7]);
              iVar5 = piVar8[0x17];
              uVar2 = *(undefined1 *)(iVar5 + 0x9c);
              piVar4[0x18] = piVar4[0x17];
              piVar8[0x18] = iVar5;
              *(undefined1 *)(piVar8 + 0x27) = uVar2;
              FUN_00016058(piVar4,1);
              FUN_00016058(piVar8,1);
              uVar17 = DAT_00013654 /* "channel bind" */;
              FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar4[10] & 0xffff,
                           *(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9],DAT_00013654 /* "channel bind" */);
              piVar12 = DAT_00013658;
              FUN_000103d4(*(undefined4 *)(param_1 + 0x14),piVar8[10] & 0xffff,
                           *(undefined4 *)(piVar8[0x17] + 0x24),piVar8[9],uVar17);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],
                           *(undefined1 *)((int)piVar4 + 0x2e),0x14);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar4[9],
                           *(undefined1 *)((int)piVar4 + 0x2e),0x1e);
              if (*piVar12 != 0) {
                FUN_00011b58(*(undefined4 *)(piVar4[0x17] + 0x24),piVar4[9]);
                FUN_00011b58(*(undefined4 *)(piVar8[0x17] + 0x24),piVar8[9]);
                if (*piVar12 != 0) {
                  FUN_00011bcc(*(undefined4 *)(piVar4[0x17] + 0x24),DAT_0001365c);
                }
              }
              cVar1 = (char)piVar4[0x27];
              if ((cVar1 == '\x02') && (*(int *)(piVar4[0x17] + 0x54) != 0)) {
                FUN_0001f944(0,DAT_00013664 /* "scheduler_force" */,DAT_00013668 /* "scheduler.c" */,0xdb,DAT_00013660 /* "cli%d imei=%s" */,piVar4[9],
                             *(undefined4 *)(piVar4[0x17] + 0x54));
                pcVar13 = *(char **)(piVar4[0x17] + 0x54);
                sVar7 = strlen(pcVar13);
                FUN_00019d68(piVar4,0x2b,pcVar13,sVar7,1);
                *(undefined1 *)(piVar4 + 0x2a) = 5;
              }
              else {
                if (cVar1 == '\x01') {
                  pcVar13 = (char *)0x0;
                  uVar17 = 0x2a;
                }
                else {
                  if (cVar1 != '\x03') goto LAB_0001322c;
                  pcVar13 = *(char **)(piVar4[0x17] + 0x54);
                  if (pcVar13 == (char *)0x0) {
                    uVar17 = 0x2a;
                  }
                  else {
                    strlen(pcVar13);
                    uVar17 = 0x2b;
                  }
                }
                FUN_00019d68(piVar4,uVar17,pcVar13);
              }
LAB_0001322c:
              uVar17 = 0xffffffff;
              iVar16 = -1;
              FUN_00019d68(piVar4,0x28,0,0,1);
              iVar5 = *(int *)(piVar4[0x17] + 0x90);
              if (iVar5 != 0) {
                uVar17 = *(undefined4 *)(iVar5 + 0x20);
                iVar16 = *(int *)(iVar5 + 0x1c);
              }
              FUN_0001f944(0,DAT_00013664 /* "scheduler_force" */,DAT_00013668 /* "scheduler.c" */,0xdb,DAT_0001366c /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,piVar4[9],
                           *(undefined4 *)(piVar4[0x17] + 0x78),*(undefined4 *)(piVar4[0x17] + 0x7c)
                           ,iVar16,uVar17,*(undefined1 *)(piVar4[0x17] + 0x80),
                           *(undefined1 *)(piVar4[0x17] + 0x81),*(undefined1 *)(piVar4[0x17] + 0x82)
                           ,*(undefined1 *)(piVar4[0x17] + 0x83));
              FUN_00019f4c(piVar4,0x2d,*(undefined4 *)(piVar4[0x17] + 0x78),
                           *(undefined4 *)(piVar4[0x17] + 0x7c),iVar16,uVar17,
                           *(undefined1 *)(piVar4[0x17] + 0x80),*(undefined1 *)(piVar4[0x17] + 0x81)
                           ,*(undefined1 *)(piVar4[0x17] + 0x82),
                           *(undefined1 *)(piVar4[0x17] + 0x83),1);
              iVar5 = *(int *)(piVar4[0x17] + 0x78);
              iVar15 = piVar4[9];
              uVar14 = *(undefined4 *)(param_1 + 0x14);
              if (iVar5 != -1) {
                iVar5 = FUN_00024538(iVar5,0x3c);
              }
              if (iVar16 == -1) {
                uVar9 = 0xffffffff;
              }
              else {
                uVar9 = FUN_00024538(iVar16,0x3c);
              }
              FUN_00010890(uVar14,iVar15,iVar5,uVar9,uVar17,0,0,0);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar8[9],
                           *(undefined1 *)((int)piVar8 + 0x2e),0x14);
              FUN_000106d0(*(undefined4 *)(param_1 + 0x14),piVar8[9],
                           *(undefined1 *)((int)piVar8 + 0x2e),0x1e);
              if (*piVar12 != 0) {
                FUN_00011bcc(*(undefined4 *)(piVar8[0x17] + 0x24),DAT_0001365c);
              }
              cVar1 = (char)piVar8[0x27];
              if ((cVar1 == '\x02') && (*(int *)(piVar8[0x17] + 0x54) != 0)) {
                FUN_0001f944(0,DAT_00013664 /* "scheduler_force" */,DAT_00013668 /* "scheduler.c" */,0xdb,DAT_00013660 /* "cli%d imei=%s" */,piVar8[9],
                             *(undefined4 *)(piVar8[0x17] + 0x54));
                pcVar13 = *(char **)(piVar8[0x17] + 0x54);
                sVar7 = strlen(pcVar13);
                FUN_00019d68(piVar8,0x2b,pcVar13,sVar7,1);
                *(undefined1 *)(piVar8 + 0x2a) = 5;
              }
              else {
                if (cVar1 == '\x01') {
                  pcVar13 = (char *)0x0;
                  uVar17 = 0x2a;
                }
                else {
                  if (cVar1 != '\x03') goto LAB_000134b8;
                  pcVar13 = *(char **)(piVar8[0x17] + 0x54);
                  if (pcVar13 == (char *)0x0) {
                    uVar17 = 0x2a;
                  }
                  else {
                    strlen(pcVar13);
                    uVar17 = 0x2b;
                  }
                }
                FUN_00019d68(piVar8,uVar17,pcVar13);
              }
LAB_000134b8:
              uVar17 = 0xffffffff;
              iVar16 = -1;
              FUN_00019d68(piVar8,0x28,0,0,1);
              iVar5 = *(int *)(piVar8[0x17] + 0x90);
              if (iVar5 != 0) {
                uVar17 = *(undefined4 *)(iVar5 + 0x20);
                iVar16 = *(int *)(iVar5 + 0x1c);
              }
              FUN_0001f944(0,DAT_00013664 /* "scheduler_force" */,DAT_00013668 /* "scheduler.c" */,0xdb,DAT_0001366c /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,piVar8[9],
                           *(undefined4 *)(piVar8[0x17] + 0x78),*(undefined4 *)(piVar8[0x17] + 0x7c)
                           ,iVar16,uVar17,*(undefined1 *)(piVar8[0x17] + 0x80),
                           *(undefined1 *)(piVar8[0x17] + 0x81),*(undefined1 *)(piVar8[0x17] + 0x82)
                           ,*(undefined1 *)(piVar8[0x17] + 0x83));
              FUN_00019f4c(piVar8,0x2d,*(undefined4 *)(piVar8[0x17] + 0x78),
                           *(undefined4 *)(piVar8[0x17] + 0x7c),iVar16,uVar17,
                           *(undefined1 *)(piVar8[0x17] + 0x80),*(undefined1 *)(piVar8[0x17] + 0x81)
                           ,*(undefined1 *)(piVar8[0x17] + 0x82),
                           *(undefined1 *)(piVar8[0x17] + 0x83),1);
              iVar5 = *(int *)(piVar8[0x17] + 0x78);
              iVar15 = piVar8[9];
              goto LAB_000135c4;
            }
            break;
          }
        }
      }
    }
LAB_0001362c:
    iVar3 = FUN_0001f17c(iVar3);
  } while( true );
}


