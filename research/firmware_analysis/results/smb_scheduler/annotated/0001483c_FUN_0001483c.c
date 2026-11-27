/* 0001483c FUN_0001483c */

void FUN_0001483c(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  size_t sVar6;
  undefined4 uVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  undefined4 uVar13;
  
  iVar2 = FUN_0001f16c(*(undefined4 *)(param_1 + 4));
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0001f184(iVar2);
    if ((*(int *)(iVar3 + 0x30) != 0) && (*(int *)(iVar3 + 0x5c) == 0)) {
      for (iVar4 = FUN_0001f16c(*(undefined4 *)(param_1 + 8)); iVar4 != 0;
          iVar4 = FUN_0001f17c(iVar4)) {
        iVar5 = FUN_0001f184(iVar4);
        if ((((*(int *)(iVar3 + 0x30) == *(int *)(iVar5 + 0x24)) &&
             (*(char *)(iVar3 + 0x88) != '\0')) && (*(int *)(iVar3 + 0x78) != 0)) &&
           (*(char *)(iVar5 + 0xa9) == '\0')) {
          *(int *)(iVar3 + 0x5c) = iVar5;
          *(undefined1 *)(iVar5 + 0x9c) = *(undefined1 *)(iVar3 + 0x9c);
          *(int *)(iVar5 + 0x5c) = iVar3;
          FUN_00016058(iVar5,1);
          FUN_000103d4(*(undefined4 *)(param_1 + 0x14),*(uint *)(iVar3 + 0x28) & 0xffff,
                       *(undefined4 *)(iVar3 + 0x24),*(undefined4 *)(iVar5 + 0x24),DAT_00014bb4 /* "channel bind" */);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar5 + 0x24),
                       *(undefined1 *)(iVar5 + 0x2e),0x14);
          FUN_000106d0(*(undefined4 *)(param_1 + 0x14),*(undefined4 *)(iVar5 + 0x24),
                       *(undefined1 *)(iVar5 + 0x2e),0x1e);
          cVar1 = *(char *)(iVar5 + 0x9c);
          if ((cVar1 == '\x02') && (*(int *)(*(int *)(iVar5 + 0x5c) + 0x54) != 0)) {
            FUN_0001f944(0,DAT_00014bbc /* "scheduler_fixed2" */,DAT_00014bc0 /* "scheduler.c" */,DAT_00014bc4,DAT_00014bb8 /* "cli%d imei=%s" */,
                         *(undefined4 *)(iVar5 + 0x24),
                         *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x54));
            pcVar9 = *(char **)(*(int *)(iVar5 + 0x5c) + 0x54);
            sVar6 = strlen(pcVar9);
            FUN_00019d68(iVar5,0x2b,pcVar9,sVar6,1);
            *(undefined1 *)(iVar5 + 0xa8) = 5;
          }
          else {
            if (cVar1 == '\x01') {
              pcVar9 = (char *)0x0;
              uVar13 = 0x2a;
            }
            else {
              if (cVar1 != '\x03') goto LAB_00014a24;
              pcVar9 = *(char **)(*(int *)(iVar5 + 0x5c) + 0x54);
              if (pcVar9 == (char *)0x0) {
                uVar13 = 0x2a;
              }
              else {
                strlen(pcVar9);
                uVar13 = 0x2b;
              }
            }
            FUN_00019d68(iVar5,uVar13,pcVar9);
          }
LAB_00014a24:
          uVar13 = 0xffffffff;
          iVar12 = -1;
          FUN_00019d68(iVar5,0x28,0,0,1);
          iVar8 = *(int *)(*(int *)(iVar5 + 0x5c) + 0x90);
          if (iVar8 != 0) {
            uVar13 = *(undefined4 *)(iVar8 + 0x20);
            iVar12 = *(int *)(iVar8 + 0x1c);
          }
          FUN_0001f944(0,DAT_00014bbc /* "scheduler_fixed2" */,DAT_00014bc0 /* "scheduler.c" */,DAT_00014bcc,DAT_00014bc8 /* "cli%d limit_t=%d unit=%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,
                       *(undefined4 *)(iVar5 + 0x24),*(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x7c),iVar12,uVar13,
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x83));
          FUN_00019f4c(iVar5,0x2d,*(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x78),
                       *(undefined4 *)(*(int *)(iVar5 + 0x5c) + 0x7c),iVar12,uVar13,
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x80),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x81),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x82),
                       *(undefined1 *)(*(int *)(iVar5 + 0x5c) + 0x83),1);
          iVar8 = *(int *)(*(int *)(iVar5 + 0x5c) + 0x78);
          uVar11 = *(undefined4 *)(iVar5 + 0x24);
          uVar10 = *(undefined4 *)(param_1 + 0x14);
          if (iVar8 != -1) {
            iVar8 = FUN_00024538(iVar8,0x3c);
          }
          if (iVar12 == -1) {
            uVar7 = 0xffffffff;
          }
          else {
            uVar7 = FUN_00024538(iVar12,0x3c);
          }
          FUN_00010890(uVar10,uVar11,iVar8,uVar7,uVar13,0,0,0);
        }
      }
    }
    iVar2 = FUN_0001f17c(iVar2);
  } while( true );
}


