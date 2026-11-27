/* FUNCTION pause @ 080485c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_08049d84)();
  return iVar1;
}



