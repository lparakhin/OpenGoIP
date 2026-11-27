/* FUNCTION setrlimit @ 080492c8 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int setrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_setrlimit_0806c1f4)();
  return iVar1;
}



