/* FUNCTION columnIndex @ 08072498 */

int32_t columnIndex(Table *pTab,char *zCol)

{
  int32_t iVar1;
  int iVar2;
  int iVar3;
  
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  iVar2 = 0;
  if (0 < pTab->nCol) {
    iVar3 = 0;
    do {
      iVar1 = sqlite3StrICmp(*(char **)((int)&pTab->aCol->zName + iVar3),zCol);
      if (iVar1 == 0) {
        return iVar2;
      }
      iVar2 = iVar2 + 1;
      iVar3 = iVar3 + 0x14;
    } while (iVar2 < pTab->nCol);
  }
  return -1;
}



