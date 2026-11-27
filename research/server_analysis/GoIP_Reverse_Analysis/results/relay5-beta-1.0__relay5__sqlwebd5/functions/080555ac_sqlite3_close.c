/* FUNCTION sqlite3_close @ 080555ac */

/* WARNING: Unknown calling convention */

int32_t sqlite3_close(sqlite3 *db)

{
  Db *pDVar1;
  Btree *pBt;
  HashElem *pHVar2;
  void *pvVar3;
  void *p;
  sqlite3 *psVar4;
  sqlite3 *psVar5;
  sqlite3 *psVar6;
  int32_t iVar7;
  undefined4 extraout_ECX;
  int iVar8;
  int iVar9;
  int iVar10;
  
                    /* Unresolved local var: HashElem * i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t j@[DW_OP_reg7(EDI)] */
  if (db == (sqlite3 *)0x0) {
    return 0;
  }
  iVar7 = sqlite3SafetyCheck(db);
  if (iVar7 != 0) {
    return 0x15;
  }
  if (db->pVdbe != (Vdbe *)0x0) {
    sqlite3Error(db,5,"Unable to close due to unfinalised statements",extraout_ECX);
    return 5;
  }
  if ((db->magic != -0x60c3d2cd) && (iVar7 = sqlite3SafetyOn(db), iVar7 != 0)) {
    return 1;
  }
  iVar10 = 0;
  iVar8 = db->nDb;
  if (0 < iVar8) {
    iVar9 = 0;
    do {
                    /* Unresolved local var: Db * pDb@[DW_OP_reg3(EBX)] */
      pDVar1 = db->aDb;
      pBt = *(Btree **)((int)&pDVar1->pBt + iVar9);
      if (pBt != (Btree *)0x0) {
        sqlite3BtreeClose(pBt);
        *(undefined4 *)((int)&pDVar1->pBt + iVar9) = 0;
        iVar8 = db->nDb;
      }
      iVar10 = iVar10 + 1;
      iVar9 = iVar9 + 0x70;
    } while (iVar10 < iVar8);
  }
  sqlite3ResetInternalSchema(db,0);
  for (pHVar2 = (db->aFunc).first; pHVar2 != (HashElem *)0x0; pHVar2 = pHVar2->next) {
                    /* Unresolved local var: FuncDef * pFunc@[DW_OP_reg0(EAX)]
                       Unresolved local var: FuncDef * pNext@[DW_OP_reg3(EBX)] */
    p = pHVar2->data;
    while (p != (void *)0x0) {
      pvVar3 = *(void **)((int)p + 0xc);
      sqlite3FreeX(p);
      p = pvVar3;
    }
  }
  for (pHVar2 = (db->aCollSeq).first; pHVar2 != (HashElem *)0x0; pHVar2 = pHVar2->next) {
                    /* Unresolved local var: CollSeq * pColl@[???] */
    sqlite3FreeX(pHVar2->data);
  }
  sqlite3HashClear(&db->aCollSeq);
  sqlite3HashClear(&db->aFunc);
  sqlite3Error(db,0,(char *)0x0);
  if (db->pValue != (sqlite3_value *)0x0) {
    sqlite3ValueFree(db->pValue);
  }
  if (db->pErr != (sqlite3_value *)0x0) {
    sqlite3ValueFree(db->pErr);
  }
                    /* Unresolved local var: sqlite3 * pPrev@[DW_OP_reg2(EDX)] */
  sqlite3OsEnterMutex();
  if (pDbList != (sqlite3 *)0x0) {
    psVar6 = pDbList->pNext;
    psVar5 = pDbList;
    while (psVar4 = psVar6, psVar4 != db) {
      if (psVar4 == (sqlite3 *)0x0) goto LAB_08055749;
      psVar5 = psVar4;
      psVar6 = psVar4->pNext;
    }
    if (psVar5 != (sqlite3 *)0x0) {
      psVar5->pNext = db->pNext;
      goto LAB_08055725;
    }
  }
LAB_08055749:
  pDbList = db->pNext;
LAB_08055725:
  sqlite3OsLeaveMutex();
  db->magic = -0x4aca86d0;
  sqlite3FreeX(db);
  return 0;
}



