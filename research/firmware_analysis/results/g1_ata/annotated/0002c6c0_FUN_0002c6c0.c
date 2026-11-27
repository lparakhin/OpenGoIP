/* 0002c6c0 FUN_0002c6c0 */

void FUN_0002c6c0(void)

{
  ulong *puVar1;
  char *__nptr;
  ulong uVar2;
  
  __nptr = (char *)FUN_00040e80(DAT_0002c71c /* "DTMF_MIN_GAP" */);
  if ((__nptr != (char *)0x0) && (*__nptr != '\0')) {
    uVar2 = strtoul(__nptr,(char **)0x0,0);
    *DAT_0002c720 = uVar2;
  }
  puVar1 = DAT_0002c720;
  if (400 < (int)*DAT_0002c720) {
    *DAT_0002c720 = 400;
  }
  if ((int)*puVar1 < 200) {
    *puVar1 = 200;
  }
  return;
}


