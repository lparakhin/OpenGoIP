/* FUNCTION usleep @ 08048f88 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_080577a8)();
  return iVar1;
}



