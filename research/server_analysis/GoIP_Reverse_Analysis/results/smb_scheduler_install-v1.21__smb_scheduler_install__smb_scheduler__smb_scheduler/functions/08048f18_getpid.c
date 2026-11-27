/* FUNCTION getpid @ 08048f18 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

__pid_t getpid(void)

{
  __pid_t _Var1;
  
  _Var1 = (*(code *)PTR_getpid_08067110)();
  return _Var1;
}



