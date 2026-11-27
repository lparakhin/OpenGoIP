/* FUNCTION sqlite3VdbeExec @ 08079224 */

/* WARNING: Unknown calling convention */

int32_t sqlite3VdbeExec(Vdbe *p)

{
  int *piVar1;
  byte *pbVar2;
  uchar uVar3;
  char cVar4;
  ushort uVar5;
  Vdbe *db_00;
  Vdbe *pVVar6;
  BtCursor *pCur;
  size_t __n;
  Btree *pBVar7;
  BtCursor *pBVar8;
  sqlite3_value **ppsVar9;
  longdouble lVar10;
  sqlite3 **ppsVar11;
  i64 *piVar12;
  char *pcVar13;
  Vdbe *pVVar14;
  Cursor *pCVar15;
  Mem *pMVar16;
  int32_t iVar17;
  int32_t iVar18;
  uchar *puVar19;
  FILE *pFVar20;
  uint uVar21;
  Vdbe *pVVar22;
  u8 uVar23;
  u16 *puVar24;
  uint uVar25;
  Mem **ppMVar26;
  Context *pCVar27;
  Vdbe *extraout_EDX;
  byte bVar28;
  Vdbe *pVVar29;
  Mem *pMVar30;
  int iVar31;
  int32_t *piVar32;
  int32_t *piVar33;
  undefined1 *N;
  u32 uVar34;
  int iVar35;
  Vdbe *pVVar36;
  Vdbe *pVVar37;
  undefined1 *puVar38;
  Vdbe *pVVar39;
  Mem *pMVar40;
  bool bVar41;
  longdouble lVar42;
  i64 iVar43;
  undefined8 uVar44;
  double dVar45;
  double dVar46;
  undefined4 uVar47;
  Mem *local_2e8;
  u32 *local_2b4;
  Mem *local_2b0;
  sqlite3_value **apVal;
  char *z;
  i64 iKey;
  Mem *pMem;
  int32_t rx;
  i64 R;
  BtCursor *pCrsr;
  Cursor *pCx;
  Btree *pX;
  int32_t wrFlag;
  char *zAffinity;
  int32_t addRowid;
  int32_t jumpIfNull;
  int32_t nField;
  int32_t leaveOnStack;
  Mem *pData0;
  int32_t containsNull;
  int32_t nByte;
  int32_t nData;
  Mem *pRowid;
  uchar *zNewRecord;
  int32_t idx;
  u32 nField_2;
  u32 *aOffset;
  u32 *aType;
  BtCursor *pCrsr_1;
  char *zRec;
  Cursor *pC;
  int32_t p2;
  sqlite3_value **apVal_1;
  i64 b;
  int32_t j;
  int32_t nField_1;
  char *zNew;
  int32_t i;
  int32_t nProgressOps;
  sqlite3 *db;
  int32_t rc;
  Op *pOp;
  int32_t pc;
  i64 v_1;
  InitData initData;
  int32_t pgno;
  int32_t iMoved;
  u32 serial_type;
  int32_t res_9;
  i64 rowid;
  int32_t res_2;
  int32_t res_7;
  int32_t res_3;
  int32_t res_5;
  i64 v_2;
  u32 n;
  i64 n64;
  uchar r;
  i64 v_3;
  int32_t res_4;
  int32_t res_1;
  i64 v;
  int32_t res;
  int32_t res_6;
  int32_t res_8;
  int32_t pgno_1;
  int32_t iMeta;
  int32_t iMeta_1;
  u32 szHdr;
  int32_t avail;
  u32 payloadSize;
  i64 payloadSize64;
  Mem *pTos;
  sqlite3_context ctx;
  char zTemp [32];
  sqlite3_context ctx_1;
  Mem sMem;
  
  pVVar22 = (Vdbe *)sqlite3_malloc_failed;
  db_00 = (Vdbe *)p->db;
  rc = 0;
  nProgressOps = 0;
  if (p->magic != -0x420df25d) {
    return 0x15;
  }
  pTos = p->pTos;
  bVar41 = sqlite3_malloc_failed != 0;
  p->rc = 0;
  if (bVar41) {
LAB_080795a5:
    sqlite3SetString(&p->zErrMsg,"out of memory",0,pVVar22);
    rc = 7;
LAB_080793e4:
    if (rc == 0) {
      rc = 0x65;
    }
    else {
LAB_08079364:
      p->rc = rc;
      rc = 1;
    }
    sqlite3VdbeHalt(p);
    p->pTos = pTos;
    return rc;
  }
  pVVar14 = p;
  if (p->popStack != 0) {
    popStack(&pTos,p->popStack);
    p->popStack = 0;
    pVVar14 = extraout_EDX;
  }
  p->resOnStack = '\0';
  pVVar22 = db_00->pNext;
  db_00->returnStack[0xf] = 0;
  if (((uint)pVVar22 & 4) != 0) {
LAB_0807939c:
    db_00->pNext = (Vdbe *)((uint)pVVar22 & 0xfffffffb);
    rc = ((db_00->pTos != (Mem *)0xf03b7906) - 1 & 0xfffffff4) + 0x15;
    p->rc = rc;
    uVar47 = 0;
    pcVar13 = sqlite3ErrStr(rc);
    pVVar39 = pVVar14;
LAB_080793d6:
    sqlite3SetString(&p->zErrMsg,pcVar13,uVar47,pVVar39);
    goto LAB_080793e4;
  }
  pc = p->pc;
  pVVar39 = db_00;
LAB_080792c8:
  iVar18 = nProgressOps;
  if (sqlite3_malloc_failed != 0) {
LAB_08079a86:
    pVVar22 = p;
    goto LAB_080795a5;
  }
  pVVar36 = (Vdbe *)(p->aOp + pc);
  pVVar14 = pVVar36;
  if ((code *)db_00->inTempTrans != (code *)0x0) {
    if (db_00->returnStack[1] != nProgressOps) {
LAB_0807930f:
      nProgressOps = nProgressOps + 1;
      pVVar39 = (Vdbe *)iVar18;
      goto LAB_08079315;
    }
    uVar44 = (*(code *)db_00->inTempTrans)(db_00->returnStack[0]);
    pVVar14 = (Vdbe *)((ulonglong)uVar44 >> 0x20);
    if ((int)uVar44 == 0) {
      nProgressOps = 0;
      goto LAB_0807930f;
    }
    rc = 4;
    pVVar39 = (Vdbe *)nProgressOps;
    goto switchD_08079329_caseD_0;
  }
LAB_08079315:
  pVVar37 = (Vdbe *)pTos;
  bVar28 = *(byte *)&pVVar36->db;
  switch(bVar28) {
  case 1:
                    /* Unresolved local var: Context * pContext@[DW_OP_reg3(EBX)] */
    iVar35 = p->contextStackTop + -1;
    p->contextStackTop = iVar35;
    pCVar27 = p->contextStack + iVar35;
    iVar35 = pCVar27->lastRowid;
    db_00->nLabel = iVar35;
    p->nChange = pCVar27->nChange;
    db_00->nLabelAlloc = iVar35 >> 0x1f;
    sqlite3VdbeFifoClear(&p->sFifo);
    (p->sFifo).nEntry = (pCVar27->sFifo).nEntry;
    (p->sFifo).pFirst = (pCVar27->sFifo).pFirst;
    (p->sFifo).pLast = (pCVar27->sFifo).pLast;
    pVVar39 = db_00;
    goto LAB_0807944c;
  case 2:
                    /* Unresolved local var: int32_t nRoot@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t * aRoot@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t j@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
    iVar35 = 0;
    if (p->aStack <= pTos) {
      puVar24 = &pTos->flags;
      pMVar16 = pTos;
      do {
        if ((*puVar24 & 4) == 0) break;
        pMVar16 = pMVar16 + -1;
        puVar24 = puVar24 + -0x20;
        iVar35 = iVar35 + 1;
      } while (p->aStack <= pMVar16);
    }
    aType = sqlite3MallocRaw(iVar35 * 4 + 4);
    pVVar22 = (Vdbe *)0x0;
    if (aType != (u32 *)0x0) {
      iVar31 = 0;
      if (0 < iVar35) {
        pMVar16 = pTos;
        do {
                    /* Unresolved local var: Mem * pMem@[???] */
          aType[iVar31] = (u32)pMVar16->i;
          iVar31 = iVar31 + 1;
          pMVar16 = pMVar16 + -1;
        } while (iVar31 < iVar35);
      }
      aType[iVar31] = 0;
      popStack(&pTos,iVar35);
      pTos = pTos + 1;
      pVVar14 = (Vdbe *)sqlite3BtreeIntegrityCheck
                                  ((Btree *)db_00->pPrev->returnStack
                                            [(int)pVVar36->pNext * 0x1c + -0x22],(int32_t *)aType,
                                   iVar35);
      if (pVVar14 == (Vdbe *)0x0) {
LAB_08079577:
        pTos->z = "ok";
        pTos->n = 2;
        pTos->flags = 0xa2;
        pC = (Cursor *)pTos;
      }
      else {
        if (*(char *)&pVVar14->db == '\0') {
          sqlite3FreeX(pVVar14);
          goto LAB_08079577;
        }
        pTos->z = (char *)pVVar14;
        uVar21 = 0xffffffff;
        do {
          pC = (Cursor *)pVVar14;
          if (uVar21 == 0) break;
          uVar21 = uVar21 - 1;
          pC = (Cursor *)((int)&pVVar14->db + 1);
          ppsVar11 = &pVVar14->db;
          pVVar14 = (Vdbe *)pC;
        } while (*(char *)ppsVar11 != '\0');
        pTos->n = ~uVar21 - 1;
        pTos->flags = 0x62;
        pTos->xDel = (_func_void_void_ptr *)0x0;
      }
      pTos->enc = '\x01';
      sqlite3VdbeChangeEncoding(pTos,(uint)(byte)db_00->nOp);
      goto LAB_08079561;
    }
    goto LAB_080795a5;
  case 3:
    sqlite3UnlinkAndDeleteTrigger((sqlite3 *)db_00,(int32_t)pVVar36->pPrev,(char *)pVVar36->trace);
    goto LAB_0807944c;
  case 4:
    sqlite3UnlinkAndDeleteIndex((sqlite3 *)db_00,(int32_t)pVVar36->pPrev,(char *)pVVar36->trace);
    goto LAB_0807944c;
  case 5:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg3(EBX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pBVar8 = pCVar15->pCursor;
    if (pBVar8 != (BtCursor *)0x0) {
                    /* Unresolved local var: int32_t nKey@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zKey@[???] */
      rc = sqlite3BtreeInsert(pBVar8,pTos->z,(longlong)pTos->n,"",0);
      pCVar15->cacheValid = '\0';
    }
    goto LAB_08079640;
  case 6:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    if (pCVar15->pCursor != (BtCursor *)0x0) {
      rc = sqlite3VdbeCursorMoveto(pCVar15);
      pVVar39 = p;
      if (rc != 0) goto LAB_080796ef;
      rc = sqlite3BtreeDelete(pCVar15->pCursor);
      pCVar15->nextRowidValid = '\0';
      pCVar15->cacheValid = '\0';
    }
    pVVar39 = p;
    if (((uint)pVVar36->pNext & 1) != 0) {
      p->nChange = p->nChange + 1;
    }
    break;
  case 7:
  case 0x1e:
  case 0x2b:
  case 0x6e:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    if (pCVar15->pCursor == (BtCursor *)0x0) {
LAB_0807cd7a:
      pVVar39 = (Vdbe *)pTos;
      local_2b0 = pTos;
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        local_2b0 = pTos;
      }
      goto LAB_08079658;
    }
                    /* Unresolved local var: int32_t oc@[DW_OP_reg6(ESI)] */
    uVar23 = '\0';
    pCVar15->nullRow = '\0';
    if ((bVar28 == 7) || (bVar28 == 0x1e)) {
      uVar23 = '\x01';
    }
    *pCVar15->pIncrKey = uVar23;
    if (pCVar15->isTable == '\0') {
      if (((pTos->flags & 0x12) != 0) ||
         (pVVar22 = (Vdbe *)sqlite3VdbeMemStringify(pTos,(uint)(byte)db_00->nOp),
         pVVar22 == (Vdbe *)0x0)) {
        rc = sqlite3BtreeMoveto(pCVar15->pCursor,pTos->z,(longlong)pTos->n,&res_8);
        pVVar39 = (Vdbe *)&res_8;
        if (rc == 0) {
          pCVar15->rowidIsValid = '\0';
LAB_0807cd0c:
          pCVar15->deferredMoveto = '\0';
          pCVar15->cacheValid = '\0';
          *pCVar15->pIncrKey = '\0';
          sqlite3_search_count = sqlite3_search_count + 1;
          if ((bVar28 == 0x6e) || (bVar28 == 7)) {
            if (res_8 < 0) {
              rc = sqlite3BtreeNext(pCVar15->pCursor,&res_8);
              goto LAB_0807cd47;
            }
            res_8 = 0;
          }
          else if (res_8 < 0) {
            res_8 = sqlite3BtreeEof(pCVar15->pCursor);
          }
          else {
            rc = sqlite3BtreePrevious(pCVar15->pCursor,&res_8);
LAB_0807cd47:
            pVVar39 = (Vdbe *)&res_8;
            if (rc != 0) goto LAB_080796ef;
            pCVar15->rowidIsValid = '\0';
          }
          if (res_8 != 0) {
            if ((int)pVVar36->pNext < 1) {
              pCVar15->nullRow = '\x01';
            }
            else {
              pc = (int)&pVVar36->pNext[-1].startTime + 7;
            }
          }
          goto LAB_0807cd7a;
        }
        goto LAB_080796ef;
      }
      goto LAB_080795a5;
    }
                    /* Unresolved local var: i64 iKey@[DW_OP_reg0(EAX)] */
    sqlite3VdbeMemIntegerify(pTos);
    uVar47 = *(undefined4 *)((int)&pTos->i + 4);
    iVar43 = pTos->i;
    if ((pVVar36->pNext == (Vdbe *)0x0) && (*(char *)&pVVar36->db == 'n')) {
      pCVar15->deferredMoveto = '\x01';
      *(int *)&pCVar15->movetoTarget = (int)iVar43;
      *(undefined4 *)((int)&pCVar15->movetoTarget + 4) = uVar47;
      pVVar39 = pVVar36;
      pTos = pTos + -1;
      break;
    }
    rc = sqlite3BtreeMoveto(pCVar15->pCursor,(void *)0x0,pTos->i,&res_8);
    pVVar39 = (Vdbe *)&res_8;
    if (rc == 0) {
      uVar47 = *(undefined4 *)((int)&pTos->i + 4);
      *(int *)&pCVar15->lastRowid = (int)pTos->i;
      *(undefined4 *)((int)&pCVar15->lastRowid + 4) = uVar47;
      pCVar15->rowidIsValid = res_8 == 0;
      goto LAB_0807cd0c;
    }
    goto LAB_080796ef;
  case 8:
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg2(EDX)] */
    pBVar7 = (Btree *)db_00->pPrev->returnStack[(int)pVVar36->pPrev * 0x1c + -0x22];
    if (pBVar7 == (Btree *)0x0) {
      rc = 0;
      iMeta = 0;
    }
    else {
      rc = sqlite3BtreeGetMeta(pBVar7,1,(u32 *)&iMeta);
    }
    if ((rc == 0) && ((Vdbe *)iMeta != pVVar36->pNext)) {
      sqlite3SetString(&p->zErrMsg,"database schema has changed",0,pVVar36->pNext);
      rc = 0x11;
      goto LAB_0807944c;
    }
    break;
  case 9:
                    /* Unresolved local var: Mem * pTo@[DW_OP_reg0(EAX)] */
    sqlite3VdbeMemMove(pTos + -(int)pVVar36->pPrev,pTos);
    goto LAB_080797ee;
  case 10:
                    /* Unresolved local var: Mem * pFrom@[DW_OP_reg0(EAX)] */
    pMVar16 = pTos + -(int)pVVar36->pPrev;
    pTos = pTos + 1;
    sqlite3VdbeMemShallowCopy(pTos,pMVar16,0x100);
    if (((pVVar36->pNext != (Vdbe *)0x0) && ((pTos->flags & 0x100) != 0)) &&
       (pVVar22 = (Vdbe *)sqlite3VdbeMemMakeWriteable(pTos), pVVar22 != (Vdbe *)0x0))
    goto LAB_080795a5;
    break;
  case 0xb:
    goto switchD_08079329_caseD_b;
  case 0xc:
    sqlite3VdbeMemIntegerify(pTos);
    sqlite3VdbeFifoPush(&p->sFifo,pTos->i);
