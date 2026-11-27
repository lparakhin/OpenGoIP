/* 00031884 ivr_enable */

int ivr_enable(void)

{
  int *piVar1;
  char *__s1;
  int iVar2;
  
  piVar1 = DAT_000318d0;
  if (*DAT_000318d0 == -1) {
    __s1 = (char *)getsyscfg(DAT_000318d4 /* IVR_ENABLE */);
    if ((__s1 == (char *)0x0) || (iVar2 = strcmp(__s1,DAT_000318d8), iVar2 != 0)) {
      iVar2 = 0;
    }
    else {
      iVar2 = 1;
    }
    *piVar1 = iVar2;
  }
  return *DAT_000318d0;
}


