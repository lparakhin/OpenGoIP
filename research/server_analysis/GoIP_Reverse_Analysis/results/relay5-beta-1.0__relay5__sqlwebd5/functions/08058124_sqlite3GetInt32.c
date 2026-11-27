/* FUNCTION sqlite3GetInt32 @ 08058124 */

int32_t sqlite3GetInt32(char *zNum,int32_t *pValue)

{
  int32_t iVar1;
  int32_t iVar2;
  
  iVar1 = sqlite3FitsIn32Bits(zNum);
  if (iVar1 != 0) {
    iVar2 = __strtol_internal(zNum,0,10,0);
    *pValue = iVar2;
  }
  return (uint)(iVar1 != 0);
}