LAB_080797ee:
    pTos = pTos + -1;
    goto LAB_0807944c;
  case 0xd:
  case 0x2f:
  case 0x77:
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pVVar39 = p;
    if (pCVar15->pCursor == (BtCursor *)0x0) goto LAB_08079b54;
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)] */
    if (((pTos->flags & 0x12) == 0) &&
       (pVVar22 = (Vdbe *)sqlite3VdbeMemStringify(pTos,(uint)(byte)db_00->nOp),
       pVVar22 != (Vdbe *)0x0)) goto LAB_080795a5;
    *pCVar15->pIncrKey = pVVar36->trace != (FILE *)0x0;
    iVar18 = sqlite3VdbeIdxKeyCompare(pCVar15,pTos->n,(u8 *)pTos->z,&res_9);
    *pCVar15->pIncrKey = '\0';
    pVVar39 = p;
    if (iVar18 != 0) break;
    if (*(char *)&pVVar36->db == '/') {
      res_9 = -res_9;
    }
    else if (*(char *)&pVVar36->db == 'w') {
      res_9 = res_9 + 1;
    }
    pVVar39 = p;
    if (0 < res_9) {
      pc = (int)&pVVar36->pNext[-1].startTime + 7;
      pVVar39 = pVVar36;
    }
    goto LAB_08079b54;
  case 0xe:
  case 0x1c:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pMVar16 = pTos + 1;
    if (pCVar15->nullRow == '\0') {
      pBVar8 = pCVar15->pCursor;
      if (pBVar8 == (BtCursor *)0x0) {
        if (pCVar15->pseudoTable == '\0') goto LAB_0807a116;
        pTos[1].n = pCVar15->nData;
        pTos[1].z = pCVar15->pData;
        pTos[1].flags = 0x110;
        pTos = pMVar16;
      }
      else {
        pTos = pMVar16;
                    /* Unresolved local var: BtCursor * pCrsr@[???] */
        rc = sqlite3VdbeCursorMoveto(pCVar15);
        pVVar39 = pVVar36;
        if (rc != 0) goto LAB_080796ef;
        if (pCVar15->nullRow != '\0') goto LAB_0807a14a;
        if (pCVar15->isIndex == '\0') {
          sqlite3BtreeDataSize(pBVar8,&n);
        }
        else {
          sqlite3BtreeKeySize(pBVar8,&n64);
          n = (u32)n64;
        }
        pMVar16 = pTos;
        pTos->n = n;
        if (n < 0x21) {
          pTos->flags = 0x210;
          pTos->z = pTos->zShort;
        }
        else {
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
          pcVar13 = sqlite3MallocRaw(n);
          pVVar22 = (Vdbe *)0x0;
          if (pcVar13 == (char *)0x0) goto LAB_080795a5;
          pTos->flags = 0x50;
          pTos->xDel = (_func_void_void_ptr *)0x0;
          pTos->z = pcVar13;
        }
        pVVar36 = (Vdbe *)pTos;
        if (pCVar15->isIndex == '\0') {
          sqlite3BtreeData(pBVar8,0,n,pTos->z);
        }
        else {
          sqlite3BtreeKey(pBVar8,0,n,pTos->z);
          pVVar36 = (Vdbe *)pMVar16;
        }
      }
    }
    else {
LAB_0807a116:
      pTos[1].flags = 1;
      pTos = pMVar16;
    }
    pTos->enc = '\x01';
    pVVar39 = pVVar36;
    break;
  case 0xf:
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: Mem * pNos@[DW_OP_reg6(ESI)] */
    pVVar22 = pVVar36->pPrev;
    pMVar16 = pTos + -1;
    sqlite3VdbeMemIntegerify(pTos);
    iVar35 = *(int *)((int)&pTos->i + 4);
    iVar43 = pTos->i;
    pTos = pTos + -1;
    pCVar15 = p->apCsr[(int)pVVar22];
    pBVar8 = pCVar15->pCursor;
    pVVar39 = pVVar36;
    if (pBVar8 != (BtCursor *)0x0) {
                    /* Unresolved local var: int32_t rc@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zKey@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t nKey@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t len@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t szRowid@[DW_OP_reg0(EAX)] */
      if (((((Mem *)((int)pVVar37 + -0x40))->flags & 0x12) == 0) &&
         (iVar18 = sqlite3VdbeMemStringify(pMVar16,(uint)(byte)db_00->nOp), iVar18 != 0))
      goto LAB_08079a86;
      pVVar39 = (Vdbe *)((Mem *)((int)pVVar37 + -0x40))->z;
      iVar31 = ((Mem *)((int)pVVar37 + -0x40))->n;
      iVar18 = sqlite3VdbeIdxRowidLen(iVar31,(u8 *)pVVar39);
      iVar31 = iVar31 - iVar18;
      pCVar15->cacheValid = '\0';
      iVar18 = sqlite3BtreeMoveto(pBVar8,pVVar39,(longlong)iVar31,&res);
      if (iVar18 == 0) {
        if ((res < 0) && (sqlite3BtreeNext(pBVar8,&res), res != 0)) {
          pc = (int)&pVVar36->pNext[-1].startTime + 7;
          break;
        }
        iVar18 = sqlite3VdbeIdxKeyCompare(pCVar15,iVar31,(u8 *)pVVar39,&res);
        if (iVar18 == 0) {
          if (0 < res) {
            pVVar29 = pVVar36->pNext;
            goto LAB_080799d0;
          }
          iVar18 = sqlite3VdbeIdxRowid(pBVar8,&v);
          if (iVar18 == 0) {
            if (iVar35 != v._4_4_ || (int)iVar43 != (int)v) {
              *(int *)&pTos[1].i = (int)v;
              *(int *)((int)&pTos[1].i + 4) = v._4_4_;
              pTos = pTos + 1;
              goto LAB_08079a31;
            }
            goto LAB_08079a3c;
          }
        }
      }
      goto LAB_080796ef;
    }
    break;
  case 0x10:
                    /* Unresolved local var: Cursor * pC@[DW_OP_reg2(EDX)] */
    p->apCsr[(int)pVVar36->pPrev]->nField = (int32_t)pVVar36->pNext;
    break;
  case 0x11:
    if (pVVar36->pPrev == (Vdbe *)0x0) {
      sqlite3ExpirePreparedStatements((sqlite3 *)db_00);
      goto LAB_0807944c;
    }
    p->expired = '\x01';
    break;
  case 0x12:
    pVVar22 = pVVar36->pPrev;
    puVar19 = (uchar *)pTos->z;
    pVVar39 = (Vdbe *)pTos->n;
    iVar18 = sqlite3GetVarint32(puVar19,&serial_type);
    if ((iVar18 < (int)pVVar39) && (0 < (int)pVVar22)) {
      while( true ) {
        iVar17 = sqlite3GetVarint32(puVar19 + iVar18,&serial_type);
        iVar18 = iVar18 + iVar17;
        if (serial_type == 0) break;
        pVVar22 = (Vdbe *)((int)&pVVar22[-1].startTime + 7);
        if (((int)pVVar39 <= iVar18) || ((int)pVVar22 < 1)) goto LAB_08079b54;
      }
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
      pc = (int)&pVVar36->pNext[-1].startTime + 7;
    }
    goto LAB_08079b54;
  case 0x13:
                    /* Unresolved local var: int32_t i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg0(EAX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pCVar15->nullRow = '\x01';
    pCVar15->rowidIsValid = '\0';
    pVVar39 = pVVar36;
    break;
  case 0x14:
                    /* Unresolved local var: int32_t i@[???]
                       Unresolved local var: Cursor * pCx@[DW_OP_reg2(EDX)] */
    pCVar15 = allocateCursor(p,(int32_t)pVVar36->pPrev);
    pVVar22 = (Vdbe *)0x0;
    if (pCVar15 == (Cursor *)0x0) goto LAB_080795a5;
    pCVar15->nullRow = '\x01';
    pCVar15->pseudoTable = '\x01';
    pCVar15->pIncrKey = &pCVar15->bogusIncrKey;
    pCVar15->isTable = '\x01';
    pCVar15->isIndex = '\0';
    break;
  case 0x15:
  case 0x16:
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t p2@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pCur@[DW_OP_reg3(EBX)] */
    pVVar22 = pVVar36->pNext;
    pVVar39 = pVVar36->pPrev;
    sqlite3VdbeMemIntegerify(pTos);
    piVar12 = &pTos->i;
    pTos = pTos + -1;
    pBVar7 = (Btree *)db_00->pPrev->returnStack[(int)*piVar12 * 0x1c + -0x22];
    cVar4 = *(char *)&pVVar36->db;
    if ((int)pVVar22 < 1) {
      sqlite3VdbeMemIntegerify(pTos);
      pVVar22 = *(Vdbe **)&pTos->i;
      pTos = pTos + -1;
    }
    pCVar15 = allocateCursor(p,(int32_t)pVVar39);
    if (pCVar15 == (Cursor *)0x0) goto LAB_08079a86;
    pCVar15->nullRow = '\x01';
    if (pBVar7 != (Btree *)0x0) {
      rc = sqlite3BtreeCursor(pBVar7,(int32_t)pVVar22,(uint)(cVar4 == '\x15'),
                              sqlite3VdbeRecordCompare,pVVar36->trace,&pCVar15->pCursor);
      if (pVVar36->nOp == -6) {
        pFVar20 = pVVar36->trace;
        pCVar15->pIncrKey = (u8 *)((int)&pFVar20->_flags + 1);
        pCVar15->pKeyInfo = (KeyInfo *)pFVar20;
        *(u8 *)&pFVar20->_flags = p->db->enc;
        pVVar39 = p;
      }
      else {
        pCVar15->pKeyInfo = (KeyInfo *)0x0;
        pCVar15->pIncrKey = &pCVar15->bogusIncrKey;
      }
      if (rc == 5) {
        p->pc = pc;
        p->rc = 5;
        if ((int)pVVar36->pNext < 1) {
          pTos = pTos + 2;
        }
        else {
          pTos = pTos + 1;
        }
        goto LAB_08079dc6;
      }
      if (rc < 6) {
        if (rc == 0) {
                    /* Unresolved local var: int32_t flags@[DW_OP_reg2(EDX)] */
          uVar21 = sqlite3BtreeFlags(pCVar15->pCursor);
          if (((uVar21 & 0xf0) == 0) && (((uVar21 & 7) == 5 || ((uVar21 & 7) == 2)))) {
            pCVar15->isTable = (byte)uVar21 & 1;
            pCVar15->isIndex = (byte)(uVar21 >> 1) & 1;
            if (((uVar21 & 1) == 0) || (pVVar36->nOp != -6)) {
              if ((uVar21 >> 1 & 1) != 0) {
                pVVar39 = pVVar36;
                if (pVVar36->nOp != -6) goto LAB_08079d59;
              }
              break;
            }
          }
LAB_08079d59:
          rc = 0xb;
        }
      }
      else if (rc == 0x10) {
        bVar41 = pVVar36->nOp != -6;
        pCVar15->isTable = bVar41;
        pCVar15->isIndex = !bVar41;
        rc = 0;
        break;
      }
      goto LAB_080796ef;
    }
    break;
  case 0x17:
                    /* Unresolved local var: int32_t i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
    pBVar7 = (Btree *)db_00->pPrev->returnStack[(int)pVVar36->pPrev * 0x1c + -0x22];
    if (pBVar7 != (Btree *)0x0) {
      rc = sqlite3BtreeBeginTrans(pBVar7,(int32_t)pVVar36->pNext);
      if (rc == 5) {
        p->pc = pc;
        p->rc = 5;
LAB_08079dc6:
        p->pTos = pTos;
        return 5;
      }
      if ((rc != 0) && (rc != 8)) goto LAB_080796ef;
    }
    break;
  case 0x18:
    cVar4 = *(char *)&pVVar36->pPrev;
    if ((int)db_00->azVar < 2) {
      uVar21 = (uint)*(byte *)((int)&db_00->nOp + 1);
      pVVar39 = db_00;
LAB_08079f03:
      if (cVar4 != (char)uVar21) {
        *(char *)((int)&db_00->nOp + 1) = cVar4;
        if (pVVar36->pNext != (Vdbe *)0x0) {
          sqlite3RollbackAll((sqlite3 *)db_00);
          return 0x65;
        }
        iVar18 = sqlite3VdbeHalt(p);
        if (iVar18 != 5) {
          return 0x65;
        }
        p->pTos = pTos;
        p->pc = pc;
        *(char *)((int)&db_00->nOp + 1) = '\x01' - cVar4;
LAB_08079fa1:
        p->rc = 5;
        return 5;
      }
      pcVar13 = "cannot start a transaction within a transaction";
      if ((cVar4 != '\0') &&
         (pcVar13 = "cannot rollback - no transaction is active", *(char *)&pVVar36->pNext == '\0'))
      {
        pcVar13 = "cannot commit - no transaction is active";
      }
      sqlite3SetString(&p->zErrMsg,pcVar13,0,uVar21);
      rc = 1;
      goto LAB_0807944c;
    }
    if (cVar4 == '\0') {
      uVar21 = (uint)*(byte *)((int)&db_00->nOp + 1);
      goto LAB_08079f03;
    }
    bVar28 = *(byte *)((int)&db_00->nOp + 1);
    uVar21 = (uint)bVar28;
    if (bVar28 != 0) goto LAB_08079f03;
    pcVar13 = "rollback";
    if (*(char *)&pVVar36->pNext == '\0') {
      pcVar13 = "commit";
    }
    sqlite3SetString(&p->zErrMsg,"cannot ",pcVar13," transaction - SQL statements in progress",0);
    rc = 1;
    goto LAB_0807989c;
  case 0x19:
    pVVar22 = pVVar36->pPrev;
    goto LAB_08079fd5;
  case 0x1a:
    p->pTos = pTos;
    p->rc = (int32_t)pVVar36->pPrev;
    p->pc = pc;
    pFVar20 = pVVar36->trace;
    p->errorAction = (int32_t)pVVar36->pNext;
    if (pFVar20 != (FILE *)0x0) {
      sqlite3SetString(&p->zErrMsg,pVVar36->trace,0,pc);
    }
    iVar18 = sqlite3VdbeHalt(p);
    if (iVar18 != 5) {
      return ((p->rc == 0) - 1 & 0xffffff9c) + 0x65;
    }
    goto LAB_08079fa1;
  case 0x1b:
    iVar18 = sqlite3SafetyOff((sqlite3 *)db_00);
    if (iVar18 == 0) {
      rc = sqlite3RunVacuum(&p->zErrMsg,(sqlite3 *)db_00);
      iVar18 = sqlite3SafetyOn((sqlite3 *)db_00);
      if (iVar18 == 0) break;
    }
    goto LAB_0807a0ac;
  case 0x1d:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    if (pCVar15->pCursor != (BtCursor *)0x0) {
                    /* Unresolved local var: u64 iKey@[???] */
      rc = sqlite3BtreeMoveto(pCVar15->pCursor,(void *)0x0,pTos->i,&res_1);
      uVar47 = *(undefined4 *)((int)&pTos->i + 4);
      iVar43 = pTos->i;
      pCVar15->rowidIsValid = res_1 == 0;
      pCVar15->nullRow = '\0';
      pCVar15->cacheValid = '\0';
      *(undefined4 *)((int)&pCVar15->lastRowid + 4) = uVar47;
      *(int *)&pCVar15->lastRowid = (int)iVar43;
      if (res_1 != 0) {
        pc = (int)&pVVar36->pNext[-1].startTime + 7;
        pCVar15->rowidIsValid = '\0';
        pVVar39 = (Vdbe *)pc;
      }
    }
