/* 0001b528 FUN_0001b528 */

char * FUN_0001b528(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_0001b54c,0xff);
  pcVar2 = DAT_0001b54c;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


