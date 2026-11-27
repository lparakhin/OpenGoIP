/* 0000a228 FUN_0000a228 */

void FUN_0000a228(undefined4 *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  long lVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined4 uVar8;
  uint uVar9;
  
  iVar2 = FUN_000117c8(param_1[4]);
  if (*DAT_0000a4a8 != 0) {
    FUN_0000dba4(0,DAT_0000a4b0 /* "handle_smpp_msg" */,DAT_0000a4b4 /* "client.c" */,0x160,DAT_0000a4ac /* "len:%u" */,iVar2);
  }
  iVar3 = FUN_000117c8(param_1[5]);
  uVar4 = FUN_000117c8(param_1[6]);
  uVar5 = FUN_000117c8(param_1[7]);
  if (*DAT_0000a4a8 != 0) {
    FUN_0000dba4(0,DAT_0000a4b0 /* "handle_smpp_msg" */,DAT_0000a4b4 /* "client.c" */,DAT_0000a4bc,DAT_0000a4b8 /* "cmd_id:%x, status:%x, s_no:%x" */,iVar3,uVar4,uVar5);
  }
  uVar4 = DAT_0000a4c0 /* "(%d)" */;
  piVar1 = DAT_0000a4a8;
  for (uVar9 = 0; uVar9 < iVar2 - 0x10U; uVar9 = uVar9 + 1) {
    if (*piVar1 != 0) {
      FUN_0000dba4(0,DAT_0000a4b0 /* "handle_smpp_msg" */,DAT_0000a4b4 /* "client.c" */,DAT_0000a4c4,uVar4,
                   *(undefined1 *)((int)(param_1 + 8) + uVar9));
    }
  }
  if (iVar3 != 6) {
    if (iVar3 == 0x15) {
      uVar8 = 0;
      uVar4 = *param_1;
      uVar7 = 0x80000015;
    }
    else {
      if (iVar3 != 4) {
        return;
      }
      if (*DAT_0000a4a8 != 0) {
        FUN_0000dba4(0,DAT_0000a4b0 /* "handle_smpp_msg" */,DAT_0000a4b4 /* "client.c" */,DAT_0000a4cc,DAT_0000a4c8,param_1[1]);
      }
      if (param_1[1] == 2 || param_1[1] == 9) {
        *(int *)(param_1[2] + 0x20) = *(int *)(param_1[2] + 0x20) + 1;
        lVar6 = random();
        FUN_00011798(lVar6,DAT_0000a4d0);
        iVar2 = FUN_00009eec(param_1,param_1 + 8,iVar2 - 0x10U,extraout_r1,uVar5);
        if (*DAT_0000a4a8 != 0) {
          FUN_0000dba4(0,DAT_0000a4b0 /* "handle_smpp_msg" */,DAT_0000a4b4 /* "client.c" */,DAT_0000a4d8,DAT_0000a4d4 /* "decode_sub_sm value:%d" */,iVar2);
        }
        if (iVar2 == 0) {
          return;
        }
        if (iVar2 == -1) {
          uVar4 = *param_1;
          uVar7 = 0x80000004;
          uVar8 = 0x14;
        }
        else {
          if (iVar2 != -2) {
            return;
          }
          uVar4 = *param_1;
          uVar7 = 0x80000004;
          uVar8 = 0x45;
        }
      }
      else {
        uVar4 = *param_1;
        uVar7 = 0x80000004;
        uVar8 = 0xd;
      }
    }
    FUN_0000949c(uVar4,uVar7,uVar8,uVar5,0,0);
    return;
  }
  FUN_0000949c(*param_1,0x80000006,0,uVar5,0,0);
  FUN_00009660(param_1);
  return;
}


