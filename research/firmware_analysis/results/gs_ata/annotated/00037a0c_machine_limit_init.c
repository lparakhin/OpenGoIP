/* 00037a0c machine_limit_init */

void machine_limit_init(void)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  size_t sVar4;
  long lVar5;
  undefined4 uVar6;
  
  pcVar2 = (char *)getsyscfg(DAT_00037ad0 /* M_LIMIT */);
  if (pcVar2 == (char *)0x0) {
    return;
  }
  iVar3 = strcmp(pcVar2,DAT_00037ad4);
  uVar6 = DAT_00037adc /* MACHINE_LIMIT */;
  puVar1 = DAT_00037ad8;
  if (iVar3 != 0) {
    return;
  }
  *DAT_00037ad8 = 0;
  pcVar2 = (char *)getsyscfg(uVar6);
  if ((pcVar2 != (char *)0x0) && (sVar4 = strlen(pcVar2), sVar4 != 0)) {
    lVar5 = strtol(pcVar2,(char **)0x0,0);
    *DAT_00037ae0 = lVar5;
  }
  if (*DAT_00037ae0 == 0) {
    all_lines_disable();
  }
  else if (*DAT_00037ae0 == -1) {
    machine_limit_reset();
    *puVar1 = 1;
  }
  else {
    all_lines_enable();
  }
  uVar6 = create_timer(DAT_00037ae8,0,DAT_00037ae4);
  *DAT_00037aec = uVar6;
  start_timer(uVar6,0xffffffff);
  return;
}


