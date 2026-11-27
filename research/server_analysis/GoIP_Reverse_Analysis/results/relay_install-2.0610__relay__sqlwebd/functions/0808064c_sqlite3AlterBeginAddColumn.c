/* FUNCTION sqlite3AlterBeginAddColumn @ 0808064c */

/* WARNING: Unknown calling convention */

void sqlite3AlterBeginAddColumn(Parse *pParse,SrcList *pSrc)

{
  int iVar1;
  byte bVar2;
  Table *pTVar3;
  Table *pTVar4;
  Column *pCVar5;
  char *pcVar6;
  Vdbe *v;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  Column *pCVar10;
  int iVar11;
  int32_t iVar12;
  int32_t iDb;
  Table *pTab;
  Table *pNew;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t nAlloc@[???] */
  if (sqlite3_malloc_failed == 0) {
    pcVar6 = pSrc->a[0].zDatabase;
    iVar12 = sqlite3_malloc_failed;
    pTVar3 = sqlite3LocateTable(pParse,pSrc->a[0].zName,pcVar6);
    if (pTVar3 != (Table *)0x0) {
      if (pTVar3->pSelect == (Select *)0x0) {
        bVar2 = pTVar3->iDb;
        pTVar4 = sqlite3Malloc(0x38);
        if (pTVar4 != (Table *)0x0) {
          pParse->pNewTable = pTVar4;
          pTVar4->nRef = 1;
          iVar11 = pTVar3->nCol;
          pTVar4->nCol = iVar11;
          uVar7 = iVar11 - 1;
          if ((int)uVar7 < 0) {
            uVar7 = iVar11 + 6;
          }
          pCVar5 = sqlite3Malloc(((uVar7 & 0xfffffff8) * 5 + 0x28) * 4);
          pTVar4->aCol = pCVar5;
          pcVar6 = sqlite3StrDup(pTVar3->zName);
          pTVar4->zName = pcVar6;
          if ((pTVar4->aCol != (Column *)0x0) && (pcVar6 != (char *)0x0)) {
            pCVar5 = pTVar3->aCol;
            pCVar10 = pTVar4->aCol;
            for (uVar7 = (uint)(pTVar4->nCol * 0x14) >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
              pCVar10->zName = pCVar5->zName;
              pCVar5 = (Column *)&pCVar5->pDflt;
              pCVar10 = (Column *)&pCVar10->pDflt;
            }
            iVar11 = 0;
            if (0 < pTVar4->nCol) {
              iVar9 = 0;
              do {
                    /* Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
                puVar8 = (undefined4 *)((int)&pTVar4->aCol->zName + iVar9);
                pcVar6 = sqlite3StrDup((char *)*puVar8);
                *puVar8 = pcVar6;
                iVar11 = iVar11 + 1;
                iVar9 = iVar9 + 0x14;
                iVar1 = pTVar4->nCol;
                puVar8[2] = 0;
                puVar8[1] = 0;
              } while (iVar11 < iVar1);
            }
            pTVar4->iDb = bVar2;
            pTVar4->addColOffset = pTVar3->addColOffset;
            pTVar4->nRef = 1;
            sqlite3BeginWriteOperation(pParse,0,(uint)bVar2);
            v = sqlite3GetVdbe(pParse);
            if (v != (Vdbe *)0x0) {
              sqlite3ChangeCookie(pParse->db,v,(uint)bVar2);
            }
          }
        }
      }
      else {
        sqlite3ErrorMsg(pParse,"Cannot add a column to a view",pcVar6,iVar12);
      }
    }
  }
  sqlite3SrcListDelete(pSrc);
  return;
}