LAB_08079b54:
    local_2b0 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_2b0 = pTos;
    }
LAB_08079658:
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t k@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t n@[DW_OP_reg7(EDI)] */
    pTos = local_2b0 + -1;
    break;
  case 0x1f:
                    /* Unresolved local var: int32_t i@[???]
                       Unresolved local var: Cursor * pCx@[DW_OP_reg3(EBX)] */
    pCVar15 = allocateCursor(p,(int32_t)pVVar36->pPrev);
    pVVar22 = (Vdbe *)0x0;
    if (pCVar15 == (Cursor *)0x0) goto LAB_080795a5;
    pCVar15->nullRow = '\x01';
    rc = sqlite3BtreeFactory((sqlite3 *)db_00,(char *)0x0,1,500,&pCVar15->pBt);
    if ((rc == 0) && (rc = sqlite3BtreeBeginTrans(pCVar15->pBt,1), rc == 0)) {
      if (pVVar36->trace == (FILE *)0x0) {
        rc = sqlite3BtreeCursor(pCVar15->pBt,1,1,
                                (_func_int32_t_void_ptr_int32_t_void_ptr_int32_t_void_ptr *)0x0,
                                (void *)0x0,&pCVar15->pCursor);
        pCVar15->isTable = '\x01';
        pCVar15->pIncrKey = &pCVar15->bogusIncrKey;
      }
      else {
        rc = sqlite3BtreeCreateTable(pCVar15->pBt,&pgno_1,2);
        if (rc == 0) {
          rc = sqlite3BtreeCursor(pCVar15->pBt,pgno_1,1,sqlite3VdbeRecordCompare,pVVar36->trace,
                                  &pCVar15->pCursor);
          pFVar20 = pVVar36->trace;
          pCVar15->pKeyInfo = (KeyInfo *)pFVar20;
          *(u8 *)&pFVar20->_flags = p->db->enc;
          pCVar15->pIncrKey = &pCVar15->pKeyInfo->incrKey;
          pVVar39 = p;
        }
        pCVar15->isTable = '\0';
      }
    }
    pCVar15->nField = (int32_t)pVVar36->pNext;
    pCVar15->isIndex = pCVar15->isTable == '\0';
    break;
  case 0x20:
                    /* Unresolved local var: Db * pDb@[DW_OP_reg3(EBX)] */
    pVVar22 = pVVar36->pPrev;
    pVVar6 = db_00->pPrev;
    sqlite3VdbeMemIntegerify(pTos);
    rc = sqlite3BtreeUpdateMeta
                   ((Btree *)pVVar6->returnStack[(int)pVVar22 * 0x1c + -0x22],
                    (int32_t)((int)&pVVar36->pNext->db + 1),(u32)pTos->i);
    if (pVVar36->pNext == (Vdbe *)0x0) {
      local_2b0 = pTos;
      pVVar6->returnStack[(int)pVVar22 * 0x1c + -0x21] = (int32_t)pTos->i;
      db_00->pNext = (Vdbe *)((uint)db_00->pNext | 0x10);
      pVVar39 = db_00;
    }
    else {
      local_2b0 = pTos;
      pVVar39 = db_00;
    }
    goto LAB_08079658;
  case 0x21:
                    /* Unresolved local var: int32_t j@[DW_OP_reg0(EAX)] */
    iVar18 = 0x80;
    pMVar16 = p->aVar + (int)((int)&pVVar36->pPrev[-1].startTime + 7);
    goto LAB_0807a4b7;
  case 0x22:
    rc = sqlite3VdbeMemMove(p->aMem + (int)pVVar36->pPrev,p->aMem + (int)pVVar36->pNext);
    goto LAB_0807a4ea;
  case 0x23:
                    /* Unresolved local var: int32_t iDb@[???] */
    sqlite3AnalysisLoad((sqlite3 *)db_00,(int32_t)pVVar36->pPrev);
    goto LAB_0807944c;
  case 0x24:
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pBVar8 = pCVar15->pCursor;
    pVVar39 = pVVar36;
    if (pBVar8 != (BtCursor *)0x0) {
                    /* Unresolved local var: int32_t rx@[DW_OP_reg0(EAX)] */
      iVar17 = sqlite3BtreeMoveto(pBVar8,pTos->z,(longlong)pTos->n,&res_2);
      iVar18 = res_2;
      if ((iVar17 == 0) && (pVVar39 = (Vdbe *)iVar18, res_2 == 0)) {
        rc = sqlite3BtreeDelete(pBVar8);
      }
      pCVar15->cacheValid = '\0';
    }
LAB_08079640:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg3(EBX)] */
    local_2b0 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_2b0 = pTos;
    }
    goto LAB_08079658;
  case 0x25:
    sqlite3_sort_count = sqlite3_sort_count + 1;
    sqlite3_search_count = sqlite3_search_count + -1;
  case 0x30:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    if (pCVar15->pCursor == (BtCursor *)0x0) {
      res_3 = 1;
    }
    else {
      rc = sqlite3BtreeFirst(pCVar15->pCursor,&res_3);
      pCVar15->atFirst = res_3 == 0;
      pCVar15->deferredMoveto = '\0';
      pCVar15->cacheValid = '\0';
    }
    pCVar15->nullRow = (Bool)res_3;
    if (res_3 == 0) break;
    pVVar22 = pVVar36->pNext;
LAB_0807a5eb:
    if ((int)pVVar22 < 1) break;
    goto LAB_08079a45;
  case 0x26:
    if (pVVar36->pPrev != (Vdbe *)0x0) {
      sqlite3VdbeSetChanges((sqlite3 *)db_00,p->nChange);
    }
    p->nChange = 0;
    break;
  case 0x27:
    pTos[1].flags = 4;
    pVVar22 = pVVar36->pPrev;
    *(Vdbe **)&pTos[1].i = pVVar22;
    *(int *)((int)&pTos[1].i + 4) = (int)pVVar22 >> 0x1f;
    pTos = pTos + 1;
    break;
  case 0x28:
                    /* Unresolved local var: int32_t n@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Mem * pMem@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pRec@[DW_OP_reg3(EBX)] */
    pVVar39 = pVVar36->pNext;
    ppMVar26 = p->apArg;
    iVar35 = 0;
    pMVar16 = pTos + (1 - (int)pVVar39);
    if (0 < (int)pVVar39) {
      do {
        ppMVar26[iVar35] = pMVar16;
        iVar35 = iVar35 + 1;
        _storeTypeInfo(pMVar16);
        pMVar16 = pMVar16 + 1;
      } while (iVar35 < (int)pVVar39);
    }
    ctx.pMem = p->aMem + (int)pVVar36->pPrev;
    ctx.pFunc = (FuncDef *)pVVar36->trace;
    (ctx.pMem)->n = (ctx.pMem)->n + 1;
    ctx.isError = '\0';
    ctx.pColl = (CollSeq *)0x0;
    if (*(char *)((int)&((FILE *)ctx.pFunc)->_flags + 3) != '\0') {
      ctx.pColl = *(CollSeq **)&pVVar36[-1].startTime;
    }
    (*(code *)((FILE *)ctx.pFunc)->_IO_write_ptr)(&ctx,pVVar39,ppMVar26,iVar35);
    popStack(&pTos,(int32_t)pVVar39);
    if (ctx.isError != '\0') {
LAB_0807a717:
      rc = 1;
    }
    break;
  case 0x29:
  case 0x62:
    rc = sqlite3BtreeCreateTable
                   ((Btree *)db_00->pPrev->returnStack[(int)pVVar36->pPrev * 0x1c + -0x22],&pgno,
                    (uint)(bVar28 == 0x62) * 3 + 2);
    if (rc == 0) {
      *(int32_t *)&pTos[1].i = pgno;
      *(int32_t *)((int)&pTos[1].i + 4) = pgno >> 0x1f;
      pVVar39 = pVVar36;
      pTos = pTos + 1;
LAB_08079a31:
                    /* Unresolved local var: int32_t flags@[DW_OP_reg0(EAX)]
                       Unresolved local var: Db * pDb@[???] */
      pTos->flags = 4;
    }
    else {
      pTos[1].flags = 1;
      pVVar39 = pVVar36;
      pTos = pTos + 1;
    }
    break;
  case 0x2a:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg7(EDI)] */
    pVVar39 = (Vdbe *)p->apCsr[(int)pVVar36->pPrev];
    v_3._0_4_ = (FILE *)0x0;
    v_3._4_4_ = (Mem *)0x0;
    if (pVVar39->db != (sqlite3 *)0x0) {
                    /* Unresolved local var: int32_t cnt@[DW_OP_reg3(EBX)]
                       Unresolved local var: i64 x@[???] */
      rx = 0;
      uVar21 = sqlite3BtreeFlags((BtCursor *)pVVar39->db);
      if ((uVar21 & 3) != 1) goto LAB_08079d59;
      if (*(char *)((int)&pVVar39->nOpAlloc + 3) == '\0') {
        if (*(char *)((int)&pVVar39->aOp + 1) == '\0') {
          rx = sqlite3BtreeLast((BtCursor *)pVVar39->db,&res_4);
          if (res_4 == 0) {
            sqlite3BtreeKeySize((BtCursor *)pVVar39->db,&v_3);
            if (v_3._4_4_ == (Mem *)0x7fffffff && (FILE *)v_3 == (FILE *)0xffffffff) {
              *(undefined1 *)((int)&pVVar39->nOpAlloc + 3) = 1;
            }
            else {
              bVar41 = (FILE *)0xfffffffe < (FILE *)v_3;
              v_3._0_4_ = (FILE *)((int)&((FILE *)v_3)->_flags + 1);
              v_3._4_4_ = (Mem *)((v_3._4_4_)->zShort + (bVar41 - 0x20));
            }
          }
          else {
            v_3._0_4_ = (FILE *)0x1;
            v_3._4_4_ = (Mem *)0x0;
          }
        }
        else {
          v_3._0_4_ = pVVar39->trace;
          v_3._4_4_ = (Mem *)pVVar39->nOp;
        }
        if (pVVar36->pNext != (Vdbe *)0x0) {
          pMVar16 = p->aMem + (int)pVVar36->pNext;
          sqlite3VdbeMemIntegerify(pMVar16);
          iVar35 = *(int *)((int)&pMVar16->i + 4);
          uVar21 = (uint)pMVar16->i;
          if ((iVar35 != 0x7fffffff || uVar21 != 0xffffffff) &&
             (*(char *)((int)&pVVar39->nOpAlloc + 3) == '\0')) {
            pMVar30 = (Mem *)(iVar35 + (uint)(0xfffffffe < uVar21));
            if ((int)v_3._4_4_ <= (int)pMVar30) {
              if ((int)pMVar30 <= (int)v_3._4_4_) {
                if ((FILE *)(uVar21 + 1) <= (FILE *)v_3) goto LAB_0807a9e5;
              }
              v_3._0_4_ = (FILE *)(uVar21 + 1);
              v_3._4_4_ = pMVar30;
            }
LAB_0807a9e5:
            *(FILE **)&pMVar16->i = (FILE *)v_3;
            *(Mem **)((int)&pMVar16->i + 4) = v_3._4_4_;
            goto LAB_0807a7f3;
          }
          goto LAB_0807a8f7;
        }
LAB_0807a7f3:
        if ((v_3._4_4_ < (Mem *)0x80000000) &&
           ((v_3._4_4_ < (Mem *)0x7fffffff || ((FILE *)v_3 != (FILE *)0xffffffff)))) {
          *(undefined1 *)((int)&pVVar39->aOp + 1) = 1;
          pVVar39->trace = (FILE *)((int)&((FILE *)v_3)->_flags + 1);
          pVVar39->nOp = (int32_t)((v_3._4_4_)->zShort + (((FILE *)0xfffffffe < (FILE *)v_3) - 0x20)
                                  );
        }
        else {
          *(undefined1 *)((int)&pVVar39->aOp + 1) = 0;
        }
        if (*(char *)((int)&pVVar39->nOpAlloc + 3) != '\0') goto LAB_0807a83d;
      }
      else {
LAB_0807a83d:
        v_3._0_4_ = (FILE *)db_00->aLabel;
        v_3._4_4_ = db_00->aStack;
        iVar35 = 0;
        do {
          if ((v_3._4_4_ == (Mem *)0x0 && (FILE *)v_3 == (FILE *)0x0) || (2 < iVar35)) {
            sqlite3Randomness(8,&v_3);
            if (iVar35 < 5) {
              v_3._0_4_ = (FILE *)((uint)(FILE *)v_3 & 0xffffff);
              v_3._4_4_ = (Mem *)0x0;
            }
          }
          else {
            sqlite3Randomness(1,&r);
            bVar41 = CARRY4((uint)(FILE *)v_3,r + 1);
            v_3._0_4_ = (FILE *)(((FILE *)v_3)->_shortbuf + (r - 0x46));
            v_3._4_4_ = (Mem *)((v_3._4_4_)->zShort + (bVar41 - 0x20));
          }
          if (v_3._4_4_ != (Mem *)0x0 || (FILE *)v_3 != (FILE *)0x0) {
            rx = sqlite3BtreeMoveto((BtCursor *)pVVar39->db,(void *)0x0,
                                    CONCAT44(v_3._4_4_,(FILE *)v_3),&res_4);
            iVar35 = iVar35 + 1;
          }
        } while (((iVar35 < 1000) && (rx == 0)) && (res_4 == 0));
        db_00->aLabel = &((FILE *)v_3)->_flags;
        db_00->aStack = v_3._4_4_;
        if ((rx == 0) && (res_4 == 0)) {
LAB_0807a8f7:
          rc = 0xd;
          goto LAB_080796ef;
        }
      }
      *(undefined1 *)((int)&pVVar39->nOpAlloc + 1) = 0;
      *(undefined1 *)((int)&pVVar39->aOp + 3) = 0;
      *(undefined1 *)&pVVar39->magic = 0;
    }
    pMVar16 = pTos;
    pMVar30 = v_3._4_4_;
    pFVar20 = (FILE *)v_3;
