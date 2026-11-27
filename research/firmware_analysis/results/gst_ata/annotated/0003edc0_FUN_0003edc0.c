/* 0003edc0 FUN_0003edc0 */

void FUN_0003edc0(void)

{
  int *piVar1;
  undefined4 uVar2;
  ulong uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  
  pcVar4 = (char *)FUN_00054aa0(DAT_0003ee1c /* "MG_RTP_DT" */);
  if (pcVar4 == (char *)0x0) {
    return;
  }
  if (*pcVar4 != '\0') {
    iVar5 = atoi(pcVar4);
    if (0 < iVar5) {
      iVar5 = iVar5 >> 1;
      if (iVar5 == 0) {
        iVar5 = 1;
      }
      uVar6 = FUN_000551cc(iVar5 * 1000,0,DAT_0003ee20,DAT_0003ee24 /* "rtp_moning" */);
      *(undefined4 *)(DAT_0003ee28 + 0xc) = uVar6;
      thunk_FUN_00054f38(*(undefined4 *)(DAT_0003e344 + 0xc));
      pcVar4 = (char *)FUN_00054aa0(DAT_0003e348 /* "LINE_RTP" */);
      if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
        uVar3 = strtoul(pcVar4,(char **)0x0,0);
        uVar2 = DAT_0003e354 /* "channel%d RTP discnt detected! billing_c=%d" */;
        uVar6 = DAT_0003e350 /* "channel%d RTP close" */;
        piVar1 = DAT_0003e34c;
        for (uVar7 = 0; (int)uVar7 < *piVar1; uVar7 = uVar7 + 1) {
          if (((uVar3 & 1 << (uVar7 & 0xff)) == 0) && (iVar5 = FUN_00022d38(uVar7), iVar5 != 0)) {
            if (*(int *)(iVar5 + 0x508) != 0) {
              FUN_000520dc(0,DAT_0003e358 /* "rtp_moning" */,DAT_0003e35c /* "main.c" */,0x72,uVar2,*(int *)(iVar5 + 0x2ac) + 1,
                           *(undefined4 *)(iVar5 + 0x510));
            }
            if ((*(int *)(iVar5 + 0x508) != 0) && (10 < *(int *)(iVar5 + 0x510))) {
              FUN_000520dc(0,DAT_0003e358 /* "rtp_moning" */,DAT_0003e35c /* "main.c" */,0x74,uVar6,*(int *)(iVar5 + 0x2ac) + 1);
              FUN_0004de34(iVar5,DAT_0003e360 /* "RTPClose" */,0);
            }
          }
        }
      }
      FUN_00055218(*(undefined4 *)(DAT_0003e344 + 0xc),0xffffffff);
      return;
    }
    return;
  }
  return;
}


