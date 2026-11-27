/* FUNCTION sleep @ 080490b0 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

uint sleep(uint __seconds)

{
  uint uVar1;
  
  uVar1 = (*(code *)PTR_sleep_080601d4)();
  return uVar1;
}



