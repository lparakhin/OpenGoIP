/* 0003e5f8 FUN_0003e5f8 */

char * FUN_0003e5f8(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_0003e61c,0xff);
  pcVar2 = DAT_0003e61c;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


