/* FUNCTION sqlite3VdbeIdxRowidLen @ 0002aef4 */

int sqlite3VdbeIdxRowidLen(u8 *aKey)

{
  int iVar1;
  u32 typeRowid;
  u32 szHdr;
  
  sqlite3GetVarint32(aKey,&szHdr);
  sqlite3GetVarint32(aKey + (szHdr - 1),&typeRowid);
  iVar1 = sqlite3VdbeSerialTypeLen(typeRowid);
  return iVar1;
}



