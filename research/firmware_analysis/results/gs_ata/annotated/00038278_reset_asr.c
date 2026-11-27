/* 00038278 reset_asr */

void reset_asr(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char acStack_38 [32];
  
  piVar2 = DAT_00038350;
  puVar1 = DAT_0003834c;
  stop_timer(*DAT_0003834c);
  iVar3 = 0;
  if (0 < *piVar2) {
    do {
      iVar5 = iVar3 + 1;
      sprintf(acStack_38,DAT_00038354 /* LINE%d_ACD */,iVar5);
      setsyscfg(acStack_38,DAT_00038358);
      sprintf(acStack_38,DAT_0003835c /* LINE%d_ASR */,iVar5);
      setsyscfg(acStack_38,DAT_00038358);
      sprintf(acStack_38,DAT_00038360 /* LINE%d_CALLC */,iVar5);
      setsyscfg(acStack_38,DAT_00038358);
      set_rct(iVar5);
      iVar3 = get_channel_by_id(iVar3);
      iVar4 = *piVar2;
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 0x528) = 0;
        *(undefined4 *)(iVar3 + 0x518) = 0;
        *(undefined4 *)(iVar3 + 0x51c) = 0;
        *(undefined4 *)(iVar3 + 0x520) = 0;
        *(undefined4 *)(iVar3 + 0x524) = 0;
      }
      iVar3 = iVar5;
    } while (iVar5 < iVar4);
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


