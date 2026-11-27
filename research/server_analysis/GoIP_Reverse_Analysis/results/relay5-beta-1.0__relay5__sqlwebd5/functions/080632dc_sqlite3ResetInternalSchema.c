/* FUNCTION sqlite3ResetInternalSchema @ 080632dc */

/* WARNING: Unknown calling convention */

void sqlite3ResetInternalSchema(sqlite3 *db,int32_t iDb)

{
  ushort *puVar1;
  int iVar2;
  code *pcVar3;
  char cVar4;
  undefined2 uVar5;
  undefined1 uVar6;
  int iVar7;
  Hash *pNew;
  Db *pDVar8;
  Db *pDVar9;
  int32_t iVar10;
  int iVar11;
  Hash *pHVar12;
  int *piVar13;
  HashElem *pHVar14;
  int iVar15;
  undefined4 *puVar16;
  Hash *pHVar17;
  undefined4 *puVar18;
  Db *pDVar19;
  int local_7c;
  int local_78;
  int local_74;
  Db *pDb;
  int32_t j;
  Hash temp2;
  Hash temp1;
  
                    /* Unresolved local var: HashElem * pElem@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  iVar7 = db->nDb;
  db->flags = db->flags & 0xfffffffd;
  if (iDb < iVar7) {
    local_7c = iDb * 0x70;
    pDVar9 = db->aDb;
    iVar10 = iDb;
    do {
      pNew = (Hash *)(&(pDVar9->tblHash).keyClass + local_7c);
      pHVar12 = pNew;
      pHVar17 = &temp1;
      for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
        cVar4 = pHVar12->copyKey;
        uVar5 = *(undefined2 *)&pHVar12->field_0x2;
        pHVar17->keyClass = pHVar12->keyClass;
        pHVar17->copyKey = cVar4;
        *(undefined2 *)&pHVar17->field_0x2 = uVar5;
        pHVar12 = (Hash *)&pHVar12->count;
        pHVar17 = (Hash *)&pHVar17->count;
      }
      piVar13 = (int *)(&(pDVar9->trigHash).keyClass + local_7c);
      pHVar12 = &temp2;
      for (iVar7 = 5; iVar7 != 0; iVar7 = iVar7 + -1) {
        uVar6 = *(undefined1 *)((int)piVar13 + 1);
        uVar5 = *(undefined2 *)((int)piVar13 + 2);
        pHVar12->keyClass = *(undefined1 *)piVar13;
        pHVar12->copyKey = uVar6;
        *(undefined2 *)&pHVar12->field_0x2 = uVar5;
        piVar13 = piVar13 + 1;
        pHVar12 = (Hash *)&pHVar12->count;
      }
      sqlite3HashInit((Hash *)(&(pDVar9->trigHash).keyClass + local_7c),3,0);
      sqlite3HashClear((Hash *)(&(pDVar9->aFKey).keyClass + local_7c));
      sqlite3HashClear((Hash *)(&(pDVar9->idxHash).keyClass + local_7c));
      for (pHVar14 = temp2.first; pHVar14 != (HashElem *)0x0; pHVar14 = pHVar14->next) {
        sqlite3DeleteTrigger(pHVar14->data);
      }
      sqlite3HashClear(&temp2);
      sqlite3HashInit(pNew,3,0);
      if (temp1.first != (HashElem *)0x0) {
        pHVar14 = temp1.first;
        do {
                    /* Unresolved local var: Table * pTab@[???] */
          sqlite3DeleteTable(db,pHVar14->data);
          pHVar14 = pHVar14->next;
        } while (pHVar14 != (HashElem *)0x0);
      }
      sqlite3HashClear(&temp1);
      *(undefined4 *)((int)&pDVar9->pSeqTab + local_7c) = 0;
      pDVar9 = db->aDb;
      puVar1 = (ushort *)((int)&pDVar9->flags + local_7c);
      *puVar1 = *puVar1 & 0xfffe;
      if (0 < iDb) {
        return;
      }
      local_7c = local_7c + 0x70;
      iVar10 = iVar10 + 1;
      iVar7 = db->nDb;
    } while (iVar10 < iVar7);
  }
  else {
    pDVar9 = db->aDb;
  }
  iVar11 = 0;
  db->flags = db->flags & 0xffffffef;
  if (0 < iVar7) {
    iVar15 = 0;
    pDVar8 = pDVar9;
    do {
                    /* Unresolved local var: Db * pDb@[DW_OP_reg7(EDI)] */
      pDVar9 = pDVar8;
      if (*(int *)((int)&pDVar8->pBt + iVar15) == 0) {
        iVar2 = *(int *)((int)&pDVar8->pAux + iVar15);
        if ((iVar2 != 0) &&
           (pcVar3 = *(code **)((int)&pDVar8->xFreeAux + iVar15), pcVar3 != (code *)0x0)) {
          (*pcVar3)(iVar2);
          iVar7 = db->nDb;
          pDVar9 = db->aDb;
        }
        *(undefined4 *)((int)&pDVar8->pAux + iVar15) = 0;
      }
      iVar11 = iVar11 + 1;
      iVar15 = iVar15 + 0x70;
      pDVar8 = pDVar9;
    } while (iVar11 < iVar7);
  }
  iVar11 = 2;
  j = 2;
  if (2 < iVar7) {
    local_74 = 0xe0;
    local_78 = 0xe0;
    do {
                    /* Unresolved local var: Db * pDb@[DW_OP_reg6(ESI)] */
      puVar16 = (undefined4 *)((int)&pDVar9->zName + local_74);
      if (puVar16[1] == 0) {
        sqlite3FreeX((void *)*puVar16);
        iVar7 = db->nDb;
        pDVar9 = db->aDb;
        *puVar16 = 0;
      }
      else {
        if (j < iVar11) {
          puVar18 = (undefined4 *)((int)&pDVar9->zName + local_78);
          for (iVar7 = 0x1c; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar18 = *puVar16;
            puVar16 = puVar16 + 1;
            puVar18 = puVar18 + 1;
          }
          iVar7 = db->nDb;
          pDVar9 = db->aDb;
        }
        local_78 = local_78 + 0x70;
        j = j + 1;
      }
      iVar11 = iVar11 + 1;
      local_74 = local_74 + 0x70;
    } while (iVar11 < iVar7);
  }
                    /* Unresolved local var: void * __s@[DW_OP_reg0(EAX)] */
  memset(pDVar9 + j,0,(iVar7 - j) * 0x70);
  db->nDb = j;
  if (j < 3) {
    pDVar9 = db->aDbStatic;
    if (db->aDb != pDVar9) {
      pDVar8 = db->aDb;
      pDVar19 = pDVar9;
      for (iVar7 = 0x38; iVar7 != 0; iVar7 = iVar7 + -1) {
        pDVar19->zName = pDVar8->zName;
        pDVar8 = (Db *)&pDVar8->pBt;
        pDVar19 = (Db *)&pDVar19->pBt;
      }
      sqlite3FreeX(db->aDb);
      db->aDb = pDVar9;
    }
  }
  return;
}



