/* 00038364 asr_reset_init */

void asr_reset_init(void)

{
  int *piVar1;
  char *__s;
  size_t sVar2;
  int iVar3;
  
  iVar3 = 0;
  __s = (char *)getsyscfg(DAT_00038408 /* ASR_RST */);
  if ((__s != (char *)0x0) && (sVar2 = strlen(__s), sVar2 != 0)) {
    iVar3 = atoi(__s);
    iVar3 = iVar3 * 60000;
  }
  piVar1 = DAT_0003840c;
  if (0 < iVar3) {
    if (*DAT_0003840c == 0) {
      iVar3 = create_timer(iVar3,0,DAT_00038410);
      *piVar1 = iVar3;
    }
    else {
      set_timer_interval(*DAT_0003840c,iVar3);
    }
    start_timer(*piVar1,0xffffffff);
    return;
  }
  if (*DAT_0003840c != 0) {
    destroy_timer();
  }
  *piVar1 = 0;
  return;
}


