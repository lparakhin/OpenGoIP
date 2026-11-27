/* 000127bc FUN_000127bc */

char * FUN_000127bc(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_000127e0,0xff);
  pcVar2 = DAT_000127e0;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


