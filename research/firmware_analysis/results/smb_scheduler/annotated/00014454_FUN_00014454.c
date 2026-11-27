/* 00014454 FUN_00014454 */

void FUN_00014454(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  char *pcVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 8));
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0001f184(iVar2);
    iVar4 = FUN_0000b500(*(uint *)(iVar3 + 0x28) & 0xffff);
    if ((*DAT_0001481c != 0) || (*(char *)(iVar4 + 0x1d) != '\0')) {
      for (iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 4)); iVar4 != 0;
          iVar4 = FUN_0001f17c(iVar4)) {
        iVar5 = FUN_0001f184(iVar4);
        if ((((*(int *)(iVar3 + 0x5c) == 0) && (*(char *)(iVar5 + 0x88) != '\0')) &&
            (*(int *)(iVar5 + 0x78) != 0)) &&
           (*(int *)(iVar5 + 0x2c) * 0x10000 == *(int *)(iVar3 + 0x2c) * 0x10000)) {
          *(int *)(iVar5 + 0x5c) = iVar3;
          *(undefined1 *)(iVar3 + 0x9c) = *(undefined1 *)(iVar5 + 0x9c);
          *(int *)(iVar3 + 0x5c) = iVar5;
          FUN_00016058(iVar3,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar5 + 0x28) & 0xffff,
                       *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar3 + 0x24),DAT_00014820 /* "channel bind" */);
          FUN_00016058(iVar3,1);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar3 + 0x24),
                       *(undefined1 *)(iVar3 + 0x2e),0x1e);
          if (*DAT_0001481c != 0) {
            FUN_00011bcc(*(undefined4 *)(iVar5 + 0x24),DAT_00014824);
            FUN_00011b58(*(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(iVar3 + 0x24));
          }
          cVar1 = *(char *)(iVar3 + 0x9c);
          if ((cVar1 == '\x02') && (*(int *)(*(int *)(iVar3 + 0x5c) + 0x54) != 0)) {
            FUN_0001f944(0,DAT_0001482c /* "scheduler_fixed" */,DAT_00014830 /* "scheduler.c" */,DAT_00014834,DAT_00014828 /* "cli%d imei=%s" */,
                         *(undefined4 *)(iVar3 + 0x24),
                         *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x54));
            pcVar8 = *(char **)(*(int *)(iVar3 + 0x5c) + 0x54);
            sVar6 = strlen(pcVar8);
            FUN_00019d68(iVar3,0x2b,pcVar8,sVar6,1);
            *(undefined1 *)(iVar3 + 0xa8) = 5;
          }
          else {
            if (cVar1 == '\x01') {
              pcVar8 = (char *)0x0;
              uVar12 = 0x2a;
            }
            else {
              if (cVar1 != '\x03') goto LAB_0001468c;
              pcVar8 = *(char **)(*(int *)(iVar3 + 0x5c) + 0x54);
              if (pcVar8 == (char *)0x0) {
                uVar12 = 0x2a;
              }
              else {
                strlen(pcVar8);
                uVar12 = 0x2b;
              }
            }
            FUN_00019d68(iVar3,uVar12,pcVar8);
          }
LAB_0001468c:
          uVar12 = 0xffffffff;
          iVar11 = -1;
          FUN_00019d68(iVar3,0x28,0,0,1);
          iVar5 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x90);
          if (iVar5 != 0) {
            uVar12 = *(undefined4 *)(iVar5 + 0x20);
            iVar11 = *(int *)(iVar5 + 0x1c);
          }
          FUN_0001f944(0,DAT_0001482c /* "scheduler_fixed" */,DAT_00014830 /* "scheduler.c" */,0x158,DAT_00014838 /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,*(undefined4 *)(iVar3 + 0x24),
                       *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x7c),iVar11,uVar12,
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x83));
          FUN_00019f4c(iVar3,0x2d,*(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar3 + 0x5c) + 0x7c),iVar11,uVar12,
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar3 + 0x5c) + 0x83),1);
          iVar5 = *(int *)(*(int *)(iVar3 + 0x5c) + 0x78);
          uVar9 = *(undefined4 *)(param_1 + 0x14);
          uVar10 = *(undefined4 *)(iVar3 + 0x24);
          if (iVar5 != -1) {
            iVar5 = FUN_00024538(iVar5,0x3c);
          }
          if (iVar11 == -1) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = FUN_00024538(iVar11,0x3c);
          }
          FUN_00010890(uVar9,uVar10,iVar5,uVar7,uVar12,0,0,0);
        }
      }
    }
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


