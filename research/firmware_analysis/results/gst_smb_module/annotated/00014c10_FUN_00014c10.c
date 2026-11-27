/* 00014c10 FUN_00014c10 */

char * FUN_00014c10(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_210 [256];
  char acStack_110 [260];
  
  _Var1 = getpid();
  snprintf(acStack_110,0xff,DAT_00014c80 /* "/proc/%u/exe" */,_Var1);
  memset(acStack_210,0,0x100);
  sVar2 = readlink(acStack_110,acStack_210,0xff);
  if (sVar2 == -1) {
    perror(DAT_00014c84 /* "readlink" */);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_210);
  }
  return pcVar3;
}


