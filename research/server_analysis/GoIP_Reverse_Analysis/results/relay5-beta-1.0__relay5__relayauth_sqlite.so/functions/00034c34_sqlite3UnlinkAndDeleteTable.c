/* FUNCTION sqlite3UnlinkAndDeleteTable @ 00034c34 */

void sqlite3UnlinkAndDeleteTable(sqlite3 *db,int iDb,char *zTabName)

{
  char cVar1;
  Db *pDVar2;
  FKey *pFVar3;
  Table *pTable;
  FKey *pFVar4;
  uint uVar5;
  char *pcVar6;
  Table *p;
  
                    /* Unresolved local var: FKey * pF1@[DW_OP_reg3(EBX)]
                       Unresolved local var: FKey * pF2@[DW_OP_reg2(EDX)]
                       Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)] */
  pDVar2 = db->aDb;
  uVar5 = 0xffffffff;
  pcVar6 = zTabName;
  do {
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pTable = sqlite3HashInsert(&(pDVar2[iDb].pSchema)->tblHash,zTabName,~uVar5,(void *)0x0);
  if (pTable != (Table *)0x0) {
    pFVar3 = pTable->pFKey;
    while (pFVar3 != (FKey *)0x0) {
                    /* Unresolved local var: int nTo@[???] */
      uVar5 = 0xffffffff;
      pcVar6 = pFVar3->zTo;
      do {
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        cVar1 = *pcVar6;
        pcVar6 = pcVar6 + 1;
      } while (cVar1 != '\0');
      pFVar4 = sqlite3HashFind(&(pDVar2[iDb].pSchema)->aFKey,pFVar3->zTo,~uVar5);
      if (pFVar4 == pFVar3) {
        sqlite3HashInsert(&(pDVar2[iDb].pSchema)->aFKey,pFVar3->zTo,~uVar5,pFVar3->pNextTo);
        pFVar3 = pFVar3->pNextFrom;
      }
      else {
        while (pFVar4 != (FKey *)0x0) {
          if (pFVar4->pNextTo == pFVar3) {
            if (pFVar4 != (FKey *)0x0) {
              pFVar4->pNextTo = pFVar3->pNextTo;
            }
            break;
          }
          pFVar4 = pFVar4->pNextTo;
        }
        pFVar3 = pFVar3->pNextFrom;
      }
    }
    sqlite3DeleteTable(db,pTable);
  }
  db->flags = db->flags | 0x10;
  return;
}



