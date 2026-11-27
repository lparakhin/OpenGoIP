/* FUNCTION sqlite3BtreeDataFetch @ 0002f760 */

void * sqlite3BtreeDataFetch(BtCursor *pCur,int *pAmt)

{
  uchar *puVar1;
  
  if (pCur->eState == '\x01') {
    puVar1 = fetchPayload(pCur,pAmt,1);
    return puVar1;
  }
  return (void *)0x0;
}



