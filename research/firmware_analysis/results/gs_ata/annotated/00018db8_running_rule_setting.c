/* 00018db8 running_rule_setting */

void running_rule_setting(void)

{
  char *pcVar1;
  size_t sVar2;
  int iVar3;
  
  pcVar1 = (char *)getsyscfg(DAT_00019084 /* ACD_LOW_THR */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_00019088 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_00019088 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0001908c /* ACD_LOW_ACT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_00019090 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_00019090 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_00019094 /* ASR_LOW_THR */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_00019098 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_00019098 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_0001909c /* ASR_LOW_ACT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190a0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190a0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190a4 /* NOALT_LIMIT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190a8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190a8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190ac /* NOALT_ACT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190b0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190b0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190b4 /* NOCNT_LIMIT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190b8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190b8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190bc /* NOCNT_ACT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190c0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190c0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190c4 /* SCALL_LIMIT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190c8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190c8 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190cc /* SCALL_LEN_LIMIT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190d0 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190d0 = iVar3;
  }
  pcVar1 = (char *)getsyscfg(DAT_000190d4 /* SCALL_ACT */);
  if ((pcVar1 == (char *)0x0) || (sVar2 = strlen(pcVar1), sVar2 == 0)) {
    *DAT_000190d8 = 0;
  }
  else {
    iVar3 = atoi(pcVar1);
    *DAT_000190d8 = iVar3;
  }
  asr_reset_init();
  return;
}


