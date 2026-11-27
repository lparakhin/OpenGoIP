/* FUNCTION sqlite3VdbeMemFromBtree @ 0805b600 */

int32_t sqlite3VdbeMemFromBtree(BtCursor *pCur,int32_t offset,int32_t amt,int32_t key,Mem *pMem)

{
  void *pvVar1;
  int iVar2;
  char *pBuf;
  int32_t available;
  
                    /* Unresolved local var: char * zData@[DW_OP_reg3(EBX)] */
  if (key == 0) {
    pvVar1 = sqlite3BtreeDataFetch(pCur,&available);
  }
  else {
    pvVar1 = sqlite3BtreeKeyFetch(pCur,&available);
  }
  pMem->n = amt;
  if (available < offset + amt) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg6(ESI)] */
    if (amt < 0x1f) {
      pBuf = pMem->zShort;
      pMem->flags = 0x230;
    }
    else {
      pBuf = sqlite3MallocRaw(amt + 2);
      if (pBuf == (char *)0x0) {
        return 7;
      }
      pMem->flags = 0x70;
      pMem->xDel = (_func_void_void_ptr *)0x0;
    }
    pMem->enc = '\0';
    pMem->type = '\x04';
    pMem->z = pBuf;
    if (key == 0) {
      iVar2 = sqlite3BtreeData(pCur,offset,amt,pBuf);
    }
    else {
      iVar2 = sqlite3BtreeKey(pCur,offset,amt,pBuf);
    }
    pBuf[amt] = '\0';
    pBuf[amt + 1] = '\0';
    if (iVar2 != 0) {
      if (0x1e < amt) {
        sqlite3FreeX(pBuf);
      }
      return iVar2;
    }
  }
  else {
    pMem->z = (char *)(offset + (int)pvVar1);
    pMem->flags = 0x110;
  }
  return 0;
}



