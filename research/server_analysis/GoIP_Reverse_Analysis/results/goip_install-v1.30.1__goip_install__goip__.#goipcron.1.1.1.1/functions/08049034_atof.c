/* FUNCTION atof @ 08049034 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

double atof(char *__nptr)

{
  longdouble lVar1;
  
  lVar1 = (longdouble)(*(code *)PTR_atof_0805b1b0)();
  return (double)lVar1;
}



