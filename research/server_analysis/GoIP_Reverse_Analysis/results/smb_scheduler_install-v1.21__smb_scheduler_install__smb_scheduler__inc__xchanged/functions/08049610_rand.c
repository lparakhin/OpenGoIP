/* FUNCTION rand @ 08049610 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_08060238)();
  return iVar1;
}



