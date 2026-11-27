/* FUNCTION pause @ 08049838 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_080921d8)();
  return iVar1;
}



