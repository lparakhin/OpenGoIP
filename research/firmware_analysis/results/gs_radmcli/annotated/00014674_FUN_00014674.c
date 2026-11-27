/* 00014674 FUN_00014674 */

char * FUN_00014674(void)

{
  ssize_t sVar1;
  char *local_218;
  char acStack_214 [256];
  char acStack_114 [256];
  __pid_t local_14;
  
  local_14 = getpid();
  snprintf(acStack_114,0xff,DAT_00014710 /* /proc/%u/exe */,local_14);
  memset(acStack_214,0,0x100);
  sVar1 = readlink(acStack_114,acStack_214,0xff);
  if (sVar1 == -1) {
    perror(DAT_00014714 /* readlink */);
    local_218 = (char *)0x0;
  }
  else {
    local_218 = strdup(acStack_214);
  }
  return local_218;
}


