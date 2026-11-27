/* FUNCTION gethostname @ 080492b8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int gethostname(char *__name,size_t __len)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_gethostname_080671f8)();
  return iVar1;
}



