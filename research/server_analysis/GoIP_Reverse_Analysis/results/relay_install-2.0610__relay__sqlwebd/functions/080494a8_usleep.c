/* FUNCTION usleep @ 080494a8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int usleep(__useconds_t __useconds)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_usleep_080920f4)();
  return iVar1;
}



