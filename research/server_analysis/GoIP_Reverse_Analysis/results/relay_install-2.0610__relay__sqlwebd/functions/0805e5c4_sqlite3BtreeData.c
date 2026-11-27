/* FUNCTION sqlite3BtreeData @ 0805e5c4 */

/* WARNING: Unknown calling convention */

int32_t sqlite3BtreeData(BtCursor *pCur,u32 offset,u32 amt,void *pBuf)

{
  int32_t iVar1;
  
  iVar1 = getPayload(pCur,offset,amt,pBuf,1);
  return iVar1;
}



