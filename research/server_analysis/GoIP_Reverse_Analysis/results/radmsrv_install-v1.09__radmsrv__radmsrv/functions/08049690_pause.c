/* FUNCTION pause @ 08049690 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_08058250)();
  return iVar1;
}



