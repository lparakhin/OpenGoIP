/* FUNCTION sqlite3ResetInternalSchema @ 00034904 */

void sqlite3ResetInternalSchema(sqlite3 *db,int iDb)

{
  void *p;
  int iVar1;
  code *pcVar2;
  uint uVar3;
  int iVar4;
  Db *pDVar5;
  Db *pDVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  Db *pDVar11;
  int local_20;
  int local_1c;
  int j;
  
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
  iVar4 = db->nDb;
  if (iDb < iVar4) {
    iVar8 = iDb * 0x18;
    iVar7 = iDb;
    do {
      p = *(void **)((int)&db->aDb->pSchema + iVar8);
      if (p != (void *)0x0) {
        sqlite3SchemaFree(p);
      }
      if (0 < iDb) {
        return;
      }
      iVar7 = iVar7 + 1;
      iVar4 = db->nDb;
      iVar8 = iVar8 + 0x18;
    } while (iVar7 < iVar4);
  }
  db->flags = db->flags & 0xffffffef;
  iVar8 = 0;
  if (iVar4 < 1) {
    pDVar6 = db->aDb;
  }
  else {
    iVar7 = 0;
    pDVar5 = db->aDb;
    do {
                    /* Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)] */
      pDVar6 = pDVar5;
      if (*(int *)((int)&pDVar5->pBt + iVar7) == 0) {
        iVar1 = *(int *)((int)&pDVar5->pAux + iVar7);
        if ((iVar1 != 0) &&
           (pcVar2 = *(code **)((int)&pDVar5->xFreeAux + iVar7), pcVar2 != (code *)0x0)) {
          (*pcVar2)(iVar1);
          iVar4 = db->nDb;
          pDVar6 = db->aDb;
        }
        *(undefined4 *)((int)&pDVar5->pAux + iVar7) = 0;
      }
      iVar8 = iVar8 + 1;
      iVar7 = iVar7 + 0x18;
      pDVar5 = pDVar6;
    } while (iVar8 < iVar4);
  }
  j = 2;
  iVar8 = 2;
  if (2 < iVar4) {
    local_1c = 0x30;
    local_20 = 0x30;
    do {
      while (puVar9 = (undefined4 *)((int)&pDVar6->zName + local_1c), puVar9[1] != 0) {
                    /* Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)] */
        if (j < iVar8) {
          puVar10 = (undefined4 *)((int)&pDVar6->zName + local_20);
          for (iVar4 = 6; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar10 = *puVar9;
            puVar9 = puVar9 + 1;
            puVar10 = puVar10 + 1;
          }
          iVar4 = db->nDb;
          pDVar6 = db->aDb;
        }
        iVar8 = iVar8 + 1;
        j = j + 1;
        local_20 = local_20 + 0x18;
        local_1c = local_1c + 0x18;
        if (iVar4 <= iVar8) goto LAB_00034a28;
      }
      sqlite3FreeX((void *)*puVar9);
      iVar4 = db->nDb;
      iVar8 = iVar8 + 1;
      local_1c = local_1c + 0x18;
      *puVar9 = 0;
      pDVar6 = db->aDb;
    } while (iVar8 < iVar4);
  }
LAB_00034a28:
  pDVar6 = pDVar6 + j;
  for (uVar3 = (uint)((iVar4 - j) * 0x18) >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    pDVar6->zName = (char *)0x0;
    pDVar6 = (Db *)&pDVar6->pBt;
  }
  db->nDb = j;
  if (j < 3) {
    pDVar6 = db->aDbStatic;
    if (db->aDb != pDVar6) {
      pDVar5 = db->aDb;
      pDVar11 = pDVar6;
      for (iVar4 = 0xc; iVar4 != 0; iVar4 = iVar4 + -1) {
        pDVar11->zName = pDVar5->zName;
        pDVar5 = (Db *)&pDVar5->pBt;
        pDVar11 = (Db *)&pDVar11->pBt;
      }
      sqlite3FreeX(db->aDb);
      db->aDb = pDVar6;
      return;
    }
  }
  return;
}



