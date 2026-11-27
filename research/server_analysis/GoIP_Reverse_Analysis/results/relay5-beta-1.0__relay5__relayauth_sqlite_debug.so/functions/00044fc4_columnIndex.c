/* FUNCTION columnIndex @ 00044fc4 */

int __regparm3 columnIndex(Table *pTab,char *zCol)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char *zCol_local;
  
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
  iVar3 = 0;
  if (0 < pTab->nCol) {
    iVar2 = 0;
    do {
      iVar1 = sqlite3StrICmp(*(char **)((int)&pTab->aCol->zName + iVar2),zCol);
      if (iVar1 == 0) {
        return iVar3;
      }
      iVar3 = iVar3 + 1;
      iVar2 = iVar2 + 0x14;
    } while (iVar3 < pTab->nCol);
  }
  return -1;
}



