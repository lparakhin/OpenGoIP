/* 0002a35c ceer_code_loading */

void ceer_code_loading(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  
  pcVar1 = (char *)getsyscfg(DAT_0002a784 /* NO_ANS_CODE */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a788 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a78c /* CLC_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a790 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a794 /* BUSY_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a798 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a79c /* OFFLINE_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7a0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7a4 /* RESUNA_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7a8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7ac /* UNASNUM_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7b0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7b4 /* NOROUTE_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7b8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7bc /* CHUNACPT_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7c0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7c4 /* OPDTB_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7c8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7cc /* NORSP_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7d0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7d4 /* NOANS_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7d8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7dc /* CRJ_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7e0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7e4 /* NUMC_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7e8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7ec /* DSTOORD_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7f0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7f4 /* INVNUM_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a7f8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a7fc /* FRJT_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a800 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a804 /* NOCC_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a808 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a80c /* NETOORD_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a810 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a814 /* TMPF_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a818 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a81c /* SWEC_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a820 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a824 /* ACSID_C */);
  if ((pcVar1 != (char *)0x0) && (sVar2 = strlen(pcVar1), sVar2 != 0)) {
    iVar3 = atoi(pcVar1);
    *DAT_0002a828 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0002a82c /* NOTAVB_C */);
  if (pcVar1 == (char *)0x0) {
    return;
  }
  sVar2 = strlen(pcVar1);
  if (sVar2 == 0) {
    return;
  }
  iVar3 = atoi(pcVar1);
  *DAT_0002a830 = iVar3;
  return;
}


