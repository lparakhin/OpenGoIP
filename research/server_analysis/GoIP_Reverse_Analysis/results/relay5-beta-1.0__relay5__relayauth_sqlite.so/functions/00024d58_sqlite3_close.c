/* FUNCTION sqlite3_close @ 00024d58 */

/* WARNING: Unknown calling convention */

int sqlite3_close(sqlite3 *db)

{
  Db *pDVar1;
  Btree *p;
  void *pvVar2;
  int iVar3;
  void *p_00;
  int iVar4;
  int iVar5;
  HashElem *pHVar6;
  
                    /* Unresolved local var: HashElem * i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int j@[DW_OP_reg7(EDI)] */
  iVar4 = 0;
  if (db != (sqlite3 *)0x0) {
    iVar3 = sqlite3SafetyCheck(db);
    iVar4 = 0x15;
    if (iVar3 == 0) {
      sqlite3ResetInternalSchema(db,0);
      if (db->pVdbe == (Vdbe *)0x0) {
        if ((db->magic != -0x60c3d2cd) && (iVar4 = sqlite3SafetyOn(db), iVar4 != 0)) {
          return 1;
        }
        sqlite3VtabRollback(db);
        iVar4 = db->nDb;
        iVar3 = 0;
        if (0 < iVar4) {
          iVar5 = 0;
          do {
            while( true ) {
                    /* Unresolved local var: Db * pDb@[DW_OP_reg3(EBX)] */
              pDVar1 = db->aDb;
              p = *(Btree **)((int)&pDVar1->pBt + iVar5);
              if (p == (Btree *)0x0) break;
              sqlite3BtreeClose(p);
              *(undefined4 *)((int)&pDVar1->pBt + iVar5) = 0;
              if (iVar3 != 1) {
                *(undefined4 *)((int)&pDVar1->pSchema + iVar5) = 0;
              }
              iVar4 = db->nDb;
              iVar3 = iVar3 + 1;
              iVar5 = iVar5 + 0x18;
              if (iVar4 <= iVar3) goto LAB_00024e2d;
            }
            iVar3 = iVar3 + 1;
            iVar5 = iVar5 + 0x18;
          } while (iVar3 < iVar4);
        }
LAB_00024e2d:
        sqlite3ResetInternalSchema(db,0);
        pHVar6 = (db->aFunc).first;
        if (pHVar6 != (HashElem *)0x0) {
          do {
                    /* Unresolved local var: FuncDef * pFunc@[DW_OP_reg0(EAX)]
                       Unresolved local var: FuncDef * pNext@[DW_OP_reg3(EBX)] */
            p_00 = pHVar6->data;
            while (p_00 != (void *)0x0) {
              pvVar2 = *(void **)((int)p_00 + 0xc);
              sqlite3FreeX(p_00);
              p_00 = pvVar2;
            }
            pHVar6 = pHVar6->next;
          } while (pHVar6 != (HashElem *)0x0);
        }
        for (pHVar6 = (db->aCollSeq).first; pHVar6 != (HashElem *)0x0; pHVar6 = pHVar6->next) {
                    /* Unresolved local var: CollSeq * pColl@[???] */
          sqlite3FreeX(pHVar6->data);
        }
        sqlite3HashClear(&db->aCollSeq);
        for (pHVar6 = (db->aModule).first; pHVar6 != (HashElem *)0x0; pHVar6 = pHVar6->next) {
                    /* Unresolved local var: Module * pMod@[???] */
          sqlite3FreeX(pHVar6->data);
        }
        sqlite3HashClear(&db->aModule);
        sqlite3HashClear(&db->aFunc);
        sqlite3Error(db,0,(char *)0x0);
        if (db->pErr != (sqlite3_value *)0x0) {
          sqlite3ValueFree(db->pErr);
        }
        sqlite3CloseExtensions(db);
        db->magic = -0x4aca86d0;
        sqlite3FreeX(db->aDb[1].pSchema);
        sqlite3FreeX(db);
        sqlite3ReleaseThreadData();
        iVar4 = 0;
      }
      else {
        sqlite3Error(db,5,"Unable to close due to unfinalised statements");
        iVar4 = 5;
      }
    }
  }
  return iVar4;
}



