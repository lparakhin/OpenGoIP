/* FUNCTION sqlite3BtreeDataFetch @ 0805e650 */

/* WARNING: Unknown calling convention */

void * sqlite3BtreeDataFetch(BtCursor *pCur,int32_t *pAmt)

{
  uchar *puVar1;
  
  puVar1 = fetchPayload(pCur,pAmt,1);
  return puVar1;
}



