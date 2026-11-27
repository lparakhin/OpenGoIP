/* 00028414 FUN_00028414 */

char * FUN_00028414(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_00028438,0xff);
  pcVar2 = DAT_00028438;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


