/* FUNCTION vfork @ 08048550 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t vfork(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_vfork_08049d68)();
  return _Var1;
}



