/* FUNCTION nocaseCollatingFunc @ 08055064 */

int32_t nocaseCollatingFunc(void *NotUsed,int32_t nKey1,void *pKey1,int32_t nKey2,void *pKey2)

{
  int32_t iVar1;
  
                    /* Unresolved local var: int32_t r@[DW_OP_reg0(EAX)] */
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



