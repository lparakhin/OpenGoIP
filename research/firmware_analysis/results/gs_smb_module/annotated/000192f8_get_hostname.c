/* 000192f8 get_hostname */

char * get_hostname(void)

{
  int iVar1;
  char *pcVar2;
  
  pcVar2 = DAT_00019324;
  iVar1 = gethostname(DAT_00019324,0xff);
  if (iVar1 < 0) {
    pcVar2 = (char *)0x0;
  }
  return pcVar2;
}