LAB_0807a78f:
    pTos = pMVar16 + 1;
    *(FILE **)&pMVar16[1].i = pFVar20;
    *(Mem **)((int)&pMVar16[1].i + 4) = pMVar30;
LAB_0807a795:
    pTos->flags = 4;
    break;
  case 0x2d:
    iVar35 = p->returnDepth;
    p->returnDepth = iVar35 + -1;
    pVVar22 = (Vdbe *)p->returnStack[iVar35 + -1];
    goto LAB_08079a45;
  case 0x2e:
switchD_08079329_caseD_2e:
    iVar18 = 0x100;
    pMVar16 = p->aMem + (int)pVVar36->pPrev;
    pVVar39 = pVVar36;
LAB_0807a4b7:
                    /* Unresolved local var: int32_t i@[DW_OP_reg0(EAX)] */
    pTos = pTos + 1;
    sqlite3VdbeMemShallowCopy(pTos,pMVar16,iVar18);
    goto LAB_0807944c;
  case 0x31:
  case 0x3f:
                    /* Unresolved local var: uchar * zCsr@[DW_OP_reg7(EDI)]
                       Unresolved local var: Mem * pRec@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nHdr@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t nVarint@[DW_OP_reg3(EBX)]
                       Unresolved local var: u32 serial_type@[DW_OP_reg3(EBX)] */
    pVVar6 = pVVar36->pPrev;
    iVar35 = 0;
    pRowid = (Mem *)0x0;
    nData = 0;
    bVar41 = false;
    nField = (int32_t)pVVar6;
    if ((int)pVVar6 < 0) {
      nField = -(int)pVVar6;
    }
    uVar21 = (uint)(bVar28 == 0x31);
    pFVar20 = pVVar36->trace;
    pMVar30 = pTos + (1 - nField);
    pVVar29 = pVVar36->pNext;
    pMVar16 = pMVar30;
    if (pMVar30 <= pTos) {
      do {
        if (pFVar20 != (FILE *)0x0) {
          applyAffinity(pMVar16,pFVar20->_shortbuf[((int)pMVar16 - (int)pMVar30 >> 6) + -0x47],
                        (u8)db_00->nOp);
        }
        if ((pMVar16->flags & 1) != 0) {
          bVar41 = true;
        }
        uVar34 = sqlite3VdbeSerialType(pMVar16);
        iVar18 = sqlite3VdbeSerialTypeLen(uVar34);
        nData = nData + iVar18;
        iVar18 = sqlite3VarintLen((ulonglong)uVar34);
        iVar35 = iVar35 + iVar18;
        pMVar16 = pMVar16 + 1;
      } while (pMVar16 <= pTos);
    }
    if (uVar21 != 0) {
      pRowid = pTos + -nField;
      sqlite3VdbeMemIntegerify(pRowid);
      uVar34 = sqlite3VdbeSerialType(pRowid);
      iVar18 = sqlite3VdbeSerialTypeLen(uVar34);
      nData = nData + iVar18;
      iVar18 = sqlite3VarintLen((ulonglong)uVar34);
      iVar35 = iVar35 + iVar18;
    }
    iVar18 = sqlite3VarintLen((longlong)iVar35);
    iVar35 = iVar35 + iVar18;
    iVar17 = sqlite3VarintLen((longlong)iVar35);
    if (iVar18 < iVar17) {
      iVar35 = iVar35 + 1;
    }
    uVar25 = nData + iVar35;
    if (uVar25 < 0x21) {
      zNewRecord = (uchar *)zTemp;
    }
    else {
      zNewRecord = sqlite3MallocRaw(uVar25);
      pVVar22 = (Vdbe *)0x0;
      if (zNewRecord == (uchar *)0x0) goto LAB_080795a5;
    }
    iVar18 = sqlite3PutVarint(zNewRecord,(longlong)iVar35);
    pVVar39 = (Vdbe *)(zNewRecord + iVar18);
    pMVar16 = pMVar30;
    if (pMVar30 <= pTos) {
      do {
        uVar34 = sqlite3VdbeSerialType(pMVar16);
        iVar18 = sqlite3PutVarint((uchar *)pVVar39,(ulonglong)uVar34);
        pMVar16 = pMVar16 + 1;
        pVVar39 = (Vdbe *)((int)pVVar39->returnStack + iVar18 + -0x8c);
      } while (pMVar16 <= pTos);
    }
    if (uVar21 != 0) {
      uVar34 = sqlite3VdbeSerialType(pRowid);
      iVar18 = sqlite3PutVarint((uchar *)pVVar39,(ulonglong)uVar34);
      pVVar39 = (Vdbe *)((int)pVVar39->returnStack + iVar18 + -0x8c);
    }
    if (pMVar30 <= pTos) {
      do {
        iVar18 = sqlite3VdbeSerialPut((uchar *)pVVar39,pMVar30);
        pMVar30 = pMVar30 + 1;
        pVVar39 = (Vdbe *)((int)pVVar39->returnStack + iVar18 + -0x8c);
      } while (pMVar30 <= pTos);
    }
    if (uVar21 != 0) {
      sqlite3VdbeSerialPut((uchar *)pVVar39,pRowid);
    }
    if (-1 < (int)pVVar6) {
      popStack(&pTos,nField + uVar21);
    }
    pMVar16 = pTos + 1;
    pTos[1].n = uVar25;
    if (uVar25 < 0x21) {
      pTos[1].z = pTos[1].zShort;
      piVar32 = (int32_t *)zTemp;
      pVVar14 = (Vdbe *)pTos[1].zShort;
      for (uVar21 = uVar25 >> 2; uVar21 != 0; uVar21 = uVar21 - 1) {
        pVVar14->db = (sqlite3 *)*piVar32;
        piVar32 = piVar32 + 1;
        pVVar14 = (Vdbe *)&pVVar14->pPrev;
      }
      piVar33 = piVar32;
      pVVar36 = pVVar14;
      if ((uVar25 & 2) != 0) {
        pVVar36 = (Vdbe *)((int)&pVVar14->db + 2);
        piVar33 = (int32_t *)((int)piVar32 + 2);
        *(short *)&pVVar14->db = (short)*piVar32;
      }
      pVVar39 = pVVar36;
      if ((uVar25 & 1) != 0) {
        pVVar39 = (Vdbe *)((int)&pVVar36->db + 1);
        *(char *)&pVVar36->db = (char)*piVar33;
      }
      pTos[1].flags = 0x210;
    }
    else {
      pTos[1].z = (char *)zNewRecord;
      pTos[1].flags = 0x50;
      pTos[1].xDel = (_func_void_void_ptr *)0x0;
    }
    pTos[1].enc = '\x01';
    pTos = pMVar16;
    if ((pVVar29 != (Vdbe *)0x0) && (bVar41)) {
LAB_080799d0:
      pc = (int)&pVVar29[-1].startTime + 7;
    }
    break;
  case 0x32:
    sqlite3VdbeMemIntegerify(pTos);
    pVVar22 = pVVar36->pPrev;
    iVar43 = pTos->i;
    *(int *)&pTos->i = (int)pVVar22->returnStack + (int)pTos->i + -0x8c;
    piVar1 = (int *)((int)&pTos->i + 4);
    *piVar1 = *piVar1 + ((int)pVVar22 >> 0x1f) + (uint)CARRY4((uint)iVar43,(uint)pVVar22);
    goto LAB_0807944c;
  case 0x33:
    pTos[1].flags = 1;
    pTos[1].n = 0;
    pTos = pTos + 1;
    break;
  case 0x34:
    sqlite3VdbeMemSetNull(p->aMem + (int)pVVar36->pPrev);
    goto LAB_0807944c;
  case 0x35:
    pMVar16 = p->aMem + (int)pVVar36->pPrev;
    uVar21 = (uint)pMVar16->i;
    iVar31 = uVar21 + 1;
    pVVar22 = pVVar36->pNext;
    iVar35 = *(int *)((int)&pMVar16->i + 4) + (uint)(0xfffffffe < uVar21);
    *(int *)&pMVar16->i = iVar31;
    *(int *)((int)&pMVar16->i + 4) = iVar35;
    pVVar39 = pVVar36;
    if (0 < (int)pVVar22) {
      if (iVar31 == 1 && iVar35 == 0) goto LAB_08079349;
    }
    break;
  case 0x36:
    rc = sqlite3BtreeClearTable
                   ((Btree *)db_00->pPrev->returnStack[(int)pVVar36->pNext * 0x1c + -0x22],
                    (int32_t)pVVar36->pPrev);
    pVVar36 = pVVar39;
LAB_0807a4ea:
    pVVar39 = pVVar36;
    goto LAB_0807944c;
  case 0x37:
  case 0x67:
    if ((pTos->flags & 1) == 0) {
      dVar46 = sqlite3VdbeRealValue(pTos);
      pVVar22 = (Vdbe *)(uint)((byte)(dVar46 < 0.0 |
                                      (byte)((ushort)((ushort)NAN(dVar46) << 10) >> 8) |
                                     (byte)((ushort)((ushort)(dVar46 == 0.0) << 0xe) >> 8)) != 0x40)
      ;
      if (*(char *)&pVVar36->db == 'g') {
        pVVar22 = (Vdbe *)(uint)(pVVar22 == (Vdbe *)0x0);
      }
    }
    else {
      pVVar22 = pVVar36->pPrev;
      pVVar39 = pVVar36;
    }
    local_2b0 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_2b0 = pTos;
      pVVar39 = (Vdbe *)pTos;
    }
    pTos = local_2b0 + -1;
    if (pVVar22 != (Vdbe *)0x0) {
      pc = (int)&pVVar36->pNext[-1].startTime + 7;
    }
    break;
  case 0x38:
    pVVar39 = pVVar37;
    if ((pTos->flags & 1) == 0) {
      if ((pTos->flags & 0x10) == 0) {
        applyAffinity(pTos,'t',(u8)db_00->nOp);
        pTos->flags = pTos->flags | 0x10;
      }
      pTos->flags = pTos->flags & 0xfff1;
    }
    break;
  case 0x39:
                    /* Unresolved local var: int32_t i@[DW_OP_reg7(EDI)] */
    iVar35 = 0;
    if (0 < (int)pVVar36->pPrev) {
      iVar31 = 0;
      do {
                    /* Unresolved local var: Mem * pVal@[DW_OP_reg3(EBX)] */
        pcVar13 = pTos->zShort;
        sqlite3VdbeMemNulTerminate((Mem *)(pcVar13 + iVar31 + -0x20));
        iVar35 = iVar35 + 1;
        _storeTypeInfo((Mem *)(pcVar13 + iVar31 + -0x20));
        iVar31 = iVar31 + -0x40;
      } while (iVar35 < (int)pVVar36->pPrev);
    }
    p->resOnStack = '\x01';
    p->nCallback = p->nCallback + 1;
    p->popStack = (int32_t)pVVar36->pPrev;
    p->pc = pc + 1;
    p->pTos = pTos;
    return 100;
  case 0x3a:
                    /* Unresolved local var: Mem * pMem@[???] */
    sqlite3VdbeMemFinalize(p->aMem + (int)pVVar36->pPrev,(FuncDef *)pVVar36->trace);
    pVVar39 = p;
    goto LAB_0807944c;
  case 0x3b:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    if (pCVar15->pCursor == (BtCursor *)0x0) {
      pCVar15->nullRow = '\0';
      break;
    }
    rc = sqlite3BtreeLast(pCVar15->pCursor,&res_5);
    pCVar15->nullRow = (Bool)res_5;
    pCVar15->deferredMoveto = '\0';
    pCVar15->cacheValid = '\0';
    if (res_5 == 0) break;
    pVVar22 = pVVar36->pNext;
    pVVar39 = pVVar36;
    goto LAB_0807a5eb;
  case 0x3c:
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    rc = sqlite3VdbeCursorMoveto(pCVar15);
    if (rc != 0) goto LAB_080796ef;
    pTos = pTos + 1;
    if (pCVar15->rowidIsValid == '\0') {
      if (pCVar15->pseudoTable == '\0') {
        if ((pCVar15->nullRow != '\0') || (pCVar15->pCursor == (BtCursor *)0x0)) goto LAB_0807a14a;
        sqlite3BtreeKeySize(pCVar15->pCursor,&v_2);
      }
      else {
        v_2._0_4_ = (undefined4)pCVar15->iKey;
        v_2._4_4_ = *(undefined4 *)((int)&pCVar15->iKey + 4);
      }
    }
    else {
      v_2._0_4_ = (undefined4)pCVar15->lastRowid;
      v_2._4_4_ = *(undefined4 *)((int)&pCVar15->lastRowid + 4);
    }
    *(undefined4 *)((int)&pTos->i + 4) = v_2._4_4_;
    *(undefined4 *)&pTos->i = (undefined4)v_2;
