/* FUNCTION shmget @ 08049870 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int shmget(key_t __key,size_t __size,int __shmflg)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_shmget_08093828)();
  return iVar1;
}



