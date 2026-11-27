/* FUNCTION sqlite3VdbeFifoInit @ 0002b0a0 */

void sqlite3VdbeFifoInit(Fifo *pFifo)

{
  int iVar1;
  
  for (iVar1 = 3; iVar1 != 0; iVar1 = iVar1 + -1) {
    pFifo->nEntry = 0;
    pFifo = (Fifo *)&pFifo->pFirst;
  }
  return;
}



