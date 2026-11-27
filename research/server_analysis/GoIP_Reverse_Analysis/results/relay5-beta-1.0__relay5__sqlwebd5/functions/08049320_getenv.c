/* FUNCTION getenv @ 08049320 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * getenv(char *__name)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_getenv_080936d4)();
  return pcVar1;
}



