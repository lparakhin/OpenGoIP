/* 00016a00 FUN_00016a00 */

char * FUN_00016a00(void)

{
  __pid_t _Var1;
  ssize_t sVar2;
  char *pcVar3;
  char acStack_218 [256];
  char acStack_118 [256];
  
  _Var1 = getpid();
  snprintf(acStack_118,0xff,DAT_00016a64 /* /proc/%u/exe */,_Var1);
  memset(acStack_218,0,0x100);
  sVar2 = readlink(acStack_118,acStack_218,0xff);
  if (sVar2 == -1) {
    perror(DAT_00016a78 /* readlink */);
    pcVar3 = (char *)0x0;
  }
  else {
    pcVar3 = strdup(acStack_218);
  }
  return pcVar3;
}


