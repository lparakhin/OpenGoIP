/* 0001b174 FUN_0001b174 */

void FUN_0001b174(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  thunk_FUN_00023bac(param_1[0x23]);
  FUN_0000a834(param_1,1);
  if ((char)param_1[0x22] == '\0') {
    if (param_1[0x17] != 0) {
      FUN_0001a8f8();
    }
    if ((char)param_1[0x22] == '\0') {
      return;
    }
  }
  iVar5 = param_1[0x17];
  iVar6 = *param_1;
  iVar2 = param_1[0x24];
  if (iVar5 != 0) {
    if (iVar2 == 0) {
      FUN_0001f944(0,DAT_0001b48c /* "cli_schedule_update" */,DAT_0001b490 /* "svr.c" */,DAT_0001b49c,DAT_0001b498 /* "cli%d sch_rm_time=%d sch_rm_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,param_1[9],0xffffffff,
                   0xffffffff,(char)param_1[0x20],*(undefined1 *)((int)param_1 + 0x81),
                   *(undefined1 *)((int)param_1 + 0x82),*(undefined1 *)((int)param_1 + 0x83));
      FUN_00019f4c(iVar5,0x2d,param_1[0x1e],param_1[0x1f],0xffffffff,0xffffffff,(char)param_1[0x20],
                   *(undefined1 *)((int)param_1 + 0x81),*(undefined1 *)((int)param_1 + 0x82),
                   *(undefined1 *)((int)param_1 + 0x83),1);
      iVar2 = param_1[0x1e];
      iVar5 = param_1[9];
      uVar4 = *(undefined4 *)(iVar6 + 0x14);
      if (iVar2 != -1) {
        iVar2 = FUN_00024538(iVar2,0x3c);
      }
      uVar7 = 0xffffffff;
      iVar6 = -1;
    }
    else {
      FUN_0001f944(0,DAT_0001b48c /* "cli_schedule_update" */,DAT_0001b490 /* "svr.c" */,DAT_0001b494,DAT_0001b488 /* "cli%d sch_limit_time=%d sch_limit_count=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,param_1[9],
                   *(undefined4 *)(iVar2 + 0x14),*(undefined4 *)(iVar2 + 0x18),(char)param_1[0x20],
                   *(undefined1 *)((int)param_1 + 0x81),*(undefined1 *)((int)param_1 + 0x82),
                   *(undefined1 *)((int)param_1 + 0x83));
      FUN_00019f4c(iVar5,0x2d,param_1[0x1e],param_1[0x1f],*(undefined4 *)(param_1[0x24] + 0x14),
                   *(undefined4 *)(param_1[0x24] + 0x18),(char)param_1[0x20],
                   *(undefined1 *)((int)param_1 + 0x81),*(undefined1 *)((int)param_1 + 0x82),
                   *(undefined1 *)((int)param_1 + 0x83),1);
      iVar2 = param_1[0x1e];
      uVar4 = *(undefined4 *)(iVar6 + 0x14);
      iVar5 = param_1[9];
      if (iVar2 != -1) {
        iVar2 = FUN_00024538(iVar2,0x3c);
      }
      iVar3 = param_1[0x24];
      iVar6 = *(int *)(iVar3 + 0x14);
      if (iVar6 != -1) {
        iVar6 = FUN_00024538(iVar6,0x3c);
      }
      uVar7 = *(undefined4 *)(iVar3 + 0x18);
    }
    FUN_00010890(uVar4,iVar5,iVar2,iVar6,uVar7,0,0,0);
    return;
  }
  iVar3 = param_1[9];
  iVar5 = param_1[0x1e];
  uVar4 = *(undefined4 *)(iVar6 + 0x14);
  if (iVar2 == 0) {
    if (iVar5 != -1) {
      iVar5 = FUN_00024538(iVar5,0x3c);
    }
    uVar7 = 0xffffffff;
    iVar1 = -1;
  }
  else {
    if (iVar5 != -1) {
      iVar5 = FUN_00024538(iVar5,0x3c);
    }
    iVar1 = *(int *)(iVar2 + 0x14);
    if (iVar1 != -1) {
      iVar1 = FUN_00024538(iVar1,0x3c);
    }
    uVar7 = *(undefined4 *)(iVar2 + 0x18);
  }
  FUN_00010890(uVar4,iVar3,iVar5,iVar1,uVar7,0,0,0);
  if (param_1[0xc] != 0) {
    FUN_0001483c(iVar6);
    return;
  }
  if ((*DAT_0001b4a0 != 0) && (*DAT_0001b4a4 == 1)) {
    FUN_00014454(iVar6);
    return;
  }
  FUN_00012a0c(iVar6);
  return;
}


