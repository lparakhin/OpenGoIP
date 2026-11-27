/* FUNCTION sqlite3AddNotNull @ 08063914 */

void sqlite3AddNotNull(Parse *pParse,int32_t onError)

{
  Table *pTVar1;
  int iVar2;
  
                    /* Unresolved local var: Table * p@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
  pTVar1 = pParse->pNewTable;
  if ((pTVar1 != (Table *)0x0) && (iVar2 = pTVar1->nCol + -1, -1 < iVar2)) {
    pTVar1->aCol[iVar2].notNull = (u8)onError;
  }
  return;
}



