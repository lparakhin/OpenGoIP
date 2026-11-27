/* FUNCTION rand @ 08049110 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int rand(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_rand_080601ec)();
  return iVar1;
}



