/* FUNCTION nocaseCollatingFunc @ 00024d7c */

int nocaseCollatingFunc(void *NotUsed,int nKey1,void *pKey1,int nKey2,void *pKey2)

{
  int iVar1;
  
                    /* Unresolved local var: int r@[DW_OP_reg0(EAX)] */
  iVar1 = nKey2;
  if (nKey1 < nKey2) {
    iVar1 = nKey1;
  }
  iVar1 = sqlite3StrNICmp(pKey1,pKey2,iVar1);
  if (iVar1 == 0) {
    iVar1 = nKey1 - nKey2;
  }
  return iVar1;
}



