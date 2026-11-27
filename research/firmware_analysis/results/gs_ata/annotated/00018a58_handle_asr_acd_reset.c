/* 00018a58 handle_asr_acd_reset */

void handle_asr_acd_reset(int param_1)

{
  char *__format;
  int iVar1;
  uint uVar2;
  int iVar3;
  char acStack_bc [32];
  char acStack_9c [32];
  char acStack_7c [32];
  char acStack_5c [32];
  char acStack_3c [32];
  
  set_rct();
  iVar1 = get_channel_by_id(param_1 + -1);
  if (iVar1 != 0) {
    sprintf(acStack_3c,DAT_00018bd0 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018bcc /* ACD */);
    setsyscfg(acStack_3c,DAT_00018bd4);
    sprintf(acStack_5c,DAT_00018bd0 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018bd8 /* ASR */);
    setsyscfg(acStack_5c,DAT_00018bd4);
    sprintf(acStack_7c,DAT_00018bd0 /* LINE%d_%s */,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018bdc /* CALLC */);
    setsyscfg(acStack_7c,DAT_00018bd4);
    *(undefined4 *)(iVar1 + 0x518) = 0;
    uVar2 = (int)*(uint *)(iVar1 + 0x824) >> 4 & 0xf;
    *(undefined4 *)(iVar1 + 0x51c) = 0;
    *(undefined4 *)(iVar1 + 0x520) = 0;
    *(undefined4 *)(iVar1 + 0x524) = 0;
    *(undefined4 *)(iVar1 + 0x528) = 0;
    if ((*(uint *)(iVar1 + 0x824) & 0xf) - 1 < 2) {
      if (uVar2 == 1) {
        sprintf(acStack_9c,DAT_00018be0 /* M%d_DOWN */,*(int *)(iVar1 + 0x2ac) + 1);
        setsyscfg(acStack_9c,DAT_00018bd4);
        ata_emit_event(*(undefined4 *)(iVar1 + 0x5ac),DAT_00018be4 /* GSMUp */,0);
      }
      else if (uVar2 - 2 < 2) {
        iVar3 = *(int *)(iVar1 + 0x5ac);
        *(undefined4 *)(iVar3 + 0x18c) = 0xffffffff;
        *(undefined4 *)(iVar1 + 0x2b0) = 0xffffffff;
        gsm_push_command3(iVar3,4,0xffffffff);
      }
      __format = DAT_00018bd0 /* LINE%d_%s */;
      *(undefined4 *)(iVar1 + 0x824) = 0;
      sprintf(acStack_bc,__format,*(int *)(iVar1 + 0x2ac) + 1,DAT_00018be8 /* WARN */);
      setsyscfg(acStack_bc,DAT_00018bec);
    }
  }
  return;
}


