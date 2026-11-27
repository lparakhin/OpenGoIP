/* 00020ab0 FUN_00020ab0 */

char * FUN_00020ab0(void)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = gethostname(DAT_00020ad4,0xff);
  pcVar2 = DAT_00020ad4;
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


