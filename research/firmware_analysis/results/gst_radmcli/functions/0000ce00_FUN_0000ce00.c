/* 0000ce00 FUN_0000ce00 */

char * FUN_0000ce00(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_0000ce24;
  iVar1 = gethostname(DAT_0000ce24,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


