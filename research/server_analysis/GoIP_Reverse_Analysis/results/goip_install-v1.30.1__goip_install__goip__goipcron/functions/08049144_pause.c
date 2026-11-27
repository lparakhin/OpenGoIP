/* FUNCTION pause @ 08049144 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_0805e1e4)();
  return iVar1;
}



