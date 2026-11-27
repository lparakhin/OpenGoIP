/* 000524c0 FUN_000524c0 */

char * FUN_000524c0(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_000524e4;
  iVar1 = gethostname(DAT_000524e4,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


