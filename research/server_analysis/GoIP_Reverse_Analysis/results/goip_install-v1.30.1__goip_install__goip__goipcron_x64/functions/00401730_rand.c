/* FUNCTION rand @ 00401730 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_00618068)();
  return iVar1;
}



