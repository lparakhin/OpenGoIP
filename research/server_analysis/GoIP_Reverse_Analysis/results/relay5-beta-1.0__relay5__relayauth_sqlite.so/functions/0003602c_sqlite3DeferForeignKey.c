/* FUNCTION sqlite3DeferForeignKey @ 0003602c */

void sqlite3DeferForeignKey(Parse *pParse,int isDeferred)

{
  FKey *pFVar1;
  
                    /* Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)]
                       Unresolved local var: FKey * pFKey@[DW_OP_reg2(EDX)] */
  if ((pParse->pNewTable != (Table *)0x0) &&
     (pFVar1 = pParse->pNewTable->pFKey, pFVar1 != (FKey *)0x0)) {
    pFVar1->isDeferred = (u8)isDeferred;
  }
  return;
}



