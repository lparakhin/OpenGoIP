/* FUNCTION sqlite3BtreeSchema @ 00034298 */

void * sqlite3BtreeSchema(Btree *p,int nBytes,_func_void_void_ptr *xFree)

{
  BtShared *pBVar1;
  void *pvVar2;
  
                    /* Unresolved local var: BtShared * pBt@[DW_OP_reg3(EBX)] */
  pBVar1 = p->pBt;
  if (pBVar1->pSchema == (void *)0x0) {
    pvVar2 = sqlite3Malloc(nBytes,1);
    pBVar1->pSchema = pvVar2;
    pBVar1->xFreeSchema = xFree;
    return pvVar2;
  }
  return pBVar1->pSchema;
}



