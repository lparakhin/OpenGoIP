/* 0000d6e4 FUN_0000d6e4 */

char * FUN_0000d6e4(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_0000d708,0xff);
  pcVar2 = DAT_0000d708;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


