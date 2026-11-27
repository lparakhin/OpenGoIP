/* FUNCTION sqlite3BtreeKeyFetch @ 0805e638 */

/* WARNING: Unknown calling convention */

void * sqlite3BtreeKeyFetch(BtCursor *pCur,int32_t *pAmt)

{
  uchar *puVar1;
  
  puVar1 = fetchPayload(pCur,pAmt,0);
  return puVar1;
}



