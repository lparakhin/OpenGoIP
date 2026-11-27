/* 00037b28 rtp_moning */

void rtp_moning(void)

{
  undefined4 *puVar1;
  int *piVar2;
  char *__s;
  size_t sVar3;
  ulong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  
  puVar1 = DAT_00037c58;
  stop_timer(*DAT_00037c58);
  __s = (char *)getsyscfg(DAT_00037c5c /* LINE_RTP */);
  if ((__s != (char *)0x0) && (sVar3 = strlen(__s), sVar3 != 0)) {
    uVar4 = strtoul(__s,(char **)0x0,0);
    piVar2 = DAT_00037c60;
    uVar6 = 0;
    if (0 < *DAT_00037c60) {
      do {
        uVar7 = uVar6 + 1;
        if (((uVar4 & 1 << (uVar6 & 0xff)) == 0) && (iVar5 = get_channel_by_id(uVar6), iVar5 != 0))
        {
          if (*(int *)(iVar5 + 0x50c) != 0) {
            uVar8 = *(undefined4 *)(iVar5 + 0x514);
            __debug_log(4,DAT_00037c64 /* rtp_moning */,DAT_00037c68 /* main.c */,0x58,DAT_00037c6c /* channel%d RTP discnt detected! billing_c=%d */,*(int *)(iVar5 + 0x2ac) + 1,
                        uVar8);
            if (*(int *)(iVar5 + 0x50c) != 0) {
              if (10 < *(int *)(iVar5 + 0x514)) {
                __debug_log(4,DAT_00037c64 /* rtp_moning */,DAT_00037c68 /* main.c */,0x5a,DAT_00037c70 /* channel%d RTP close */,
                            *(int *)(iVar5 + 0x2ac) + 1,uVar8);
                ata_emit_event(iVar5,DAT_00037c74 /* RTPClose */,0);
              }
            }
          }
        }
        uVar6 = uVar7;
      } while ((int)uVar7 < *piVar2);
    }
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