LAB_0807ad6d:
    pTos->flags = 4;
    break;
  case 0x3d:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    iVar43 = pCVar15->seqCount;
    *(undefined4 *)((int)&pTos[1].i + 4) = *(undefined4 *)((int)&pCVar15->seqCount + 4);
    *(int *)&pTos[1].i = (int)iVar43;
    pTos = pTos + 1;
    piVar12 = &pCVar15->seqCount;
    iVar43 = *piVar12;
    *(int *)piVar12 = (int)*piVar12 + 1;
    piVar1 = (int *)((int)&pCVar15->seqCount + 4);
    *piVar1 = *piVar1 + (uint)(0xfffffffe < (uint)iVar43);
    pVVar39 = p;
LAB_0807ade5:
    pTos->flags = 4;
    break;
  case 0x3e:
  case 99:
  case 100:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t alreadyExists@[DW_OP_reg7(EDI)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pVVar39 = (Vdbe *)0x0;
    if (pCVar15->pCursor != (BtCursor *)0x0) {
                    /* Unresolved local var: int32_t rx@[DW_OP_reg0(EAX)] */
      if (((pTos->flags & 0x12) == 0) &&
         (pVVar22 = (Vdbe *)sqlite3VdbeMemStringify(pTos,(uint)(byte)db_00->nOp),
         pVVar22 != (Vdbe *)0x0)) goto LAB_080795a5;
      iVar18 = sqlite3BtreeMoveto(pCVar15->pCursor,pTos->z,(longlong)pTos->n,&res_6);
      if ((iVar18 == 0) && (res_6 == 0)) {
        pVVar39 = (Vdbe *)0x1;
      }
      pCVar15->deferredMoveto = '\0';
      pCVar15->cacheValid = '\0';
      bVar28 = *(byte *)&pVVar36->db;
    }
    if (bVar28 == 99) {
      if (pVVar39 != (Vdbe *)0x0) {
        pc = (int)&pVVar36->pNext[-1].startTime + 7;
        pVVar39 = pVVar36;
      }
    }
    else if (pVVar39 == (Vdbe *)0x0) {
      pc = (int)&pVVar36->pNext[-1].startTime + 7;
    }
    if (bVar28 != 100) goto LAB_08079640;
    break;
  case 0x40:
    uVar5 = pTos->flags;
    if ((uVar5 & 1) == 0) {
      pTos->flags = uVar5 | (ushort)((uVar5 & 0x10) >> 3);
      applyAffinity(pTos,'t',(u8)db_00->nOp);
      pTos->flags = pTos->flags & 0xffe3;
      goto LAB_0807944c;
    }
    break;
  case 0x41:
switchD_08079329_caseD_41:
    pFVar20 = pVVar36->trace;
    pTos[1].z = (char *)pFVar20;
    pTos[1].flags = 0xa2;
    if ((char)db_00->nOp == '\x01') {
      uVar21 = 0xffffffff;
      do {
        if (uVar21 == 0) break;
        uVar21 = uVar21 - 1;
        piVar1 = &pFVar20->_flags;
        pFVar20 = (FILE *)((int)&pFVar20->_flags + 1);
      } while ((char)*piVar1 != '\0');
      pTos[1].n = ~uVar21 - 1;
      pTos = pTos + 1;
    }
    else {
      pMVar16 = pTos + 1;
      pTos = pTos + 1;
      iVar18 = sqlite3utf16ByteLen(pMVar16->z,-1);
      ((Mem *)((int)pVVar37 + 0x40))->n = iVar18;
    }
    pTos->enc = (u8)db_00->nOp;
    pVVar39 = (Vdbe *)pTos;
    break;
  case 0x42:
    pVVar22 = db_00->pNext;
    pVVar14 = db_00;
    if (((uint)pVVar22 & 4) != 0) goto LAB_0807939c;
    pVVar22 = pVVar36->pNext;
    pVVar36 = pVVar39;
LAB_08079349:
                    /* Unresolved local var: int32_t i@[???]
                       Unresolved local var: Mem * pMem@[DW_OP_reg0(EAX)] */
    pc = (int)&pVVar22[-1].startTime + 7;
    pVVar39 = pVVar36;
    break;
  case 0x43:
  case 0x44:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t v1@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t v2@[DW_OP_reg2(EDX)] */
    pMVar16 = pTos + -1;
    uVar21 = 2;
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pTos);
      uVar21 = (uint)((int)pTos->i == 0 && *(int *)((int)&pTos->i + 4) == 0);
    }
    uVar25 = 2;
    if ((((Mem *)((int)pVVar37 + -0x40))->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pMVar16);
      uVar25 = (uint)((int)pMVar16->i == 0 &&
                     *(int *)((int)&((Mem *)((int)pVVar37 + -0x40))->i + 4) == 0);
    }
    if (*(char *)&pVVar36->db == 'D') {
      uVar3 = ""[uVar21 * 3 + uVar25];
    }
    else {
      uVar3 = ""[uVar21 * 3 + uVar25];
    }
    popStack(&pTos,2);
    pVVar37 = (Vdbe *)pTos;
    pMVar16 = pTos + 1;
    if (uVar3 != '\x02') {
      *(uint *)&pTos[1].i = (uint)(uVar3 == '\0');
      *(undefined4 *)((int)&pTos[1].i + 4) = 0;
      pVVar39 = (Vdbe *)pTos;
      pTos = pTos + 1;
      goto LAB_0807a795;
    }
