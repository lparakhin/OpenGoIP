/* FUNCTION getrlimit @ 08049008 */

/* WARNING: Enum "__rlimit_resource": Some values do not have unique names */
/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int getrlimit(__rlimit_resource_t __resource,rlimit *__rlimits)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_getrlimit_080577c8)();
  return iVar1;
}



