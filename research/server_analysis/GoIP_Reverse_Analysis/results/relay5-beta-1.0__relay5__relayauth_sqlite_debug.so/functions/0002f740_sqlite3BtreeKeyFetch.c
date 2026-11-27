/* FUNCTION sqlite3BtreeKeyFetch @ 0002f740 */

void * sqlite3BtreeKeyFetch(BtCursor *pCur,int *pAmt)

{
  uchar *puVar1;
  
  if (pCur->eState == '\x01') {
    puVar1 = fetchPayload(pCur,pAmt,0);
    return puVar1;
  }
  return (void *)0x0;
}



