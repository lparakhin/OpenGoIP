/* FUNCTION sqlite3UnlinkAndDeleteTable @ 0806319c */

void sqlite3UnlinkAndDeleteTable(sqlite3 *db,int32_t iDb,char *zTabName)

{
  char cVar1;
  Db *pDVar2;
  FKey *pFVar3;
  FKey *pFVar4;
  Table *pTable;
  FKey *pFVar5;
  uint uVar6;
  FKey *pFVar7;
  Hash *pH;
  char *pcVar8;
  Table *p;
  
                    /* Unresolved local var: FKey * pF1@[DW_OP_reg3(EBX)]
                       Unresolved local var: FKey * pF2@[DW_OP_reg2(EDX)]
                       Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)] */
  pDVar2 = db->aDb;
  uVar6 = 0xffffffff;
  pcVar8 = zTabName;
  do {
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  pTable = sqlite3HashInsert(&pDVar2[iDb].tblHash,zTabName,~uVar6,(void *)0x0);
  if (pTable != (Table *)0x0) {
    pFVar7 = pTable->pFKey;
    if (pFVar7 != (FKey *)0x0) {
      pH = &pDVar2[iDb].aFKey;
      do {
                    /* Unresolved local var: int32_t nTo@[???] */
        uVar6 = 0xffffffff;
        pcVar8 = pFVar7->zTo;
        do {
          if (uVar6 == 0) break;
          uVar6 = uVar6 - 1;
          cVar1 = *pcVar8;
          pcVar8 = pcVar8 + 1;
        } while (cVar1 != '\0');
        pFVar5 = sqlite3HashFind(pH,pFVar7->zTo,~uVar6);
        if (pFVar5 == pFVar7) {
          sqlite3HashInsert(pH,pFVar7->zTo,~uVar6,pFVar7->pNextTo);
        }
        else if (pFVar5 != (FKey *)0x0) {
          pFVar4 = pFVar5->pNextTo;
          while (pFVar3 = pFVar4, pFVar3 != pFVar7) {
            if (pFVar3 == (FKey *)0x0) goto LAB_0806323b;
            pFVar5 = pFVar3;
            pFVar4 = pFVar3->pNextTo;
          }
          if (pFVar5 != (FKey *)0x0) {
            pFVar5->pNextTo = pFVar7->pNextTo;
          }
        }
LAB_0806323b:
        pFVar7 = pFVar7->pNextFrom;
      } while (pFVar7 != (FKey *)0x0);
    }
    sqlite3DeleteTable(db,pTable);
  }
  db->flags = db->flags | 0x10;
  return;
}



