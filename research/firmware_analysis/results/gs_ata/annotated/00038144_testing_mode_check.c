/* 00038144 testing_mode_check */

void testing_mode_check(void)

{
  char *__s;
  size_t sVar1;
  int iVar2;
  
  __s = (char *)getsyscfg(DAT_00038180 /* TESTING_MODE */);
  if (__s == (char *)0x0) {
    return;
  }
  sVar1 = strlen(__s);
  if (sVar1 == 0) {
    return;
  }
  iVar2 = atoi(__s);
  *DAT_00038184 = iVar2;
  return;
}


