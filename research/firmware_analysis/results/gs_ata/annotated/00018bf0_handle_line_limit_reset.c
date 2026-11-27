/* 00018bf0 handle_line_limit_reset */

void handle_line_limit_reset(char *param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char acStack_b4 [32];
  char acStack_94 [32];
  char acStack_74 [32];
  char acStack_54 [32];
  char acStack_34 [32];
  
  iVar1 = atoi(param_1);
  iVar2 = get_channel_by_id(iVar1 + -1);
  if (iVar2 != 0) {
    uVar3 = *(uint *)(iVar2 + 0x824) & 0xf;
    uVar4 = (int)*(uint *)(iVar2 + 0x824) >> 4 & 0xf;
    if (uVar3 - 1 < 2) {
      sprintf(acStack_34,DAT_00018d98 /* LINE%d_%s */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018d94 /* ACD */);
      setsyscfg(acStack_34,DAT_00018d9c);
      sprintf(acStack_54,DAT_00018d98 /* LINE%d_%s */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018da0 /* ASR */);
      setsyscfg(acStack_54,DAT_00018d9c);
      sprintf(acStack_74,DAT_00018d98 /* LINE%d_%s */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018da4 /* CALLC */);
      setsyscfg(acStack_74,DAT_00018d9c);
      *(undefined4 *)(iVar2 + 0x528) = 0;
      *(undefined4 *)(iVar2 + 0x51c) = 0;
      *(undefined4 *)(iVar2 + 0x518) = 0;
      *(undefined4 *)(iVar2 + 0x520) = 0;
      *(undefined4 *)(iVar2 + 0x524) = 0;
      set_rct(iVar1);
    }
    else if (uVar3 == 4) {
      *(undefined4 *)(iVar2 + 0x530) = 0;
    }
    else if (uVar3 == 3) {
      *(undefined4 *)(iVar2 + 0x52c) = 0;
    }
    else if (uVar3 == 5) {
      *(undefined4 *)(iVar2 + 0x540) = 0;
    }
    if (uVar4 == 1) {
      sprintf(acStack_94,DAT_00018da8 /* M%d_DOWN */,*(int *)(iVar2 + 0x2ac) + 1);
      setsyscfg(acStack_94,DAT_00018d9c);
      ata_emit_event(*(undefined4 *)(iVar2 + 0x5ac),DAT_00018dac /* GSMUp */,0);
    }
    else if (uVar4 - 2 < 2) {
      iVar1 = *(int *)(iVar2 + 0x5ac);
      *(undefined4 *)(iVar1 + 0x18c) = 0xffffffff;
      *(undefined4 *)(iVar2 + 0x2b0) = 0xffffffff;
      gsm_push_command3(iVar1,4);
    }
    sprintf(acStack_b4,DAT_00018d98 /* LINE%d_%s */,*(int *)(iVar2 + 0x2ac) + 1,DAT_00018db0 /* WARN */);
    setsyscfg(acStack_b4,DAT_00018db4);
    *(undefined4 *)(iVar2 + 0x824) = 0;
  }
  return;
}


