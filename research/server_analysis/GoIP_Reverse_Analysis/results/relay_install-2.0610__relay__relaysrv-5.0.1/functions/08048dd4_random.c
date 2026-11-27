/* FUNCTION random @ 08048dd4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08055980)();
  return lVar1;
}



