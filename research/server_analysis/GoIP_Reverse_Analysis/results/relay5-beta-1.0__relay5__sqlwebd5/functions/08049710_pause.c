/* FUNCTION pause @ 08049710 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_080937d0)();
  return iVar1;
}



