/* FUNCTION sqlite3IdListIndex @ 08065ae4 */

int32_t sqlite3IdListIndex(IdList *pList,char *zName)

{
  int32_t iVar1;
  int iVar2;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  if ((pList != (IdList *)0x0) && (iVar2 = 0, 0 < pList->nId)) {
    do {
      iVar1 = sqlite3StrICmp(pList->a[iVar2].zName,zName);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < pList->nId);
  }
  return -1;
}