LAB_0807b32b:
    pTos = pMVar16;
    pTos->flags = 1;
    pVVar39 = pVVar37;
    break;
  case 0x45:
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pTos);
      *(uint *)&pTos->i = (uint)((int)pTos->i == 0 && *(int *)((int)&pTos->i + 4) == 0);
      *(undefined4 *)((int)&pTos->i + 4) = 0;
      goto LAB_0807ad6d;
    }
    break;
  case 0x46:
    sqlite3VdbeMemSetInt64(p->aMem + (int)pVVar36->pNext,(longlong)(int)pVVar36->pPrev);
    goto LAB_0807944c;
  case 0x47:
                    /* Unresolved local var: int32_t i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pMem@[???] */
    iVar35 = *(int *)((int)&p->aMem[(int)pVVar36->pPrev].i + 4);
    if (-1 < iVar35) {
      if (iVar35 < 1) {
        if ((int)p->aMem[(int)pVVar36->pPrev].i == 0) break;
      }
      pc = (int)&pVVar36->pNext[-1].startTime + 7;
      pVVar39 = (Vdbe *)pc;
    }
    break;
  case 0x48:
    sqlite3UnlinkAndDeleteTable((sqlite3 *)db_00,(int32_t)pVVar36->pPrev,(char *)pVVar36->trace);
    goto LAB_0807944c;
  case 0x49:
                    /* Unresolved local var: int32_t i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t cnt@[DW_OP_reg3(EBX)]
                       Unresolved local var: Mem * pTerm@[DW_OP_reg2(EDX)] */
    pVVar6 = pVVar36->pPrev;
    pVVar22 = pVVar6;
    if ((int)pVVar6 < 0) {
      pVVar22 = (Vdbe *)-(int)pVVar6;
    }
    iVar35 = 0;
    pMVar16 = pTos + (1 - (int)pVVar22);
    if (0 < (int)pVVar22) {
      do {
        if ((pMVar16->flags & 1) != 0) {
                    /* Unresolved local var: int32_t c@[DW_OP_reg3(EBX)] */
          pVVar39 = (Vdbe *)((int)&pVVar36->pNext[-1].startTime + 7);
          pc = (int32_t)pVVar39;
          break;
        }
        iVar35 = iVar35 + 1;
        pMVar16 = pMVar16 + 1;
      } while (iVar35 < (int)pVVar22);
    }
    if (0 < (int)pVVar6) {
      pVVar36 = pVVar39;
      goto LAB_08079fd5;
    }
    break;
  case 0x4a:
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t cnt@[DW_OP_reg1(ECX)] */
    pVVar6 = pVVar36->pPrev;
    pVVar22 = pVVar6;
    if ((int)pVVar6 < 0) {
      pVVar22 = (Vdbe *)-(int)pVVar6;
    }
    iVar35 = 0;
    if ((int)pVVar22 < 1) {
LAB_0807b4f5:
      pc = (int)&pVVar36->pNext[-1].startTime + 7;
    }
    else {
      pVVar39 = (Vdbe *)(pTos + -(int)pVVar22);
      if (((uint)pVVar39->aMem & 1) == 0) {
        ppMVar26 = &pVVar39->aMem;
        do {
          iVar35 = iVar35 + 1;
          ppMVar26 = ppMVar26 + 0x10;
          if ((int)pVVar22 <= iVar35) goto LAB_0807b4f5;
        } while (((uint)*ppMVar26 & 1) == 0);
      }
      if ((int)pVVar22 <= iVar35) goto LAB_0807b4f5;
    }
    if (0 < (int)pVVar6) {
      pVVar36 = pVVar39;
      goto LAB_08079fd5;
    }
    break;
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
  case 0x4f:
  case 0x50:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t flags@[???]
                       Unresolved local var: int32_t res@[DW_OP_reg3(EBX)]
                       Unresolved local var: char affinity@[???] */
    pMVar16 = pTos + -1;
    if (((pTos->flags | pTos[-1].flags) & 1) == 0) {
LAB_0807b570:
      cVar4 = *(char *)&pVVar36->pPrev;
      if (cVar4 != '\0') {
        applyAffinity(pMVar16,cVar4,(u8)db_00->nOp);
        applyAffinity(pTos,cVar4,(u8)db_00->nOp);
        pVVar39 = db_00;
      }
      uVar21 = sqlite3MemCompare(pMVar16,pTos,(CollSeq *)pVVar36->trace);
      switch(*(undefined1 *)&pVVar36->db) {
      case 0x4b:
        bVar41 = uVar21 != 0;
        break;
      case 0x4c:
        bVar41 = uVar21 == 0;
        break;
      case 0x4d:
        bVar41 = 0 < (int)uVar21;
        break;
      case 0x4e:
        bVar41 = (int)uVar21 < 1;
        break;
      default:
        uVar21 = ~uVar21;
      case 0x4f:
        uVar21 = uVar21 >> 0x1f;
        goto LAB_0807b5bc;
      }
      uVar21 = (uint)bVar41;
LAB_0807b5bc:
      popStack(&pTos,2);
      pVVar22 = pVVar36->pNext;
      if (pVVar22 == (Vdbe *)0x0) {
        pTos[1].flags = 4;
        *(uint *)&pTos[1].i = uVar21;
        *(undefined4 *)((int)&pTos[1].i + 4) = 0;
        pTos = pTos + 1;
        break;
      }
      bVar41 = uVar21 == 0;
      pVVar36 = pVVar39;
    }
    else {
      if (((uint)pVVar36->pPrev & 0x200) != 0) {
        sqlite3VdbeMemSetInt64(pTos,(ulonglong)((pTos->flags ^ 1) & 1));
        sqlite3VdbeMemSetInt64
                  (pMVar16,(ulonglong)((((Mem *)((int)pVVar37 + -0x40))->flags ^ 1) & 1));
        pVVar39 = pVVar36;
        goto LAB_0807b570;
      }
      popStack(&pTos,2);
      pVVar22 = pVVar36->pNext;
      pVVar39 = pVVar36;
      if (pVVar22 == (Vdbe *)0x0) goto LAB_0807b68f;
      bVar41 = ((uint)pVVar36->pPrev & 0x100) == 0;
    }
    pVVar39 = pVVar36;
    if (!bVar41) goto LAB_08079a45;
    break;
  case 0x51:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg0(EAX)] */
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pCur = pCVar15->pCursor;
    pMVar16 = pTos + 1;
    pTos[1].flags = 1;
    pVVar39 = pVVar36;
    pTos = pMVar16;
    if ((pCur != (BtCursor *)0x0) && (pCVar15->nullRow == '\0')) {
      rc = sqlite3VdbeIdxRowid(pCur,&rowid);
      if (rc != 0) goto LAB_080796ef;
      pTos->flags = 4;
      *(undefined4 *)&pTos->i = (undefined4)rowid;
      *(undefined4 *)((int)&pTos->i + 4) = rowid._4_4_;
    }
    break;
  case 0x52:
  case 0x53:
  case 0x54:
  case 0x55:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t a@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t b@[DW_OP_reg1(ECX)] */
    if (((pTos[-1].flags | pTos->flags) & 1) == 0) {
      iVar43 = sqlite3VdbeIntValue(pTos + -1);
      uVar21 = (uint)iVar43;
      iVar43 = sqlite3VdbeIntValue(pTos);
      bVar28 = *(byte *)&pVVar36->db;
      if (bVar28 == 0x53) {
        uVar21 = uVar21 | (uint)iVar43;
      }
      else if (bVar28 < 0x54) {
        if (bVar28 == 0x52) {
          uVar21 = uVar21 & (uint)iVar43;
        }
      }
      else if (bVar28 == 0x54) {
        uVar21 = uVar21 << ((byte)iVar43 & 0x1f);
      }
      else if (bVar28 == 0x55) {
        uVar21 = (int)uVar21 >> ((byte)iVar43 & 0x1f);
      }
      local_2b0 = pTos;
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        local_2b0 = pTos;
      }
      pTos = local_2b0 + -1;
      if ((local_2b0[-1].flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      *(uint *)&pTos->i = uVar21;
      *(Vdbe **)((int)&pTos->i + 4) = (Vdbe *)((int)uVar21 >> 0x1f);
      pVVar39 = (Vdbe *)((int)uVar21 >> 0x1f);
      goto LAB_0807ade5;
    }
    popStack(&pTos,2);
    pTos[1].flags = 1;
    pTos = pTos + 1;
    goto LAB_0807944c;
  case 0x56:
  case 0x57:
  case 0x58:
  case 0x59:
  case 0x5a:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg6(ESI)] */
    local_2b0 = pTos;
    uVar5 = pTos->flags;
    pMVar16 = pTos + -1;
    if (((uVar5 | pTos[-1].flags) & 1) != 0) {
      if ((uVar5 & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        local_2b0 = pTos;
      }
      pTos = local_2b0 + -1;
      if ((local_2b0[-1].flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      pMVar16 = pTos;
      goto LAB_0807b32b;
    }
    if ((uVar5 & pTos[-1].flags & 4) != 0) {
                    /* Unresolved local var: i64 a@[DW_OP_reg6(ESI)] */
      uVar21 = (uint)pTos->i;
      pVVar39 = *(Vdbe **)((int)&pTos->i + 4);
      uVar25 = (uint)pTos[-1].i;
      iVar35 = *(int *)((int)&pTos[-1].i + 4);
      if (bVar28 == 0x57) {
        iVar43 = CONCAT44((iVar35 - (int)pVVar39) - (uint)(uVar25 < uVar21),uVar25 - uVar21);
      }
      else if (bVar28 < 0x58) {
        if (bVar28 == 0x56) {
          iVar43 = CONCAT44((int)pVVar39->returnStack + (uint)CARRY4(uVar25,uVar21) + iVar35 + -0x8c
                            ,uVar25 + uVar21);
        }
        else {
LAB_0807b937:
          if (pVVar39 == (Vdbe *)0x0 && uVar21 == 0) goto LAB_0807b9ee;
          iVar43 = __moddi3(uVar25,iVar35,uVar21,pVVar39);
        }
      }
      else if (bVar28 == 0x58) {
        iVar43 = CONCAT44((int)((ulonglong)uVar25 * (ulonglong)uVar21 >> 0x20) +
                          uVar25 * (int)pVVar39 + iVar35 * uVar21,
                          (int)((ulonglong)uVar25 * (ulonglong)uVar21));
      }
      else {
        if (bVar28 != 0x59) goto LAB_0807b937;
        if (pVVar39 == (Vdbe *)0x0 && uVar21 == 0) goto LAB_0807b9ee;
        iVar43 = __divdi3(uVar25,iVar35,uVar21,pVVar39);
      }
      if ((((Mem *)pVVar37)->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease((Mem *)pVVar37);
        local_2b0 = pTos;
      }
      pTos = local_2b0 + -1;
      if ((local_2b0[-1].flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      goto LAB_0807b9a4;
    }
                    /* Unresolved local var: double a@[DW_OP_reg13(ST2)]
                       Unresolved local var: double b@[DW_OP_reg12(ST1)] */
    dVar45 = sqlite3VdbeRealValue(pTos);
    dVar46 = sqlite3VdbeRealValue(pMVar16);
    bVar28 = *(byte *)&pVVar36->db;
    if (bVar28 == 0x57) {
      dVar46 = dVar46 - dVar45;
    }
    else if (bVar28 < 0x58) {
      if (bVar28 == 0x56) {
        dVar46 = dVar45 + dVar46;
      }
      else {
LAB_0807bb47:
                    /* Unresolved local var: int32_t ia@[DW_OP_reg1(ECX)]
                       Unresolved local var: int32_t ib@[DW_OP_reg2(EDX)] */
        lVar10 = (longdouble)0;
        lVar42 = (longdouble)(int)ROUND(dVar45);
        pVVar39 = pVVar37;
        if ((byte)(lVar42 < lVar10 |
                   (byte)((ushort)((ushort)(NAN(lVar42) || NAN(lVar10)) << 10) >> 8) |
                  (byte)((ushort)((ushort)(lVar42 == lVar10) << 0xe) >> 8)) == 0x40) {
LAB_0807b9ee:
          local_2b0 = pTos;
          if ((pTos->flags & 0x40) != 0) {
            sqlite3VdbeMemRelease(pTos);
            local_2b0 = pTos;
          }
          pTos = local_2b0 + -1;
          if ((local_2b0[-1].flags & 0x40) != 0) {
            sqlite3VdbeMemRelease(pTos);
            pVVar39 = (Vdbe *)pTos;
          }
          goto LAB_0807a14a;
        }
        dVar46 = (double)((int)ROUND(dVar46) % (int)ROUND(dVar45));
      }
    }
    else if (bVar28 == 0x58) {
      dVar46 = dVar45 * dVar46;
    }
    else {
      if (bVar28 != 0x59) goto LAB_0807bb47;
      pVVar39 = pVVar37;
      if ((byte)(dVar45 < 0.0 | (byte)((ushort)((ushort)NAN(dVar45) << 10) >> 8) |
                (byte)((ushort)((ushort)(dVar45 == 0.0) << 0xe) >> 8)) == 0x40) goto LAB_0807b9ee;
      dVar46 = dVar46 / dVar45;
    }
    local_2b0 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_2b0 = pTos;
    }
    pTos = local_2b0 + -1;
    if ((local_2b0[-1].flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
    }
    pTos->r = dVar46;
    pTos->flags = 8;
    pVVar39 = (Vdbe *)pTos;
    break;
  case 0x5b:
                    /* Unresolved local var: int32_t nByte@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Mem * pTerm@[DW_OP_reg6(ESI)] */
    N = (undefined1 *)((int)&pVVar36->pPrev->db + 2);
    pVVar39 = (Vdbe *)0x0;
    pMVar16 = pTos + (1 - (int)N);
    iVar35 = 0;
    if (0 < (int)N) {
      do {
        if ((pMVar16->flags & 1) != 0) {
          iVar35 = -1;
          break;
        }
        if (((pMVar16->flags & 0x12) == 0) &&
           (pVVar22 = (Vdbe *)sqlite3VdbeMemStringify(pMVar16,(uint)(byte)db_00->nOp),
           pVVar22 != (Vdbe *)0x0)) goto LAB_080795a5;
        pVVar39 = (Vdbe *)((int)&pVVar39->db + 1);
        iVar35 = iVar35 + pMVar16->n;
        pMVar16 = pMVar16 + 1;
      } while ((int)pVVar39 < (int)N);
    }
    if (iVar35 < 0) {
      if (pVVar36->pNext == (Vdbe *)0x0) {
        popStack(&pTos,(int32_t)N);
      }
LAB_0807b68f:
      pTos = pTos + 1;
LAB_0807a14a:
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
      pTos->flags = 1;
    }
    else {
      pcVar13 = sqlite3MallocRaw(iVar35 + 2);
      pVVar22 = (Vdbe *)0x0;
      if (pcVar13 == (char *)0x0) goto LAB_080795a5;
      j = 0;
      pMVar16 = pTos + (1 - (int)N);
      if (0 < (int)N) {
        puVar38 = N;
        do {
                    /* Unresolved local var: int32_t n@[DW_OP_reg3(EBX)] */
          __n = pMVar16->n;
          memcpy(pcVar13 + j,pMVar16->z,__n);
          pMVar16 = pMVar16 + 1;
          j = j + __n;
          puVar38 = puVar38 + -1;
        } while (puVar38 != (undefined1 *)0x0);
      }
      pcVar13[j] = '\0';
      pcVar13[j + 1] = '\0';
      if (pVVar36->pNext == (Vdbe *)0x0) {
        popStack(&pTos,(int32_t)N);
      }
      pTos[1].n = j;
      pTos[1].flags = 0x62;
      pTos[1].xDel = (_func_void_void_ptr *)0x0;
      pTos[1].enc = (u8)db_00->nOp;
      pTos[1].z = pcVar13;
      pVVar39 = (Vdbe *)j;
      pTos = pTos + 1;
    }
    break;
  case 0x5c:
  case 0x79:
    uVar5 = pTos->flags;
    if ((uVar5 & 8) == 0) {
      if ((uVar5 & 4) != 0) {
        if ((uVar5 & 0x40) != 0) {
          sqlite3VdbeMemRelease(pTos);
          bVar28 = *(byte *)&pVVar36->db;
          pVVar39 = (Vdbe *)pTos;
        }
        if ((bVar28 == 0x5c) || (*(int *)((int)&pTos->i + 4) < 0)) {
          iVar43 = pTos->i;
          *(int *)&pTos->i = -(int)pTos->i;
          piVar1 = (int *)((int)&pTos->i + 4);
          *piVar1 = *piVar1 + (uint)((int)iVar43 != 0);
          piVar1 = (int *)((int)&pTos->i + 4);
          *piVar1 = -*piVar1;
        }
        goto LAB_0807ad6d;
      }
      if ((uVar5 & 1) == 0) {
        sqlite3VdbeMemRealify(pTos);
        if ((*(char *)&pVVar36->db == '\\') || (pTos->r < 0.0)) {
          pbVar2 = (byte *)((int)&pTos->r + 7);
          *pbVar2 = *pbVar2 ^ 0x80;
        }
        pTos->flags = 8;
      }
    }
    else {
      if ((uVar5 & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        bVar28 = *(byte *)&pVVar36->db;
      }
      if ((bVar28 == 0x5c) || (pTos->r < 0.0)) {
        pbVar2 = (byte *)((int)&pTos->r + 7);
        *pbVar2 = *pbVar2 ^ 0x80;
      }
      pTos->flags = 8;
    }
    break;
  case 0x5d:
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    if ((pCVar15->pCursor != (BtCursor *)0x0) || (pCVar15->pseudoTable != '\0')) {
      iVar18 = (int32_t)pTos[-1].i;
      pVVar22 = pVVar36->pNext;
      iVar17 = *(int32_t *)((int)&pTos[-1].i + 4);
      iVar43 = pTos[-1].i;
      if (((uint)pVVar22 & 1) != 0) {
        p->nChange = p->nChange + 1;
        pVVar22 = pVVar36->pNext;
      }
      if (((uint)pVVar22 & 2) != 0) {
        db_00->nLabel = iVar18;
        db_00->nLabelAlloc = iVar17;
      }
      if (pCVar15->nextRowidValid != '\0') {
        iVar35 = *(int *)((int)&pTos->i + 4);
        iVar31 = *(int *)((int)&pCVar15->nextRowid + 4);
        pVVar39 = (Vdbe *)pTos;
        if ((iVar31 <= iVar35) && ((iVar31 < iVar35 || ((uint)pCVar15->nextRowid <= (uint)pTos->i)))
           ) {
          pCVar15->nextRowidValid = '\0';
        }
      }
      if ((pTos->flags & 1) != 0) {
        pTos->z = (char *)0x0;
        pTos->n = 0;
      }
      if (pCVar15->pseudoTable == '\0') {
        rc = sqlite3BtreeInsert(pCVar15->pCursor,(void *)0x0,iVar43,pTos->z,pTos->n);
      }
      else {
        sqlite3FreeX(pCVar15->pData);
        uVar5 = pTos->flags;
        *(int32_t *)&pCVar15->iKey = iVar18;
        iVar35 = pTos->n;
        *(int32_t *)((int)&pCVar15->iKey + 4) = iVar17;
        pCVar15->nData = iVar35;
        if ((uVar5 & 0x40) == 0) {
          pcVar13 = sqlite3MallocRaw(iVar35 + 2);
          pCVar15->pData = pcVar13;
          pVVar22 = (Vdbe *)0x0;
          if (pcVar13 == (char *)0x0) goto LAB_080795a5;
          memcpy(pcVar13,pTos->z,pCVar15->nData);
          pCVar15->pData[pCVar15->nData] = '\0';
          pCVar15->pData[pCVar15->nData + 1] = '\0';
        }
        else {
          pCVar15->pData = pTos->z;
          pTos->flags = 1;
        }
        pCVar15->nullRow = '\0';
      }
      pCVar15->rowidIsValid = '\0';
      pCVar15->deferredMoveto = '\0';
      pCVar15->cacheValid = '\0';
    }
    pVVar22 = (Vdbe *)0x2;
    pVVar36 = pVVar39;
LAB_08079fd5:
                    /* Unresolved local var: Mem * pNos@[???]
                       Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)] */
    popStack(&pTos,(int32_t)pVVar22);
    pVVar39 = pVVar36;
    goto LAB_0807944c;
  case 0x5e:
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pTos);
      uVar21 = *(uint *)((int)&pTos->i + 4);
      *(uint *)&pTos->i = ~(uint)pTos->i;
      *(uint *)((int)&pTos->i + 4) = ~uVar21;
      goto LAB_0807c050;
    }
    break;
  case 0x5f:
    *(undefined1 *)&pVVar36->db = 0x41;
    if ((char)db_00->nOp == '\x01') goto switchD_08079329_caseD_41;
    pTos = pTos + 1;
    sqlite3VdbeMemSetStr(pTos,(char *)pVVar36->trace,-1,'\x01',(_func_void_void_ptr *)0x0);
    pVVar22 = (Vdbe *)sqlite3VdbeChangeEncoding(pTos,(uint)(byte)db_00->nOp);
    if (pVVar22 != (Vdbe *)0x0) goto LAB_080795a5;
    pVVar22 = (Vdbe *)sqlite3VdbeMemDynamicify(pTos);
    pVVar39 = (Vdbe *)pTos;
    if (pVVar22 != (Vdbe *)0x0) goto LAB_080795a5;
    iVar35 = pVVar36->nOp;
    pTos->flags = pTos->flags & 0xffbf | 0x80;
    if (iVar35 == -1) {
      sqlite3FreeX(pVVar36->trace);
    }
    pFVar20 = (FILE *)pTos->z;
    pVVar36->nOp = -1;
    pVVar36->trace = pFVar20;
    break;
  case 0x60:
                    /* Unresolved local var: int32_t p1@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t len@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t offset@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zData@[DW_OP_reg7(EDI)] */
    pVVar22 = pVVar36->pPrev;
    pMVar16 = pTos + 1;
    pVVar14 = pVVar36->pNext;
    sMem._24_4_ = sMem._24_4_ & 0xffff0000;
    pC = (Cursor *)0x0;
    pTos[1].flags = 1;
    pVVar39 = pVVar14;
    pTos = pMVar16;
    if ((int)pVVar22 < 0) {
                    /* Unresolved local var: Mem * pRec@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pCnt@[???] */
      payloadSize = pMVar16[(int)pVVar22].n;
      zRec = pMVar16[(int)pVVar22].z;
      nField_2 = (u32)pMVar16[(int)((int)&pVVar22[-1].startTime + 7)].i;
LAB_0807c1af:
      pCrsr_1 = (BtCursor *)0x0;
    }
    else {
      pC = p->apCsr[(int)pVVar22];
      if (((Vdbe *)pC)->db == (sqlite3 *)0x0) {
        if (*(char *)((int)&((Vdbe *)pC)->aOp + 2) != '\0') {
          payloadSize = (u32)((Vdbe *)pC)->pTos;
          zRec = (char *)((Vdbe *)pC)->apArg;
          nField_2 = (u32)((Vdbe *)pC)->aVar;
          *(undefined1 *)&((Vdbe *)pC)->magic = 0;
          pVVar39 = (Vdbe *)nField_2;
          goto LAB_0807c1af;
        }
        zRec = (char *)0x0;
        payloadSize = 0;
        pCrsr_1 = (BtCursor *)0x0;
        nField_2 = 0;
      }
      else {
        rc = sqlite3VdbeCursorMoveto(pC);
        if (rc != 0) goto LAB_080796ef;
        pCrsr_1 = (BtCursor *)((Vdbe *)pC)->db;
        zRec = (char *)0x0;
        if (*(char *)&((Vdbe *)pC)->aOp == '\0') {
          pVVar39 = (Vdbe *)pC;
          if (*(char *)&((Vdbe *)pC)->magic == '\0') {
            if (*(char *)((int)&((Vdbe *)pC)->nLabel + 1) == '\0') {
              sqlite3BtreeDataSize(pCrsr_1,&payloadSize);
            }
            else {
              sqlite3BtreeKeySize(pCrsr_1,&payloadSize64);
              payloadSize = (u32)payloadSize64;
            }
          }
          else {
            payloadSize = ((Vdbe *)pC)->nMem;
            zRec = (char *)(((Vdbe *)pC)->sFifo).nEntry;
          }
        }
        else {
          payloadSize = 0;
        }
        nField_2 = (u32)((Vdbe *)pC)->aVar;
      }
    }
    if (payloadSize == 0) goto LAB_0807a14a;
    if (pC == (Cursor *)0x0) {
LAB_0807c351:
      aType = sqlite3MallocRaw(nField_2 << 3);
LAB_0807c36c:
      aOffset = aType + nField_2;
      pVVar22 = (Vdbe *)0x0;
      if (aType == (u32 *)0x0) goto LAB_080795a5;
      puVar19 = (uchar *)zRec;
      if (zRec == (char *)0x0) {
        if (pC->isIndex == '\0') {
          puVar19 = sqlite3BtreeDataFetch(pCrsr_1,&avail);
        }
        else {
          puVar19 = sqlite3BtreeKeyFetch(pCrsr_1,&avail);
        }
        if ((uint)avail < payloadSize) {
          pC->aRow = (u8 *)0x0;
        }
        else {
          pC->aRow = puVar19;
          zRec = (char *)puVar19;
        }
      }
      idx = sqlite3GetVarint32(puVar19,&szHdr);
      if ((zRec == (char *)0x0) && ((uint)avail < szHdr)) {
        rc = sqlite3VdbeMemFromBtree(pCrsr_1,0,szHdr,(uint)pC->isIndex,&sMem);
        puVar19 = (uchar *)sMem.z;
        if (rc == 0) goto LAB_0807c3c4;
      }
      else {
LAB_0807c3c4:
        uVar21 = 0;
        uVar34 = szHdr;
        if ((((uint)idx < szHdr) && (nField_2 != 0)) && (szHdr <= payloadSize)) {
          local_2b4 = aType;
          do {
            aOffset[uVar21] = uVar34;
            iVar18 = sqlite3GetVarint32(puVar19 + idx,local_2b4);
            idx = idx + iVar18;
            iVar18 = sqlite3VdbeSerialTypeLen(aType[uVar21]);
            uVar34 = uVar34 + iVar18;
            local_2b4 = local_2b4 + 1;
            uVar21 = uVar21 + 1;
            if ((szHdr <= (uint)idx) || (nField_2 <= uVar21)) break;
          } while (uVar34 <= payloadSize);
        }
        if ((sMem.flags & 0x40) != 0) {
          sqlite3VdbeMemRelease(&sMem);
        }
        sMem.flags = 1;
        for (; uVar21 < nField_2; uVar21 = uVar21 + 1) {
          aOffset[uVar21] = 0;
        }
        if ((idx == szHdr) && (uVar34 == payloadSize)) {
          if (pC != (Cursor *)0x0) {
            pC->payloadSize = uVar34;
            pC->aType = aType;
            pC->aOffset = aOffset;
            pC->cacheValid = '\x01';
          }
          goto LAB_0807c1f7;
        }
        rc = 0xb;
      }
    }
    else {
      if (pC->cacheValid == '\0') {
        aType = pC->aType;
        if (aType == (u32 *)0x0) goto LAB_0807c351;
        goto LAB_0807c36c;
      }
      aType = pC->aType;
      aOffset = pC->aOffset;
LAB_0807c1f7:
      if (aOffset[(int)pVVar14] == 0) {
        if (pVVar36->nOp == -8) {
          sqlite3VdbeMemShallowCopy(pTos,(Mem *)pVVar36->trace,0x80);
        }
        else {
          pTos->flags = 1;
        }
      }
      else {
        if (zRec == (char *)0x0) {
          iVar18 = sqlite3VdbeSerialTypeLen(aType[(int)pVVar14]);
          rc = sqlite3VdbeMemFromBtree(pCrsr_1,aOffset[(int)pVVar14],iVar18,(uint)pC->isIndex,&sMem)
          ;
          if (rc != 0) goto LAB_0807c28d;
          puVar19 = (uchar *)sMem.z;
        }
        else {
          puVar19 = (uchar *)(zRec + aOffset[(int)pVVar14]);
        }
        sqlite3VdbeSerialGet(puVar19,aType[(int)pVVar14],pTos);
        pTos->enc = (u8)db_00->nOp;
      }
      if ((sMem.flags & 0x40) != 0) {
        pTos->flags = pTos->flags & 0xfeff | 0x60;
      }
      rc = sqlite3VdbeMemMakeWriteable(pTos);
    }
LAB_0807c28d:
    if (pC != (Cursor *)0x0) {
      pVVar39 = (Vdbe *)pC;
      if (pC->aType != (u32 *)0x0) break;
    }
LAB_08079561:
    sqlite3FreeX(aType);
    pVVar39 = (Vdbe *)pC;
    goto LAB_0807944c;
  case 0x65:
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
    pVVar22 = pVVar36->pPrev;
    if (-1 < (int)pVVar22) {
      pVVar39 = p;
      if ((int)pVVar22 < p->nCursor) {
        sqlite3VdbeFreeCursor(p->apCsr[(int)pVVar22]);
        p->apCsr[(int)pVVar22] = (Cursor *)0x0;
        pVVar39 = p;
        goto LAB_0807944c;
      }
    }
    break;
  case 0x66:
                    /* Unresolved local var: int32_t i@[DW_OP_reg1(ECX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
    pVVar22 = pVVar36->pPrev;
    pVVar39 = pVVar36;
    if (-1 < (int)pVVar22) {
      if ((int)pVVar22 < (int)db_00->db) {
        pBVar7 = (Btree *)db_00->pPrev->returnStack[(int)pVVar22 * 0x1c + -0x22];
        if (pBVar7 != (Btree *)0x0) {
          if (*(char *)((int)&db_00->nOp + 1) == '\0') {
            iVar18 = sqlite3BtreeIsInStmt(pBVar7);
            if (iVar18 == 0) {
              rc = sqlite3BtreeBeginStmt(pBVar7);
              goto LAB_0807a4ea;
            }
          }
        }
      }
    }
    break;
  case 0x68:
    uVar5 = pTos->flags;
    if ((uVar5 & 1) == 0) {
      pTos->flags = uVar5 | (ushort)((uVar5 & 0x10) >> 3);
      applyAffinity(pTos,'i',(u8)db_00->nOp);
      sqlite3VdbeMemIntegerify(pTos);
      goto LAB_0807944c;
    }
    break;
  case 0x69:
                    /* Unresolved local var: Mem * pFrom@[DW_OP_reg3(EBX)] */
    pMVar16 = pTos + -(int)pVVar36->pPrev;
    pMVar30 = pMVar16;
    pMVar40 = &sMem;
    for (iVar35 = 0x10; iVar35 != 0; iVar35 = iVar35 + -1) {
      *(int *)&pMVar40->i = (int)pMVar30->i;
      pMVar30 = (Mem *)((int)&pMVar30->i + 4);
      pMVar40 = (Mem *)((int)&pMVar40->i + 4);
    }
    if (((pTos->flags & 0x100) != 0) &&
       (pVVar22 = (Vdbe *)sqlite3VdbeMemMakeWriteable(pTos), pVVar22 != (Vdbe *)0x0))
    goto LAB_080795a5;
    i = 0;
    if (0 < (int)pVVar36->pPrev) {
      do {
        if (((pMVar16[1].flags & 0x100) != 0) &&
           (iVar18 = sqlite3VdbeMemMakeWriteable(pMVar16 + 1), iVar18 != 0)) goto LAB_08079a86;
        local_2e8 = pMVar16 + 1;
        pMVar30 = local_2e8;
        pMVar40 = pMVar16;
        for (iVar35 = 0x10; iVar35 != 0; iVar35 = iVar35 + -1) {
          *(int *)&pMVar40->i = (int)pMVar30->i;
          pMVar30 = (Mem *)((int)&pMVar30->i + 4);
          pMVar40 = (Mem *)((int)&pMVar40->i + 4);
        }
        if ((pMVar16->flags & 0x200) != 0) {
          pMVar16->z = pMVar16->zShort;
        }
        i = i + 1;
        pMVar16 = local_2e8;
      } while (i < (int)pVVar36->pPrev);
    }
    pMVar16 = &sMem;
    pVVar39 = (Vdbe *)pTos;
    for (iVar35 = 0x10; iVar35 != 0; iVar35 = iVar35 + -1) {
      pVVar39->db = *(sqlite3 **)&pMVar16->i;
      pMVar16 = (Mem *)((int)&pMVar16->i + 4);
      pVVar39 = (Vdbe *)&pVVar39->pPrev;
    }
    if ((pTos->flags & 0x200) != 0) {
      pTos->z = pTos->zShort;
    }
    break;
  case 0x6a:
                    /* Unresolved local var: int32_t i@[???]
                       Unresolved local var: Mem * pMem@[DW_OP_reg7(EDI)] */
    pVVar39 = (Vdbe *)(p->aMem + (int)pVVar36->pPrev);
    sqlite3VdbeMemIntegerify((Mem *)pVVar39);
    sqlite3VdbeMemIntegerify(pTos);
    pVVar22 = *(Vdbe **)((int)&pTos->i + 4);
    if ((int)pVVar39->pPrev <= (int)pVVar22) {
      if ((int)pVVar22 <= (int)pVVar39->pPrev) {
        if (*(sqlite3 **)&pTos->i <= pVVar39->db) break;
      }
      pVVar39->db = *(sqlite3 **)&pTos->i;
      pVVar39->pPrev = pVVar22;
    }
    break;
  case 0x6b:
    rc = sqlite3VdbeMemMove(p->aMem + (int)pVVar36->pPrev,pTos);
    pTos = pTos + -1;
    if (pVVar36->pNext == (Vdbe *)0x0) goto switchD_08079329_caseD_2e;
    break;
  case 0x6c:
  case 0x6d:
                    /* Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    pVVar22 = db_00->pNext;
    if (((uint)pVVar22 & 4) != 0) goto LAB_0807939c;
    pCVar15 = p->apCsr[(int)pVVar36->pPrev];
    pBVar8 = pCVar15->pCursor;
    if (pBVar8 == (BtCursor *)0x0) {
      pCVar15->nullRow = '\x01';
    }
    else {
      if (pCVar15->nullRow == '\0') {
        if (bVar28 == 0x6c) {
          rc = sqlite3BtreeNext(pBVar8,&res_7);
        }
        else {
          rc = sqlite3BtreePrevious(pBVar8,&res_7);
        }
        pCVar15->nullRow = (Bool)res_7;
        pCVar15->cacheValid = '\0';
      }
      else {
        res_7 = 1;
      }
      if (res_7 == 0) {
        pVVar36 = (Vdbe *)((int)&pVVar36->pNext[-1].startTime + 7);
        sqlite3_search_count = sqlite3_search_count + 1;
        pc = (int32_t)pVVar36;
      }
    }
    pCVar15->rowidIsValid = '\0';
    pVVar39 = pVVar36;
    break;
  case 0x6f:
    applyAffinity(pTos,'i',(u8)db_00->nOp);
    if ((pTos->flags & 4) == 0) {
      pVVar22 = pVVar36->pNext;
      if (pVVar22 == (Vdbe *)0x0) {
        rc = 0x14;
        goto LAB_080796ef;
      }
      if (pVVar36->pPrev != (Vdbe *)0x0) {
        popStack(&pTos,1);
        pVVar22 = pVVar36->pNext;
      }
      goto LAB_08079a45;
    }
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
    }
LAB_0807b9af:
    pTos->flags = 4;
    pVVar39 = (Vdbe *)pTos;
    break;
  case 0x70:
    applyAffinity(pTos,'i',(u8)db_00->nOp);
    uVar5 = pTos->flags;
    local_2b0 = pTos;
    if ((uVar5 & 0xc) != 0) {
      if ((uVar5 & 4) == 0) {
        sqlite3VdbeMemRealify(pTos);
        uVar21 = (uint)ROUND(pTos->r);
        iVar35 = (int)uVar21 >> 0x1f;
        if ((double)(longlong)(int)uVar21 < pTos->r) {
          bVar41 = 0xfffffffe < uVar21;
          uVar21 = uVar21 + 1;
          iVar35 = iVar35 + (uint)bVar41;
        }
        if (pVVar36->pPrev != (Vdbe *)0x0) {
          dVar45 = (double)CONCAT44(iVar35,uVar21);
          dVar46 = pTos->r;
          if ((byte)(dVar46 < dVar45 |
                     (byte)((ushort)((ushort)(NAN(dVar46) || NAN(dVar45)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(dVar46 == dVar45) << 0xe) >> 8)) == 0x40)
          goto LAB_0807cfcf;
        }
      }
      else {
        uVar21 = (uint)pTos->i;
        iVar35 = *(int *)((int)&pTos->i + 4);
        if (pVVar36->pPrev != (Vdbe *)0x0) {
LAB_0807cfcf:
          bVar41 = 0xfffffffe < uVar21;
          uVar21 = uVar21 + 1;
          iVar35 = iVar35 + (uint)bVar41;
        }
      }
      iVar43 = CONCAT44(iVar35,uVar21);
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        iVar43 = CONCAT44(iVar35,uVar21);
      }
LAB_0807b9a4:
                    /* Unresolved local var: i64 v@[DW_OP_reg3(EBX)] */
      pTos->i = iVar43;
      goto LAB_0807b9af;
    }
    if ((uVar5 & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_2b0 = pTos;
    }
    pTos = local_2b0 + -1;
    goto LAB_08079a3c;
  case 0x72:
    iVar35 = p->returnDepth;
    p->returnStack[iVar35] = pc + 1;
    p->returnDepth = iVar35 + 1;
    goto LAB_08079a3c;
  case 0x73:
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)]
                       Unresolved local var: Context * pContext@[DW_OP_reg0(EAX)] */
    iVar35 = p->contextStackTop;
    p->contextStackTop = iVar35 + 1;
    if (iVar35 < p->contextStackDepth) {
      pCVar27 = p->contextStack;
    }
    else {
      p->contextStackDepth = iVar35 + 1;
      sqlite3ReallocOrFree(&p->contextStack,iVar35 * 0x14 + 0x14);
      pCVar27 = p->contextStack;
      if (pCVar27 == (Context *)0x0) goto LAB_08079a86;
    }
    pCVar27 = pCVar27 + iVar35;
    pCVar27->lastRowid = db_00->nLabel;
    pCVar27->nChange = p->nChange;
    (pCVar27->sFifo).nEntry = (p->sFifo).nEntry;
    (pCVar27->sFifo).pFirst = (p->sFifo).pFirst;
    (pCVar27->sFifo).pLast = (p->sFifo).pLast;
    sqlite3VdbeFifoInit(&p->sFifo);
    pVVar39 = db_00;
    goto LAB_0807944c;
  case 0x74:
    pVVar22 = db_00->pNext;
    if (((uint)pVVar22 & 4) != 0) goto LAB_0807939c;
    iVar18 = sqlite3VdbeFifoPop(&p->sFifo,&v_1);
    if (iVar18 != 0x65) {
      pMVar16 = pTos;
      pMVar30 = v_1._4_4_;
      pFVar20 = (FILE *)v_1;
      goto LAB_0807a78f;
    }
LAB_08079a3c:
    pVVar22 = pVVar36->pNext;
    pVVar39 = pVVar36;
LAB_08079a45:
    pc = (int)&pVVar22[-1].startTime + 7;
    break;
  case 0x75:
                    /* Unresolved local var: char * zSql@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg2(EDX)]
                       Unresolved local var: char * zMaster@[DW_OP_reg0(EAX)] */
    pVVar22 = pVVar36->pPrev;
    pVVar39 = db_00;
    if ((db_00->pPrev->returnStack[(int)pVVar22 * 0x1c + -0xc] & 1) != 0) {
      pcVar13 = "sqlite_temp_master";
      if (pVVar22 != (Vdbe *)0x1) {
        pcVar13 = "sqlite_master";
      }
      initData.pzErrMsg = &p->zErrMsg;
      initData.db = (sqlite3 *)db_00;
      aType = (u32 *)sqlite3MPrintf("SELECT name, rootpage, sql, %d FROM \'%q\'.%s WHERE %s",
                                    pVVar36->pPrev,
                                    db_00->pPrev->returnStack[(int)pVVar22 * 0x1c + -0x23],pcVar13,
                                    pVVar36->trace);
      pVVar22 = (Vdbe *)0x0;
      if (aType != (u32 *)0x0) {
        sqlite3SafetyOff((sqlite3 *)db_00);
        *(undefined1 *)&db_00->nVar = 1;
        rc = sqlite3_exec((sqlite3 *)db_00,(char *)aType,sqlite3InitCallback,&initData,(char **)0x0)
        ;
        *(undefined1 *)&db_00->nVar = 0;
        sqlite3SafetyOn((sqlite3 *)db_00);
        pC = (Cursor *)db_00;
        goto LAB_08079561;
      }
      goto LAB_080795a5;
    }
    break;
  case 0x76:
    if ((int)db_00->azVar < 2) {
      rc = sqlite3BtreeDropTable
                     ((Btree *)db_00->pPrev->returnStack[(int)pVVar36->pNext * 0x1c + -0x22],
                      (int32_t)pVVar36->pPrev,&iMoved);
      pMVar16 = pTos + 1;
      pTos[1].flags = 4;
      *(int32_t *)&pTos[1].i = iMoved;
      *(int32_t *)((int)&pTos[1].i + 4) = iMoved >> 0x1f;
      pVVar39 = db_00;
      pTos = pMVar16;
      if ((rc == 0) && (iMoved != 0)) {
        sqlite3RootPageMoved
                  ((Db *)(db_00->pPrev->returnStack + (int)pVVar36->pNext * 0x1c + -0x23),iMoved,
                   (int32_t)pVVar36->pPrev);
        goto LAB_0807944c;
      }
    }
    else {
      rc = 6;
    }
    break;
  case 0x78:
    rc = sqlite3BtreeGetMeta((Btree *)db_00->pPrev->returnStack[(int)pVVar36->pPrev * 0x1c + -0x22],
                             (int32_t)((int)&pVVar36->pNext->db + 1),(u32 *)&iMeta_1);
    *(int32_t *)&pTos[1].i = iMeta_1;
    *(int32_t *)((int)&pTos[1].i + 4) = iMeta_1 >> 0x1f;
    pVVar39 = pVVar36;
    pTos = pTos + 1;
LAB_0807c050:
    pTos->flags = 4;
    goto LAB_0807944c;
  case 0x7a:
    uVar5 = pTos->flags;
    if ((uVar5 & 1) == 0) {
      pTos->flags = uVar5 | (ushort)((uVar5 & 0x10) >> 3);
      applyAffinity(pTos,'n',(u8)db_00->nOp);
      if ((pTos->flags & 0xc) == 0) {
        sqlite3VdbeMemRealify(pTos);
      }
      else {
        sqlite3VdbeMemRelease(pTos);
      }
      pTos->flags = pTos->flags & 0xc;
    }
    break;
  case 0x7b:
                    /* Unresolved local var: int32_t i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Mem * pArg@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t n@[DW_OP_reg7(EDI)] */
    pVVar39 = pVVar36->pNext;
    iVar35 = 0;
    ppsVar9 = p->apArg;
    pMVar16 = pTos + (1 - (int)pVVar39);
    if (0 < (int)pVVar39) {
      do {
        ppsVar9[iVar35] = pMVar16;
        iVar35 = iVar35 + 1;
        _storeTypeInfo(pMVar16);
        pMVar16 = pMVar16 + 1;
      } while (iVar35 < (int)pVVar39);
    }
    if (pVVar36->nOp == -5) {
      ctx_1.pFunc = (FuncDef *)pVVar36->trace;
      ctx_1.pVdbeFunc = (VdbeFunc *)0x0;
    }
    else {
      ctx_1.pVdbeFunc = (VdbeFunc *)pVVar36->trace;
      ctx_1.pFunc = (FuncDef *)((FILE *)ctx_1.pVdbeFunc)->_flags;
    }
    ctx_1.s.flags = 1;
    ctx_1.s.z = (char *)0x0;
    ctx_1.s.xDel = (_func_void_void_ptr *)0x0;
    ctx_1.isError = '\0';
    if ((ctx_1.pFunc)->needCollSeq != '\0') {
      ctx_1.pColl = *(CollSeq **)&pVVar36[-1].startTime;
    }
    iVar18 = sqlite3SafetyOff((sqlite3 *)db_00);
    if (iVar18 == 0) {
      (*(ctx_1.pFunc)->xFunc)(&ctx_1,(int32_t)pVVar39,ppsVar9);
      iVar18 = sqlite3SafetyOn((sqlite3 *)db_00);
      if (iVar18 == 0) {
        pVVar22 = (Vdbe *)0x0;
        if (sqlite3_malloc_failed == 0) {
          popStack(&pTos,(int32_t)pVVar39);
          if (ctx_1.pVdbeFunc != (VdbeFunc *)0x0) {
            sqlite3VdbeDeleteAuxData(ctx_1.pVdbeFunc,(int32_t)pVVar36->pPrev);
            pVVar36->trace = (FILE *)ctx_1.pVdbeFunc;
            pVVar36->nOp = -7;
          }
          sqlite3VdbeChangeEncoding(&ctx_1.s,(uint)(byte)db_00->nOp);
          pMVar16 = pTos + 1;
          pTos[1].flags = 0;
          pTos = pMVar16;
          sqlite3VdbeMemMove(pMVar16,&ctx_1.s);
          pVVar39 = db_00;
          if (ctx_1.isError != '\0') {
            uVar21 = pTos->flags & 2;
            if ((short)uVar21 == 0) {
              sqlite3SetString(&p->zErrMsg,"user function error",0,uVar21);
            }
            else {
              uVar47 = 0;
              pVVar14 = db_00;
              puVar19 = sqlite3_value_text(pTos);
              sqlite3SetString(&p->zErrMsg,puVar19,uVar47,pVVar14);
              sqlite3VdbeChangeEncoding(pTos,(uint)(byte)db_00->nOp);
            }
            goto LAB_0807a717;
          }
          break;
        }
        goto LAB_080795a5;
      }
    }
LAB_0807a0ac:
    rc = 0x15;
LAB_080796ef:
    if (p->zErrMsg != (char *)0x0) goto LAB_080793e4;
    if (sqlite3_malloc_failed != 0) {
      rc = 7;
    }
    uVar47 = 0;
    pcVar13 = sqlite3ErrStr(rc);
    goto LAB_080793d6;
  case 0x7c:
    pMVar16 = pTos + 1;
    pVVar14 = (Vdbe *)pVVar36->trace;
    pTos[1].z = (char *)pVVar14;
    pTos[1].flags = 0xa2;
    uVar21 = 0xffffffff;
    do {
      pVVar39 = pVVar14;
      if (uVar21 == 0) break;
      uVar21 = uVar21 - 1;
      pVVar39 = (Vdbe *)((int)&pVVar14->db + 1);
      ppsVar11 = &pVVar14->db;
      pVVar14 = pVVar39;
    } while (*(char *)ppsVar11 != '\0');
    pTos[1].enc = '\x01';
    pTos[1].n = ~uVar21 - 1;
    pTos = pMVar16;
    iVar43 = sqlite3VdbeIntValue(pMVar16);
    *(int *)&pMVar16->i = (int)iVar43;
    pTos->flags = pTos->flags | 4;
    *(int *)((int)&((Mem *)((int)pVVar37 + 0x40))->i + 4) = (int)((ulonglong)iVar43 >> 0x20);
    goto LAB_0807944c;
  case 0x85:
    pMVar16 = pTos + 1;
    pVVar14 = (Vdbe *)pVVar36->trace;
    pTos[1].z = (char *)pVVar14;
    pTos[1].flags = 0xa2;
    uVar21 = 0xffffffff;
    do {
      pVVar39 = pVVar14;
      if (uVar21 == 0) break;
      uVar21 = uVar21 - 1;
      pVVar39 = (Vdbe *)((int)&pVVar14->db + 1);
      ppsVar11 = &pVVar14->db;
      pVVar14 = pVVar39;
    } while (*(char *)ppsVar11 != '\0');
    pTos[1].enc = '\x01';
    pTos[1].n = ~uVar21 - 1;
    pTos = pMVar16;
    dVar46 = sqlite3VdbeRealValue(pMVar16);
    ((Mem *)((int)pVVar37 + 0x40))->r = dVar46;
    pTos->flags = pTos->flags | 8;
    sqlite3VdbeChangeEncoding(pTos,(uint)(byte)db_00->nOp);
LAB_0807944c:
    break;
  case 0x86:
    pVVar14 = (Vdbe *)pVVar36->trace;
    *(undefined1 *)&pVVar36->db = 0xb;
    uVar21 = 0xffffffff;
    pVVar37 = pVVar14;
    do {
      pVVar39 = pVVar37;
      if (uVar21 == 0) break;
      uVar21 = uVar21 - 1;
      pVVar39 = (Vdbe *)((int)&pVVar37->db + 1);
      ppsVar11 = &pVVar37->db;
      pVVar37 = pVVar39;
    } while (*(char *)ppsVar11 != '\0');
    pVVar22 = (Vdbe *)(~uVar21 - 1 >> 1);
    pVVar36->pPrev = pVVar22;
    if (pVVar22 == (Vdbe *)0x0) {
      if (pVVar36->nOp == -1) {
        sqlite3FreeX(pVVar14);
      }
      pVVar36->nOp = -2;
      pVVar36->trace = (FILE *)0x8089dde;
    }
    else {
                    /* Unresolved local var: char * zBlob@[DW_OP_reg3(EBX)] */
      pFVar20 = sqlite3HexToBlob((char *)pVVar14);
      pVVar22 = (Vdbe *)0x0;
      if (pFVar20 == (FILE *)0x0) goto LAB_080795a5;
      if (pVVar36->nOp == -1) {
        sqlite3FreeX(pVVar36->trace);
      }
      pVVar36->trace = pFVar20;
      pVVar36->nOp = -1;
      pVVar39 = pVVar36;
    }
switchD_08079329_caseD_b:
    pTos = pTos + 1;
    sqlite3VdbeMemSetStr
              (pTos,(char *)pVVar36->trace,(int32_t)pVVar36->pPrev,'\0',(_func_void_void_ptr *)0x0);
LAB_0807989c:
                    /* Unresolved local var: u8 i@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 rollback@[DW_OP_reg2(EDX)] */
  }
switchD_08079329_caseD_0:
  pc = pc + 1;
  if (rc != 0) goto LAB_08079364;
  goto LAB_080792c8;
}



