/* FUNCTION lockBtreeWithRetry @ 0002f054 */

int __regparm3 lockBtreeWithRetry(Btree *pRef)

{
  int *piVar1;
  u8 uVar2;
  int iVar3;
  
                    /* Unresolved local var: int rc@[DW_OP_reg2(EDX)] */
  iVar3 = 0;
  if (pRef->inTrans == '\0') {
                    /* Unresolved local var: u8 inTransaction@[DW_OP_reg3(EBX)] */
    uVar2 = pRef->pBt->inTransaction;
    iVar3 = sqlite3BtreeBeginTrans(pRef,0);
    pRef->pBt->inTransaction = uVar2;
    pRef->inTrans = '\0';
    if (iVar3 == 0) {
      piVar1 = &pRef->pBt->nTransaction;
      *piVar1 = *piVar1 + -1;
      return 0;
    }
  }
  return iVar3;
}



