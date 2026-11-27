/* FUNCTION ctime @ 08048ff0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

char * ctime(time_t *__timer)

{
  char *pcVar1;
  
  pcVar1 = (char *)(*(code *)PTR_ctime_080601a4)();
  return pcVar1;
}



