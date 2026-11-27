/* 0002c808 FUN_0002c808 */

void FUN_0002c808(void)

{
  undefined4 *puVar1;
  int *piVar2;
  ulong uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  code *UNRECOVERED_JUMPTABLE;
  
  pcVar4 = (char *)FUN_00040e80(DAT_0002c874 /* "MG_RTP_DT" */);
  if (pcVar4 == (char *)0x0) {
    return;
  }
  if (*pcVar4 == '\0') {
    return;
  }
  iVar5 = atoi(pcVar4);
  iVar9 = iVar5 / 2;
                    /* WARNING: Could not recover jumptable at 0x0002c848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  if (iVar5 < 1) {
    (*UNRECOVERED_JUMPTABLE)();
    return;
  }
  if (iVar9 < 1) {
    iVar9 = 1;
  }
  uVar6 = FUN_000415a8(iVar9 * 1000,0,DAT_0002c878,DAT_0002c87c /* "rtp_moning" */);
  *DAT_0002c880 = uVar6;
  puVar1 = DAT_0002c00c;
  thunk_FUN_0004137c(*DAT_0002c00c);
  pcVar4 = (char *)FUN_00040e80(DAT_0002c010 /* "LINE_RTP" */);
  if ((pcVar4 != (char *)0x0) && (*pcVar4 != '\0')) {
    uVar3 = strtoul(pcVar4,(char **)0x0,0);
    piVar2 = DAT_0002c014;
    uVar7 = 0;
    if (0 < *DAT_0002c014) {
      do {
        uVar8 = uVar7 + 1;
        if (((uVar3 & 1 << (uVar7 & 0xff)) == 0) && (iVar9 = FUN_0001ac10(uVar7), iVar9 != 0)) {
          if (*(int *)(iVar9 + 0x500) != 0) {
            FUN_0003b0d4(iVar9,DAT_0002c018 /* "RTPClose" */,0);
          }
        }
        uVar7 = uVar8;
      } while ((int)uVar8 < *piVar2);
    }
  }
  FUN_00041600(*puVar1,0xffffffff);
  return;
}


