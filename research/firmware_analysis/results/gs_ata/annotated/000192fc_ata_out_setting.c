/* 000192fc ata_out_setting */

void ata_out_setting(void)

{
  int *piVar1;
  ulong *puVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  size_t sVar6;
  ulong uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  
  piVar1 = DAT_00019458;
  iVar11 = 0;
  if (0 < *DAT_00019458) {
    do {
      iVar3 = get_channel_by_id(iVar11);
      if (iVar3 != 0) {
        pcVar4 = (char *)get_syscfg(DAT_0001945c /* LINE%d_O_SLEEP_MODE */,*(int *)(iVar3 + 0x2ac) + 1);
        if ((pcVar4 == (char *)0x0) || (iVar5 = strcmp(pcVar4,DAT_00019460), iVar5 != 0)) {
          uVar8 = 0;
        }
        else {
          uVar8 = 1;
        }
        *(undefined4 *)(iVar3 + 0x80c) = uVar8;
        uVar8 = DAT_00019464 /* LINE%d_OUTX_S */;
        *(undefined4 *)(iVar3 + 0x81c) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x810) = 1;
        *(undefined4 *)(iVar3 + 0x818) = 0xffffffff;
        *(undefined4 *)(iVar3 + 0x820) = 0xffffffff;
        pcVar4 = (char *)get_syscfg(uVar8,*(int *)(iVar3 + 0x2ac) + 1);
        if ((pcVar4 != (char *)0x0) && (sVar6 = strlen(pcVar4), sVar6 != 0)) {
          iVar5 = atoi(pcVar4);
          *(int *)(iVar3 + 0x810) = iVar5;
        }
        *(undefined4 *)(iVar3 + 0x814) = *(undefined4 *)(iVar3 + 0x810);
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < *piVar1);
  }
  pcVar4 = (char *)getsyscfg(DAT_00019468 /* GSM_TRY */);
  if ((pcVar4 != (char *)0x0) && (sVar6 = strlen(pcVar4), sVar6 != 0)) {
    iVar11 = atoi(pcVar4);
    *DAT_0001946c = iVar11;
  }
  pcVar4 = (char *)getsyscfg(DAT_00019470 /* GSM_OUTC_NOANS_T */);
  if ((pcVar4 != (char *)0x0) && (sVar6 = strlen(pcVar4), sVar6 != 0)) {
    uVar7 = strtoul(pcVar4,(char **)0x0,0);
    puVar2 = DAT_00019474;
    uVar9 = uVar7 - 1;
    uVar10 = uVar9;
    if (uVar9 < 9) {
      uVar10 = 10;
    }
    *DAT_00019474 = uVar7;
    if (uVar9 < 9) {
      *puVar2 = uVar10;
    }
  }
  if (0 < (int)*DAT_00019474) {
    *DAT_0001946c = 0;
  }
  return;
}


