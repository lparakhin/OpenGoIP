/* FUNCTION random @ 08048f68 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08067124)();
  return lVar1;
}



