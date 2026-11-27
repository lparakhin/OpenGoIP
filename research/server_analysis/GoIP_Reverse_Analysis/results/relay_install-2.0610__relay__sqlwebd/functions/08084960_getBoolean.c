/* FUNCTION getBoolean @ 08084960 */

/* WARNING: Unknown calling convention */

int32_t getBoolean(u8 *z)

{
  uint uVar1;
  
  uVar1 = getSafetyLevel(z);
  return uVar1 & 1;
}



