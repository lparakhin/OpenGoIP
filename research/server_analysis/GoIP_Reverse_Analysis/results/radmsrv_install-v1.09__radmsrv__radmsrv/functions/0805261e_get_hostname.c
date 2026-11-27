/* FUNCTION get_hostname @ 0805261e */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * get_hostname(void)

{
  int iVar1;
  
  iVar1 = gethostname(get_hostname::hn,0xff);
  return (char *)(~(iVar1 >> 0x1f) & 0x805b160);
}



