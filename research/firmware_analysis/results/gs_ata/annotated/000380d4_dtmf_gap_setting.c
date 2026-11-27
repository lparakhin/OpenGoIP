/* 000380d4 dtmf_gap_setting */

void dtmf_gap_setting(void)

{
  ulong *puVar1;
  char *__s;
  size_t sVar2;
  ulong uVar3;
  
  __s = (char *)getsyscfg(DAT_0003813c /* DTMF_MIN_GAP */);
  if ((__s != (char *)0x0) && (sVar2 = strlen(__s), sVar2 != 0)) {
    uVar3 = strtoul(__s,(char **)0x0,0);
    *DAT_00038140 = uVar3;
  }
  puVar1 = DAT_00038140;
  if (400 < (int)*DAT_00038140) {
    *DAT_00038140 = 400;
  }
  if ((int)*puVar1 < 200) {
    *puVar1 = 200;
  }
  return;
}


