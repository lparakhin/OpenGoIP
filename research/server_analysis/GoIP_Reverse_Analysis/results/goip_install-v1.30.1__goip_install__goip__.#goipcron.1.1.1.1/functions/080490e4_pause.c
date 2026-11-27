/* FUNCTION pause @ 080490e4 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_0805b1dc)();
  return iVar1;
}



