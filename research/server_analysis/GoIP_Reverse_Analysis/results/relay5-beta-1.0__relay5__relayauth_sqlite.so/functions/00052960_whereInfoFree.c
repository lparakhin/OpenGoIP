/* FUNCTION whereInfoFree @ 00052960 */

void __regparm3 whereInfoFree(WhereInfo *pWInfo)

{
  sqlite3_index_info *p;
  int iVar1;
  sqlite3_index_info **ppsVar2;
  int iVar3;
  WhereInfo *pWInfo_local;
  
  if (pWInfo != (WhereInfo *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
    iVar1 = pWInfo->nLevel;
    iVar3 = 0;
    if (0 < iVar1) {
      ppsVar2 = &pWInfo->a[0].pIdxInfo;
      do {
        p = *ppsVar2;
        if (p != (sqlite3_index_info *)0x0) {
          if (p->needToFreeIdxStr != 0) {
            sqlite3_free(p->idxStr);
          }
                    /* Unresolved local var: sqlite3_index_info * pInfo@[DW_OP_reg3(EBX)] */
          sqlite3FreeX(p);
          iVar1 = pWInfo->nLevel;
        }
        iVar3 = iVar3 + 1;
        ppsVar2 = ppsVar2 + 0x12;
      } while (iVar3 < iVar1);
    }
    sqlite3FreeX(pWInfo);
  }
  return;
}



