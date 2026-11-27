/* FUNCTION getenv @ 080492d0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_08058160)();
  return pcVar1;
}



