/* FUNCTION sqlite3VdbeIdxRowidLen @ 0805add4 */

int32_t sqlite3VdbeIdxRowidLen(int32_t nKey,u8 *aKey)

{
  int32_t iVar1;
  u32 typeRowid;
  u32 szHdr;
  
  sqlite3GetVarint32(aKey,&szHdr);
  sqlite3GetVarint32(aKey + (szHdr - 1),&typeRowid);
  iVar1 = sqlite3VdbeSerialTypeLen(typeRowid);
  return iVar1;
}



