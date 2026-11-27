/* FUNCTION pause @ 004016c0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

int pause(void)

{
  int iVar1;
  
  iVar1 = (*(code *)PTR_pause_00618030)();
  return iVar1;
}



