/* 00037914 machine_limit_updating */

void machine_limit_updating(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int *piVar3;
  undefined4 uVar4;
  char *__s;
  size_t sVar5;
  int iVar6;
  
  puVar1 = DAT_000379e8;
  stop_timer(*DAT_000379e8);
  piVar3 = DAT_000379f4;
  piVar2 = DAT_000379f0;
  if (*DAT_000379ec == 0) {
    iVar6 = *DAT_00037a00 * 0x3c;
    __debug_log(4,DAT_000379f8 /* machine_limit_updating */,DAT_000379fc /* machine_limit.c */,0x4f,DAT_00037a04 /* pre_machine_limit=%d machine_limit=%d */,*DAT_000379f4,*DAT_000379f0);
    if (*piVar3 != *piVar2) {
      save_m_limit();
    }
    uVar4 = DAT_00037a08 /* M_LIMIT_WARN_INT */;
    *piVar3 = *piVar2;
    __s = (char *)getsyscfg(uVar4);
    if ((__s != (char *)0x0) && (sVar5 = strlen(__s), sVar5 != 0)) {
      iVar6 = strtol(__s,(char **)0x0,0);
    }
    if (*piVar2 < iVar6) {
      send_warning_message();
    }
  }
  start_timer(*puVar1,0xffffffff);
  return;
}


