/* FUNCTION sqlite3BtreeKey @ 0805ea7c */

int32_t sqlite3BtreeKey(BtCursor *pCur,u32 offset,u32 amt,void *pBuf)

{
  int32_t iVar1;
  
  if (pCur->pPage->intKey == '\0') {
    iVar1 = getPayload(pCur,offset,amt,pBuf,0);
  }
  else {
    iVar1 = 0xb;
  }
  return iVar1;
}



