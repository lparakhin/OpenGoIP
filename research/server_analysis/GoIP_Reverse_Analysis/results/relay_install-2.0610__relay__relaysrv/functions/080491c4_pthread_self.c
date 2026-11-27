/* FUNCTION pthread_self @ 080491c4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

pthread_t pthread_self(void)

{
  pthread_t pVar1;
  
  pVar1 = (*(code *)PTR_pthread_self_08055ac0)();
  return pVar1;
}



