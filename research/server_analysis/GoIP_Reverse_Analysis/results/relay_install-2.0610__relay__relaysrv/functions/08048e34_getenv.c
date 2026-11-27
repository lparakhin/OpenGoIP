/* FUNCTION getenv @ 08048e34 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_080559dc)();
  return pcVar1;
}



