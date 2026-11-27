/* FUNCTION sqlite3IdListIndex @ 00036764 */

int sqlite3IdListIndex(IdList *pList,char *zName)

{
  int iVar1;
  int iVar2;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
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



