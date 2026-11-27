/* FUNCTION random @ 08048e38 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08057754)();
  return lVar1;
}



