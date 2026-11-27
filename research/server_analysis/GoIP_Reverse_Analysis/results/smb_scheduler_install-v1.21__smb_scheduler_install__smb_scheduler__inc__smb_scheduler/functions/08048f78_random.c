/* FUNCTION random @ 08048f78 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_0806c120)();
  return lVar1;
}



