/* FUNCTION sqlite3_aggregate_context @ 08058554 */

void * sqlite3_aggregate_context(sqlite3_context *p,int32_t nByte)

{
  Mem *pMVar1;
  FuncDef *pFVar2;
  char *pcVar3;
  
                    /* Unresolved local var: Mem * pMem@[DW_OP_reg3(EBX)] */
  pMVar1 = p->pMem;
  if ((pMVar1->flags & 0x400) == 0) {
    if (nByte == 0) {
      pMVar1->z = (char *)0x0;
    }
    else {
      pFVar2 = p->pFunc;
      pMVar1->flags = 0x400;
      pMVar1->xDel = sqlite3FreeX;
      *(FuncDef **)&pMVar1->i = pFVar2;
      if (nByte < 0x21) {
        pMVar1->z = pMVar1->zShort;
                    /* Unresolved local var: void * __s@[???] */
        memset(pMVar1->zShort,0,nByte);
      }
      else {
        pcVar3 = sqlite3Malloc(nByte);
        pMVar1->z = pcVar3;
      }
    }
  }
  return pMVar1->z;
}



