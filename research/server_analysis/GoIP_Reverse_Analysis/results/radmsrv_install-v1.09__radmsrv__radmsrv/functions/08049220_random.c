/* FUNCTION random @ 08049220 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

long random(void)

{
  long lVar1;
  
  lVar1 = (*(code *)PTR_random_08058134)();
  return lVar1;
}



