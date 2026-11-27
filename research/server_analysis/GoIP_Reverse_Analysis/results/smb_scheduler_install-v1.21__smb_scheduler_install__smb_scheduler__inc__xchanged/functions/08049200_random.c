/* FUNCTION random @ 08049200 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08060134)();
  return lVar1;
}



