/* FUNCTION reindexTable @ 00038068 */

void __regparm2 reindexTable(Parse *pParse,Table *pTab,char *zColl)

{
  char *zLeft;
  int iVar1;
  int iVar2;
  Index *pIndex;
  Table *pTab_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: Index * pIndex@[DW_OP_reg6(ESI)] */
  pIndex = pTab->pIndex;
  if (pIndex != (Index *)0x0) {
    do {
      if (zColl == (char *)0x0) {
LAB_000380ce:
                    /* Unresolved local var: int iDb@[DW_OP_reg0(EAX)] */
        iVar1 = sqlite3SchemaToIndex(pParse->db,pTab->pSchema);
        sqlite3BeginWriteOperation(pParse,0,iVar1);
        sqlite3RefillIndex(pParse,pIndex,-1);
        pIndex = pIndex->pNext;
      }
      else {
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
        iVar1 = pIndex->nColumn;
        iVar2 = 0;
        if (0 < iVar1) {
          do {
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
            zLeft = pIndex->azColl[iVar2];
            if (zLeft == zColl) goto LAB_000380ce;
            if ((zLeft != (char *)0x0) && (zColl != (char *)0x0)) {
              iVar1 = sqlite3StrICmp(zLeft,zColl);
              if (iVar1 == 0) goto LAB_000380ce;
              iVar1 = pIndex->nColumn;
            }
            iVar2 = iVar2 + 1;
          } while (iVar2 < iVar1);
        }
        pIndex = pIndex->pNext;
      }
    } while (pIndex != (Index *)0x0);
  }
  return;
}



