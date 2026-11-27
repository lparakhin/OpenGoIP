/* FUNCTION sqlite3AlterBeginAddColumn @ 00055590 */

void sqlite3AlterBeginAddColumn(Parse *pParse,SrcList *pSrc)

{
  int iVar1;
  int iVar2;
  Table *pTVar3;
  Table *pTVar4;
  Column *pCVar5;
  char *pcVar6;
  Vdbe *v;
  uint uVar7;
  undefined4 *puVar8;
  int iVar9;
  Column *pCVar10;
  Table *pNew;
  int i;
  int iDb;
  Table *pTab;
  SrcList *pSrc_local;
  Parse *pParse_local;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)]
                       Unresolved local var: int nAlloc@[???] */
  iVar2 = sqlite3MallocFailed();
  if (iVar2 == 0) {
    pTVar3 = sqlite3LocateTable(pParse,pSrc->a[0].zName,pSrc->a[0].zDatabase);
    if (pTVar3 != (Table *)0x0) {
      if (pTVar3->isVirtual == '\0') {
        if (pTVar3->pSelect == (Select *)0x0) {
          iVar2 = sqlite3SchemaToIndex(pParse->db,pTVar3->pSchema);
          pTVar4 = sqlite3Malloc(0x50,1);
          if (pTVar4 != (Table *)0x0) {
            pParse->pNewTable = pTVar4;
            pTVar4->nRef = 1;
            iVar9 = pTVar3->nCol;
            pTVar4->nCol = iVar9;
            uVar7 = iVar9 - 1;
            if ((int)uVar7 < 0) {
              uVar7 = iVar9 + 6;
            }
            pCVar5 = sqlite3Malloc(((uVar7 & 0xfffffff8) * 5 + 0x28) * 4,1);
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
              i = 0;
              if (0 < pTVar4->nCol) {
                iVar9 = 0;
                do {
                    /* Unresolved local var: Column * pCol@[DW_OP_reg3(EBX)] */
                  puVar8 = (undefined4 *)((int)&pTVar4->aCol->zName + iVar9);
                  pcVar6 = sqlite3StrDup((char *)*puVar8);
                  i = i + 1;
                  iVar9 = iVar9 + 0x14;
                  iVar1 = pTVar4->nCol;
                  *puVar8 = pcVar6;
                  puVar8[3] = 0;
                  puVar8[2] = 0;
                  puVar8[1] = 0;
                } while (i < iVar1);
              }
              pTVar4->pSchema = pParse->db->aDb[iVar2].pSchema;
              pTVar4->addColOffset = pTVar3->addColOffset;
              pTVar4->nRef = 1;
              sqlite3BeginWriteOperation(pParse,0,iVar2);
              v = sqlite3GetVdbe(pParse);
              if (v != (Vdbe *)0x0) {
                sqlite3ChangeCookie(pParse->db,v,iVar2);
              }
            }
          }
          goto LAB_00055744;
        }
        pcVar6 = "Cannot add a column to a view";
      }
      else {
        pcVar6 = "virtual tables may not be altered";
      }
      sqlite3ErrorMsg(pParse,pcVar6);
    }
  }
LAB_00055744:
  sqlite3SrcListDelete(pSrc);
  return;
}



