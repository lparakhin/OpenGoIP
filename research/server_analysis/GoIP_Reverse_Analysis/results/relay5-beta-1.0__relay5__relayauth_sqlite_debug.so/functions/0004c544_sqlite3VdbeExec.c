/* FUNCTION sqlite3VdbeExec @ 0004c544 */

/* WARNING: Unknown calling convention */

int sqlite3VdbeExec(Vdbe *p)

{
  byte *pbVar1;
  code *pcVar2;
  byte enc;
  byte bVar3;
  code cVar4;
  uchar uVar5;
  ushort uVar6;
  Vdbe *db_00;
  BtCursor *pBVar7;
  Btree *pBVar8;
  sqlite3_module *psVar9;
  sqlite3_value **ppsVar10;
  Mem **ppMVar11;
  Vdbe *p_00;
  void *pvVar12;
  size_t __n;
  Db *pDVar13;
  longdouble lVar14;
  ushort uVar15;
  sqlite_int64 sVar16;
  sqlite3 **ppsVar17;
  u16 uVar18;
  char cVar19;
  Vdbe *pVVar20;
  int iVar21;
  char *pcVar22;
  FILE *pFVar23;
  Vdbe *extraout_EAX;
  u16 *puVar24;
  int *piVar25;
  Cursor *pCVar26;
  Context *pCVar27;
  Mem *pMVar28;
  anon_union_8_2_381ed488_for_u1 *paVar29;
  int iVar30;
  int iVar31;
  uint n_00;
  u32 uVar32;
  int iVar33;
  code *p_01;
  uchar *puVar34;
  FifoPage *p_02;
  byte bVar35;
  uint uVar36;
  u8 uVar37;
  u8 uVar38;
  undefined1 *N;
  Vdbe *pVVar39;
  uint uVar40;
  char *pcVar41;
  Mem *pMVar42;
  Mem *pMVar43;
  FILE *pFVar44;
  Vdbe *pVVar45;
  Vdbe *pVVar46;
  undefined1 *puVar47;
  bool bVar48;
  bool bVar49;
  longdouble lVar50;
  i64 iVar51;
  ulonglong uVar52;
  ulonglong uVar53;
  double dVar54;
  double dVar55;
  undefined4 uVar56;
  VdbeFunc *pVVar57;
  Mem *pFrom;
  Mem *local_378;
  Mem **apArg_1;
  sqlite3_module *pModule_1;
  sqlite3_vtab *pVtab;
  Mem **apArg;
  int res_2;
  Cursor *pCur;
  sqlite3_module *pModule;
  sqlite3_value **apVal_1;
  char *z;
  Mem *pMem;
  int rx;
  i64 R;
  BtCursor *pCrsr_1;
  Cursor *pCx;
  Btree *pX;
  int wrFlag;
  int file_format;
  char *zAffinity;
  int addRowid;
  int jumpIfNull;
  int nField_2;
  int leaveOnStack;
  Mem *pData0;
  int containsNull;
  int nByte;
  int nData;
  Mem *pRowid;
  uchar *zNewRecord;
  u8 *zEndHdr;
  u32 nField;
  u32 *aOffset;
  u32 *aType;
  BtCursor *pCrsr;
  char *zRec;
  Cursor *pC;
  int p2;
  sqlite3_value **apVal;
  i64 b;
  int j;
  int nField_1;
  char *zNew;
  int i;
  int nProgressOps;
  u8 encoding;
  sqlite3 *db;
  int rc;
  Op *pOp;
  int pc;
  sqlite_int64 rowid;
  sqlite_int64 iRow;
  sqlite3_vtab_cursor *pVtabCursor;
  i64 v_3;
  int pgno;
  int iMoved;
  u32 serial_type;
  int res_4;
  i64 rowid_1;
  int res_6;
  int res_1;
  int res_8;
  int res_5;
  i64 v_1;
  u32 n;
  i64 n64;
  i64 iKey;
  uchar r;
  i64 v;
  int res_3;
  int res_7;
  i64 v_2;
  int res_9;
  int res_10;
  int res;
  int pgno_1;
  int iMeta_1;
  int iMeta;
  u32 offset;
  int avail;
  u32 payloadSize;
  i64 payloadSize64;
  Mem *pTos;
  sqlite3_context sContext;
  sqlite3_context ctx_1;
  InitData initData;
  char zTemp [32];
  sqlite3_context ctx;
  Mem ts;
  
  db_00 = (Vdbe *)p->db;
  rc = 0;
  enc = ((Schema *)db_00->pPrev->nOpAlloc)->enc;
  nProgressOps = 0;
  if (p->magic != -0x420df25d) {
    return 0x15;
  }
  pVVar20 = (Vdbe *)p->pTos;
  pTos = (Mem *)pVVar20;
  if (p->rc == 7) {
LAB_0004c9a0:
LAB_0004c9a9:
    sqlite3SetString(&p->zErrMsg,"out of memory",0,pVVar20);
    rc = 7;
LAB_0004c7c8:
    p->rc = rc;
    rc = 1;
LAB_0004c7e1:
    sqlite3VdbeHalt(p);
    p->pTos = pTos;
    return rc;
  }
  p->rc = 0;
  pVVar20 = p;
  if (p->popStack != 0) {
    popStack(&pTos,p->popStack);
    p->resOnStack = '\0';
    p->popStack = 0;
    db_00->returnStack[0x23] = 0;
    if (((anon_union_8_2_381ed488_for_u1 *)(db_00->returnStack + 2))->isInterrupted == 0)
    goto LAB_0004c5e9;
LAB_0004c895:
    rc = 0x15;
    if (db_00->apArg == (Mem **)0xf03b7906) {
      rc = 9;
    }
    p->rc = rc;
LAB_0004c8c6:
    uVar56 = 0;
    pcVar22 = sqlite3ErrStr(rc);
    sqlite3SetString(&p->zErrMsg,pcVar22,uVar56,pVVar20);
LAB_0004c8df:
    if (rc == 0) {
      rc = 0x65;
      goto LAB_0004c7e1;
    }
    goto LAB_0004c7c8;
  }
  p->resOnStack = '\0';
  db_00->returnStack[0x23] = 0;
  if (((anon_union_8_2_381ed488_for_u1 *)(db_00->returnStack + 2))->isInterrupted != 0)
  goto LAB_0004c895;
LAB_0004c5e9:
  pc = p->pc;
  pVVar46 = db_00;
LAB_0004c5f4:
  iVar33 = nProgressOps;
  pVVar20 = (Vdbe *)sqlite3MallocFailed();
  if (pVVar20 != (Vdbe *)0x0) {
LAB_0004d174:
    goto LAB_0004c9a9;
  }
  pVVar45 = (Vdbe *)(p->aOp + pc);
  if ((_func_int_void_ptr *)db_00->returnStack[6] != (_func_int_void_ptr *)0x0) {
    if (db_00->returnStack[8] != nProgressOps) {
LAB_0004c63b:
      nProgressOps = nProgressOps + 1;
      pVVar46 = (Vdbe *)iVar33;
      goto LAB_0004c641;
    }
    iVar21 = sqlite3SafetyOff((sqlite3 *)db_00);
    if (iVar21 != 0) goto LAB_0004e966;
    iVar21 = (*(_func_int_void_ptr *)db_00->returnStack[6])((void *)db_00->returnStack[7]);
    if (iVar21 == 0) {
      nProgressOps = 0;
      iVar21 = sqlite3SafetyOn((sqlite3 *)db_00);
      if (iVar21 == 0) goto LAB_0004c63b;
      goto LAB_0004e966;
    }
    sqlite3SafetyOn((sqlite3 *)db_00);
    rc = 4;
    pVVar46 = (Vdbe *)nProgressOps;
    goto LAB_0004c7ba;
  }
LAB_0004c641:
  pMVar28 = pTos;
  bVar3 = *(byte *)&pVVar45->db;
  uVar36 = CONCAT31((int3)((uint)p >> 8),bVar3);
  pVVar20 = db_00;
  switch(bVar3) {
  case 1:
switchD_0004c657_caseD_1:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)] */
    pTos = pTos + 1;
    sqlite3VdbeMemShallowCopy(pTos,p->aMem + (int)pVVar45->pPrev,0x100);
    pVVar46 = pVVar45;
    break;
  case 2:
                    /* Unresolved local var: sqlite3_module * pModule@[DW_OP_reg3(EBX)]
                       Unresolved local var: int res@[DW_OP_reg7(EDI)]
                       Unresolved local var: Cursor * pCur@[DW_OP_reg6(ESI)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    psVar9 = pCVar26->pVtabCursor->pVtab->pModule;
    pVVar46 = (Vdbe *)0x0;
    if (psVar9->xNext != (_func_int_sqlite3_vtab_cursor_ptr *)0x0) {
      iVar33 = sqlite3SafetyOff((sqlite3 *)db_00);
      if (iVar33 == 0) {
        p->inVtabMethod = '\x01';
        rc = (*psVar9->xNext)(pCVar26->pVtabCursor);
        p->inVtabMethod = '\0';
        if (rc == 0) {
          pVVar46 = (Vdbe *)(*psVar9->xEof)(pCVar26->pVtabCursor);
        }
        iVar33 = sqlite3SafetyOn((sqlite3 *)db_00);
        if (iVar33 == 0) {
          if (pVVar46 == (Vdbe *)0x0) {
            pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
          }
          break;
        }
      }
      goto LAB_0004e966;
    }
    sqlite3SetString(&p->zErrMsg,"Unsupported module operation: xNext",0,0);
    rc = 1;
    break;
  case 3:
                    /* Unresolved local var: int p1@[DW_OP_reg2(EDX)]
                       Unresolved local var: int len@[DW_OP_reg0(EAX)]
                       Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zData@[DW_OP_reg3(EBX)] */
    pVVar39 = *(Vdbe **)&((Mem *)&pVVar45->pNext)->i;
    pMVar28 = pTos + 1;
    pVVar20 = pVVar45->pPrev;
    ts.flags = 0;
    pTos[1].flags = 1;
    p_00 = (Vdbe *)p->apCsr[(int)pVVar20];
    pVVar46 = p_00;
    pTos = pMVar28;
    if (p_00->db == (sqlite3 *)0x0) {
      if (*(char *)((int)&p_00->nLabel + 2) == '\0') {
        zRec = (char *)0x0;
        payloadSize = 0;
        pCrsr = (BtCursor *)0x0;
        nField = 0;
      }
      else {
        payloadSize = (u32)p_00->apArg;
        nField = (u32)p_00->azVar;
        zRec = (char *)p_00->aColName;
        p_00->nCallback = 0;
        pCrsr = (BtCursor *)0x0;
      }
    }
    else {
      rc = sqlite3VdbeCursorMoveto((Cursor *)p_00);
      if (rc != 0) goto LAB_0004d60e;
      pCrsr = (BtCursor *)p_00->db;
      zRec = (char *)0x0;
      if (*(char *)&p_00->nLabel == '\0') {
        if ((void *)p_00->nCallback == (void *)p->cacheCtr) {
          payloadSize = p_00->cacheCtr;
          zRec = (char *)(p_00->sFifo).pLast;
          pVVar46 = p;
        }
        else if (*(char *)((int)&p_00->nLabelAlloc + 1) == '\0') {
          sqlite3BtreeDataSize(pCrsr,&payloadSize);
          pVVar46 = p;
        }
        else {
          sqlite3BtreeKeySize(pCrsr,&payloadSize64);
          payloadSize = (u32)payloadSize64;
          pVVar46 = p;
        }
      }
      else {
        payloadSize = 0;
        pVVar46 = pVVar45;
      }
      nField = (u32)p_00->azVar;
    }
    if (payloadSize != 0) {
      if ((void *)p_00->nCallback == (void *)p->cacheCtr) {
        aType = (u32 *)(p_00->sFifo).nEntry;
        pVVar46 = (Vdbe *)(p_00->sFifo).pFirst;
        aOffset = (u32 *)pVVar46;
      }
      else {
                    /* Unresolved local var: u8 * zIdx@[DW_OP_reg6(ESI)]
                       Unresolved local var: int szHdrSz@[DW_OP_reg6(ESI)] */
        aType = (u32 *)(p_00->sFifo).nEntry;
        if (aType == (u32 *)0x0) {
          aType = sqlite3MallocRaw(nField << 3,1);
          (p_00->sFifo).nEntry = (int)aType;
          pVVar20 = (Vdbe *)0x0;
          if (aType == (u32 *)0x0) goto LAB_0004d174;
        }
        aOffset = aType + nField;
        p_00->cacheCtr = payloadSize;
        pvVar12 = (void *)p->cacheCtr;
        (p_00->sFifo).pFirst = (FifoPage *)aOffset;
        p_00->nCallback = (int)pvVar12;
        p_02 = (FifoPage *)zRec;
        if (zRec == (char *)0x0) {
          if (*(char *)((int)&p_00->nLabelAlloc + 1) == '\0') {
            p_02 = sqlite3BtreeDataFetch(pCrsr,&avail);
          }
          else {
            p_02 = sqlite3BtreeKeyFetch(pCrsr,&avail);
          }
          if ((uint)avail < payloadSize) {
            (p_00->sFifo).pLast = (FifoPage *)0x0;
            pVVar46 = p_00;
          }
          else {
            (p_00->sFifo).pLast = p_02;
            pVVar46 = p_00;
            zRec = (char *)p_02;
          }
        }
        offset = (u32)(byte)*(code *)&p_02->nSlot;
        iVar33 = 1;
        if (0x7f < offset) {
          iVar33 = sqlite3GetVarint32((uchar *)p_02,&offset);
        }
        if ((zRec == (char *)0x0) && ((uint)avail < offset)) {
          rc = sqlite3VdbeMemFromBtree
                         (pCrsr,0,offset,(uint)*(byte *)((int)&p_00->nLabelAlloc + 1),&ts);
          if (rc != 0) break;
          p_02 = (FifoPage *)ts.z;
        }
        pcVar2 = (code *)((int)p_02->aSlot + (offset - 0x10));
        p_01 = (code *)((int)p_02->aSlot + iVar33 + -0x10);
        uVar36 = 0;
        if (nField != 0) {
          pVVar46 = (Vdbe *)aType;
          do {
            if (p_01 < pcVar2) {
              *(u32 *)((int)((FifoPage *)aOffset)->aSlot + uVar36 * 4 + -0x10) = offset;
              cVar4 = *p_01;
              aType[uVar36] = (uint)(byte)cVar4;
              if ((byte)cVar4 < 0x80) {
                p_01 = p_01 + 1;
              }
              else {
                iVar33 = sqlite3GetVarint32((uchar *)p_01,(u32 *)pVVar46);
                p_01 = p_01 + iVar33;
              }
              iVar33 = sqlite3VdbeSerialTypeLen(aType[uVar36]);
              offset = offset + iVar33;
            }
            else {
              *(undefined4 *)((int)((FifoPage *)aOffset)->aSlot + uVar36 * 4 + -0x10) = 0;
            }
            uVar36 = uVar36 + 1;
            pVVar46 = (Vdbe *)((int)pVVar46 + 4);
          } while (uVar36 < nField);
        }
        if ((ts.flags & 0x40) != 0) {
          sqlite3VdbeMemRelease(&ts);
        }
        ts.flags = 1;
        if ((pcVar2 < p_01) || (payloadSize < offset)) {
          rc = 0xb;
          break;
        }
      }
      if (aOffset[(int)pVVar39] == 0) {
        if ((char *)pVVar45->nOp == (char *)0xfffffff8) {
          sqlite3VdbeMemShallowCopy(pTos,(Mem *)pVVar45->trace,0x80);
        }
        else {
          pTos->flags = 1;
        }
      }
      else {
        if (zRec == (char *)0x0) {
          iVar33 = sqlite3VdbeSerialTypeLen(aType[(int)pVVar39]);
          rc = sqlite3VdbeMemFromBtree
                         (pCrsr,aOffset[(int)pVVar39],iVar33,
                          (uint)*(byte *)((int)&p_00->nLabelAlloc + 1),&ts);
          pVVar46 = pVVar39;
          if (rc != 0) break;
          puVar34 = (uchar *)ts.z;
        }
        else {
          puVar34 = (uchar *)(zRec + aOffset[(int)pVVar39]);
        }
        sqlite3VdbeSerialGet(puVar34,aType[(int)pVVar39],pTos);
        pTos->enc = enc;
        pVVar46 = (Vdbe *)aType;
      }
      if ((ts.flags & 0x40) != 0) {
        pTos->flags = pTos->flags & 0xfeff | 0x60;
      }
      rc = sqlite3VdbeMemMakeWriteable(pTos);
    }
    break;
  case 4:
                    /* Unresolved local var: Db * pDb@[DW_OP_reg3(EBX)] */
    pVVar20 = pVVar45->pPrev;
    pVVar46 = db_00->pPrev;
    sqlite3VdbeMemIntegerify(pTos);
    rc = sqlite3BtreeUpdateMeta
                   ((Btree *)pVVar46->returnStack[(int)pVVar20 * 6 + -0x23],
                    *(int *)&((Mem *)&pVVar45->pNext)->i + 1,(u32)pTos->i);
    iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
    if (iVar33 == 0) {
      *(int *)pVVar46->returnStack[(int)pVVar20 * 6 + -0x1f] = (int)pTos->i;
      db_00->pNext = (Vdbe *)((uint)db_00->pNext | 0x10);
    }
    else if (iVar33 == 1) {
      *(char *)(pVVar46->returnStack[(int)pVVar20 * 6 + -0x1f] + 0x78) = (char)pTos->i;
    }
    pTos = pTos + -1;
    pVVar46 = pVVar45;
    if (pVVar45->pPrev == (Vdbe *)0x1) {
      sqlite3ExpirePreparedStatements((sqlite3 *)db_00);
    }
    break;
  case 5:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pMem@[???] */
    iVar33 = *(int *)((int)&p->aMem[(int)pVVar45->pPrev].i + 4);
    pVVar46 = p;
    if ((-1 < iVar33) && ((0 < iVar33 || ((int)p->aMem[(int)pVVar45->pPrev].i != 0)))) {
      pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
    }
    break;
  case 6:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    uVar36 = (uint)pCVar26->seqCount;
    iVar33 = *(int *)((int)&pCVar26->seqCount + 4);
    *(uint *)&pCVar26->seqCount = uVar36 + 1;
    *(uint *)((int)&pCVar26->seqCount + 4) = iVar33 + (uint)(0xfffffffe < uVar36);
    pTos[1].flags = 4;
    *(uint *)&pTos[1].i = uVar36;
    *(int *)((int)&pTos[1].i + 4) = iVar33;
    pVVar46 = (Vdbe *)pMVar28;
    pTos = pTos + 1;
    break;
  case 7:
  case 0x56:
  case 100:
  case 0x80:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pVVar46 = (Vdbe *)0x0;
    if (pCVar26->pCursor == (BtCursor *)0x0) {
LAB_0004c78f:
      local_378 = pTos;
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        local_378 = pTos;
      }
      pTos = local_378 + -1;
      break;
    }
                    /* Unresolved local var: int oc@[DW_OP_reg3(EBX)] */
    uVar37 = '\0';
    pCVar26->nullRow = '\0';
    if ((bVar3 == 7) || (bVar3 == 0x56)) {
      uVar37 = '\x01';
    }
    *pCVar26->pIncrKey = uVar37;
    if (pCVar26->isTable == '\0') {
      rc = sqlite3BtreeMoveto(pCVar26->pCursor,pTos->z,(longlong)pTos->n,&res);
      if (rc == 0) {
        pCVar26->rowidIsValid = '\0';
LAB_0004c719:
        pVVar46 = (Vdbe *)&res;
        pCVar26->deferredMoveto = '\0';
        pCVar26->cacheStatus = 0;
        *pCVar26->pIncrKey = '\0';
        if ((bVar3 == 0x80) || (bVar3 == 7)) {
          if (res < 0) {
            rc = sqlite3BtreeNext(pCVar26->pCursor,(int *)pVVar46);
            goto LAB_0004c758;
          }
          res = 0;
        }
        else if (res < 0) {
          res = sqlite3BtreeEof(pCVar26->pCursor);
        }
        else {
          rc = sqlite3BtreePrevious(pCVar26->pCursor,(int *)pVVar46);
LAB_0004c758:
          if (rc != 0) goto LAB_0004d60e;
          pCVar26->rowidIsValid = '\0';
        }
        if (res != 0) {
          iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
          if (iVar33 < 1) {
            pCVar26->nullRow = '\x01';
          }
          else {
            pc = iVar33 + -1;
          }
        }
        goto LAB_0004c78f;
      }
    }
    else {
                    /* Unresolved local var: i64 iKey@[DW_OP_reg0(EAX); DW_OP_piece: 4;
                       DW_OP_reg1(ECX); DW_OP_piece: 4] */
      sqlite3VdbeMemIntegerify(pTos);
      uVar56 = *(undefined4 *)((int)&pTos->i + 4);
      iVar51 = pTos->i;
      if ((*(int *)&((Mem *)&pVVar45->pNext)->i == 0) && (*(char *)&pVVar45->db == -0x80)) {
        pCVar26->deferredMoveto = '\x01';
        *(int *)&pCVar26->movetoTarget = (int)iVar51;
        *(undefined4 *)((int)&pCVar26->movetoTarget + 4) = uVar56;
        pVVar46 = pVVar45;
        pTos = pTos + -1;
        break;
      }
      rc = sqlite3BtreeMoveto(pCVar26->pCursor,(void *)0x0,pTos->i,&res);
      if (rc == 0) {
        uVar56 = *(undefined4 *)((int)&pTos->i + 4);
        *(int *)&pCVar26->lastRowid = (int)pTos->i;
        *(undefined4 *)((int)&pCVar26->lastRowid + 4) = uVar56;
        pCVar26->rowidIsValid = res == 0;
        goto LAB_0004c719;
      }
    }
    goto LAB_0004d60e;
  case 8:
  case 0x2a:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pMVar28 = pTos + 1;
    if (pCVar26->nullRow == '\0') {
      pBVar7 = pCVar26->pCursor;
      if (pBVar7 == (BtCursor *)0x0) {
        if (pCVar26->pseudoTable == '\0') goto LAB_0004fc42;
        pTos[1].n = pCVar26->nData;
        pTos[1].z = pCVar26->pData;
        pTos[1].flags = 0x110;
        pTos = pMVar28;
      }
      else {
        pTos = pMVar28;
                    /* Unresolved local var: BtCursor * pCrsr@[???] */
        rc = sqlite3VdbeCursorMoveto(pCVar26);
        if (rc != 0) goto LAB_0004d60e;
        if (pCVar26->nullRow != '\0') {
          pTos->flags = 1;
          break;
        }
        if (pCVar26->isIndex == '\0') {
          sqlite3BtreeDataSize(pBVar7,&n);
        }
        else {
          sqlite3BtreeKeySize(pBVar7,&n64);
          n = (u32)n64;
        }
        pMVar28 = pTos;
        pTos->n = n;
        if (n < 0x21) {
          pTos->flags = 0x210;
          pTos->z = pTos->zShort;
        }
        else {
                    /* Unresolved local var: char * z@[DW_OP_reg0(EAX)] */
          pcVar22 = sqlite3MallocRaw(n,1);
          if (pcVar22 == (char *)0x0) goto LAB_0004e16b;
          pTos->flags = 0x50;
          pTos->xDel = (_func_void_void_ptr *)0x0;
          pTos->z = pcVar22;
        }
        pVVar46 = (Vdbe *)pTos;
        if (pCVar26->isIndex == '\0') {
          sqlite3BtreeData(pBVar7,0,n,pTos->z);
        }
        else {
          sqlite3BtreeKey(pBVar7,0,n,pTos->z);
          pVVar46 = (Vdbe *)pMVar28;
        }
      }
    }
    else {
LAB_0004fc42:
      pTos[1].flags = 1;
      pTos = pMVar28;
    }
    pTos->enc = '\x01';
    break;
  case 9:
  case 0xe:
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: int p2@[DW_OP_reg6(ESI)]
                       Unresolved local var: int iDb@[DW_OP_reg3(EBX)]
                       Unresolved local var: Cursor * pCur@[DW_OP_reg3(EBX)]
                       Unresolved local var: Db * pDb@[DW_OP_reg0(EAX)] */
    pVVar46 = pVVar45->pPrev;
    iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
    sqlite3VdbeMemIntegerify(pTos);
    iVar21 = (int)pTos->i;
    pTos = pTos + -1;
    pBVar8 = (Btree *)db_00->pPrev->returnStack[iVar21 * 6 + -0x23];
    wrFlag = 0;
    if (*(char *)&pVVar45->db == '\t') {
      wrFlag = 1;
      bVar3 = *(byte *)(db_00->pPrev->returnStack[iVar21 * 6 + -0x1f] + 0x78);
      if (bVar3 < p->minWriteFileFormat) {
        p->minWriteFileFormat = bVar3;
      }
    }
    if (iVar33 < 1) {
      sqlite3VdbeMemIntegerify(pTos);
      iVar33 = (int)pTos->i;
      pTos = pTos + -1;
    }
    pCVar26 = allocateCursor(p,(int)pVVar46,iVar21);
    pVVar20 = (Vdbe *)0x0;
    if (pCVar26 == (Cursor *)0x0) goto LAB_0004c9a9;
    pCVar26->nullRow = '\x01';
    if (pBVar8 != (Btree *)0x0) {
      rc = sqlite3BtreeCursor(pBVar8,iVar33,wrFlag,sqlite3VdbeRecordCompare,pVVar45->trace,
                              &pCVar26->pCursor);
      if ((char *)pVVar45->nOp == (char *)0xfffffffa) {
        pFVar23 = pVVar45->trace;
        pCVar26->pIncrKey = (u8 *)((int)&pFVar23->_flags + 1);
        pDVar13 = p->db->aDb;
        pCVar26->pKeyInfo = (KeyInfo *)pFVar23;
        *(u8 *)&pFVar23->_flags = pDVar13->pSchema->enc;
        pVVar46 = p;
      }
      else {
        pCVar26->pKeyInfo = (KeyInfo *)0x0;
        pCVar26->pIncrKey = &pCVar26->bogusIncrKey;
      }
      if (rc == 5) {
        p->pc = pc;
        p->rc = 5;
        if (*(int *)&((Mem *)&pVVar45->pNext)->i < 1) {
          pTos = pTos + 2;
        }
        else {
          pTos = pTos + 1;
        }
LAB_000518a8:
        p->pTos = pTos;
        return 5;
      }
      if (rc < 6) {
        if (rc == 0) {
                    /* Unresolved local var: int flags@[DW_OP_reg2(EDX)] */
          uVar36 = sqlite3BtreeFlags(pCVar26->pCursor);
          if (((uVar36 & 0xf0) == 0) && (((uVar36 & 7) == 5 || ((uVar36 & 7) == 2)))) {
            pCVar26->isTable = (byte)uVar36 & 1;
            pCVar26->isIndex = (byte)(uVar36 >> 1) & 1;
            if (((uVar36 & 1) == 0) || ((char *)pVVar45->nOp != (char *)0xfffffffa)) {
              if ((uVar36 >> 1 & 1) != 0) {
                pVVar46 = pVVar45;
                if ((char *)pVVar45->nOp != (char *)0xfffffffa) goto LAB_0004d9fa;
              }
              break;
            }
          }
LAB_0004d9fa:
                    /* Unresolved local var: int cnt@[DW_OP_reg3(EBX)]
                       Unresolved local var: i64 x@[???] */
          rc = 0xb;
        }
      }
      else if (rc == 0x10) {
        bVar48 = (char *)pVVar45->nOp != (char *)0xfffffffa;
        pCVar26->isTable = bVar48;
        pCVar26->isIndex = !bVar48;
        rc = 0;
        break;
      }
      goto LAB_0004d60e;
    }
    break;
  case 10:
  case 0x59:
                    /* Unresolved local var: int c@[DW_OP_reg3(EBX)] */
    if ((pTos->flags & 1) == 0) {
      dVar54 = sqlite3VdbeRealValue(pTos);
      pVVar20 = (Vdbe *)(uint)((byte)(dVar54 < 0.0 |
                                      (byte)((ushort)((ushort)NAN(dVar54) << 10) >> 8) |
                                     (byte)((ushort)((ushort)(dVar54 == 0.0) << 0xe) >> 8)) != 0x40)
      ;
      pVVar46 = pVVar45;
      if (*(char *)&pVVar45->db == 'Y') {
        pVVar20 = (Vdbe *)(uint)(pVVar20 == (Vdbe *)0x0);
      }
    }
    else {
      pVVar20 = pVVar45->pPrev;
    }
    local_378 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_378 = pTos;
    }
    pTos = local_378 + -1;
    if (pVVar20 != (Vdbe *)0x0) {
      pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
      pVVar46 = pVVar45;
    }
    break;
  case 0xb:
    popStack(&pTos,(int)pVVar45->pPrev);
    break;
  case 0xc:
                    /* Unresolved local var: sqlite3_module * pModule@[DW_OP_reg3(EBX)]
                       Unresolved local var: Cursor * pCur@[DW_OP_reg6(ESI)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    psVar9 = pCVar26->pVtabCursor->pVtab->pModule;
    if (psVar9->xRowid != (_func_int_sqlite3_vtab_cursor_ptr_sqlite_int64_ptr *)0x0) {
      iVar33 = sqlite3SafetyOff((sqlite3 *)db_00);
      if (iVar33 == 0) {
        rc = (*psVar9->xRowid)(pCVar26->pVtabCursor,&iRow);
        iVar33 = sqlite3SafetyOn((sqlite3 *)db_00);
        if (iVar33 == 0) {
          pTos[1].flags = 4;
          *(undefined4 *)&pTos[1].i = (undefined4)iRow;
          *(undefined4 *)((int)&pTos[1].i + 4) = iRow._4_4_;
          pTos = pTos + 1;
          break;
        }
      }
      goto LAB_0004e966;
    }
    sqlite3SetString(&p->zErrMsg,"Unsupported module operation: xRowid",0,pVVar45->pPrev);
    rc = 1;
    break;
  case 0xf:
    if (pVVar45->pPrev == (Vdbe *)0x0) {
      sqlite3ExpirePreparedStatements((sqlite3 *)db_00);
    }
    else {
      p->expired = '\x01';
    }
    break;
  case 0x10:
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pTos);
      *(uint *)&pTos->i = (uint)(*(int *)((int)&pTos->i + 4) == 0 && (int)pTos->i == 0);
      *(undefined4 *)((int)&pTos->i + 4) = 0;
      pTos->flags = 4;
    }
    break;
  case 0x11:
                    /* Unresolved local var: u8 i@[DW_OP_reg3(EBX)]
                       Unresolved local var: u8 rollback@[DW_OP_reg1(ECX)] */
    iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
    uVar37 = *(u8 *)&pVVar45->pPrev;
    cVar19 = (char)iVar33;
    if (db_00->nMem < 2) {
      uVar38 = (u8)db_00->nOpAlloc;
      pVVar45 = db_00;
    }
    else if (uVar37 == '\0') {
      uVar38 = (u8)db_00->nOpAlloc;
    }
    else {
      uVar38 = (u8)db_00->nOpAlloc;
      if (uVar38 == '\0') {
        pcVar22 = "rollback";
        if (cVar19 == '\0') {
          pcVar22 = "commit";
        }
        sqlite3SetString(&p->zErrMsg,"cannot ",pcVar22," transaction - SQL statements in progress",0
                        );
        rc = 1;
        pVVar46 = pVVar45;
        break;
      }
    }
    if (uVar38 != uVar37) {
      if (iVar33 == 0) {
        *(u8 *)&db_00->nOpAlloc = uVar37;
        iVar33 = sqlite3VdbeHalt(p);
        if (iVar33 == 5) {
          p->pTos = pTos;
          p->pc = pc;
          *(u8 *)&db_00->nOpAlloc = '\x01' - uVar37;
LAB_00051736:
          p->rc = 5;
          return 5;
        }
      }
      else {
        sqlite3RollbackAll((sqlite3 *)db_00);
        *(u8 *)&db_00->nOpAlloc = '\x01';
      }
      return 0x65;
    }
    pcVar22 = "cannot start a transaction within a transaction";
    if ((uVar37 != '\0') && (pcVar22 = "cannot rollback - no transaction is active", cVar19 == '\0')
       ) {
      pcVar22 = "cannot commit - no transaction is active";
    }
    sqlite3SetString(&p->zErrMsg,pcVar22,0,db_00);
    rc = 1;
    pVVar46 = pVVar45;
    break;
  case 0x12:
                    /* Unresolved local var: int nRoot@[DW_OP_reg3(EBX)]
                       Unresolved local var: int * aRoot@[DW_OP_reg6(ESI)]
                       Unresolved local var: int j@[DW_OP_reg1(ECX)]
                       Unresolved local var: char * z@[DW_OP_reg2(EDX)] */
    iVar33 = 0;
    if (p->aStack <= pTos) {
      puVar24 = &pTos->flags;
      do {
        if ((*puVar24 & 4) == 0) break;
        pMVar28 = pMVar28 + -1;
        iVar33 = iVar33 + 1;
        puVar24 = puVar24 + -0x20;
      } while (p->aStack <= pMVar28);
    }
    piVar25 = sqlite3MallocRaw(iVar33 * 4 + 4,1);
    pVVar20 = (Vdbe *)0x0;
    if (piVar25 == (int *)0x0) goto LAB_0004c9a0;
    iVar21 = 0;
    if (0 < iVar33) {
      pMVar28 = pTos;
      do {
                    /* Unresolved local var: Mem * pMem@[???] */
        piVar25[iVar21] = (int)pMVar28->i;
        iVar21 = iVar21 + 1;
        pMVar28 = pMVar28 + -1;
      } while (iVar21 < iVar33);
    }
    piVar25[iVar21] = 0;
    popStack(&pTos,iVar33);
    pTos = pTos + 1;
    pVVar20 = (Vdbe *)sqlite3BtreeIntegrityCheck
                                ((Btree *)db_00->pPrev->returnStack
                                          [*(int *)&((Mem *)&pVVar45->pNext)->i * 6 + -0x23],piVar25
                                 ,iVar33);
    if (pVVar20 == (Vdbe *)0x0) {
LAB_00050047:
      pTos->z = "ok";
      pTos->n = 2;
      pTos->flags = 0xa2;
      pVVar46 = (Vdbe *)pTos;
    }
    else {
      if (*(char *)&pVVar20->db == '\0') {
        sqlite3FreeX(pVVar20);
        goto LAB_00050047;
      }
      pTos->z = (char *)pVVar20;
      uVar36 = 0xffffffff;
      do {
        pVVar46 = pVVar20;
        if (uVar36 == 0) break;
        uVar36 = uVar36 - 1;
        pVVar46 = (Vdbe *)((int)&pVVar20->db + 1);
        ppsVar17 = &pVVar20->db;
        pVVar20 = pVVar46;
      } while (*(char *)ppsVar17 != '\0');
      pTos->n = ~uVar36 - 1;
      pTos->flags = 0x62;
      pTos->xDel = (_func_void_void_ptr *)0x0;
    }
    pTos->enc = '\x01';
    sqlite3VdbeChangeEncoding(pTos,(uint)enc);
    sqlite3FreeX(piVar25);
    break;
  case 0x13:
  case 0x7d:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    if (pCVar26->pCursor == (BtCursor *)0x0) {
      res_8 = 1;
    }
    else {
      rc = sqlite3BtreeFirst(pCVar26->pCursor,&res_8);
      pCVar26->atFirst = res_8 == 0;
      pCVar26->deferredMoveto = '\0';
      pCVar26->cacheStatus = 0;
    }
    pCVar26->nullRow = (Bool)res_8;
    pVVar46 = p;
    if (res_8 != 0) {
      iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
      if (0 < iVar33) {
        pc = iVar33 + -1;
      }
    }
    break;
  case 0x14:
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Mem * pArg@[DW_OP_reg3(EBX)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
    pVVar46 = *(Vdbe **)&((Mem *)&pVVar45->pNext)->i;
    iVar33 = 0;
    ppsVar10 = p->apArg;
    pMVar28 = pTos + (1 - (int)pVVar46);
    if (0 < (int)pVVar46) {
      do {
        ppsVar10[iVar33] = pMVar28;
        _storeTypeInfo(pMVar28);
        iVar33 = iVar33 + 1;
        pMVar28 = pMVar28 + 1;
      } while (iVar33 < (int)pVVar46);
    }
    if ((char *)pVVar45->nOp == (char *)0xfffffffb) {
      ctx.pFunc = (FuncDef *)pVVar45->trace;
      ctx.pVdbeFunc = (VdbeFunc *)0x0;
    }
    else {
      ctx.pVdbeFunc = (VdbeFunc *)pVVar45->trace;
      ctx.pFunc = (FuncDef *)((FILE *)ctx.pVdbeFunc)->_flags;
    }
    ctx.s.flags = 1;
    ctx.s.z = (char *)0x0;
    ctx.s.xDel = (_func_void_void_ptr *)0x0;
    ctx.isError = '\0';
    if ((ctx.pFunc)->needCollSeq != '\0') {
      ctx.pColl = *(CollSeq **)&pVVar45[-1].startTime;
    }
    iVar33 = sqlite3SafetyOff((sqlite3 *)db_00);
    if (iVar33 != 0) goto LAB_0004e966;
    (*(ctx.pFunc)->xFunc)(&ctx,(int)pVVar46,ppsVar10);
    iVar33 = sqlite3SafetyOn((sqlite3 *)db_00);
    if (iVar33 == 0) {
      pVVar20 = (Vdbe *)sqlite3MallocFailed();
      if (pVVar20 == (Vdbe *)0x0) {
        popStack(&pTos,(int)pVVar46);
        if (ctx.pVdbeFunc != (VdbeFunc *)0x0) {
          sqlite3VdbeDeleteAuxData(ctx.pVdbeFunc,(int)pVVar45->pPrev);
          pVVar45->trace = (FILE *)ctx.pVdbeFunc;
          pVVar45->nOp = -7;
        }
        pMVar28 = &ctx.s;
        if (ctx.isError != '\0') {
          uVar56 = 0;
          pVVar46 = (Vdbe *)ctx.pVdbeFunc;
          pVVar57 = ctx.pVdbeFunc;
          puVar34 = sqlite3_value_text(pMVar28);
          sqlite3SetString(&p->zErrMsg,puVar34,uVar56,pVVar57);
          rc = 1;
        }
        sqlite3VdbeChangeEncoding(pMVar28,(uint)enc);
        pMVar42 = pTos + 1;
        pTos[1].flags = 0;
        pTos = pMVar42;
        sqlite3VdbeMemMove(pMVar42,pMVar28);
        break;
      }
      goto LAB_0004c9a0;
    }
    goto LAB_0004e966;
  case 0x16:
    iVar33 = p->returnDepth;
    p->returnDepth = iVar33 + -1;
    pc = p->returnStack[iVar33 + -1] + -1;
    break;
  case 0x17:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg7(EDI)] */
    pVVar46 = (Vdbe *)p->apCsr[(int)pVVar45->pPrev];
    v._0_4_ = (Mem *)0x0;
    v._4_4_ = (Mem *)0x0;
    if (pVVar46->db != (sqlite3 *)0x0) {
      rx = 0;
      uVar36 = sqlite3BtreeFlags((BtCursor *)pVVar46->db);
      if ((uVar36 & 3) != 1) goto LAB_0004d9fa;
      if (*(u8 *)((int)&pVVar46->aOp + 3) == '\0') {
        if (*(char *)((int)&pVVar46->nLabel + 1) == '\0') {
          rc = sqlite3BtreeLast((BtCursor *)pVVar46->db,&res_3);
          if (rc != 0) goto LAB_0004d60e;
          if (res_3 == 0) {
            sqlite3BtreeKeySize((BtCursor *)pVVar46->db,&v);
            if (v._4_4_ == (Mem *)0x7fffffff && (Mem *)v == (Mem *)0xffffffff) {
              *(u8 *)((int)&pVVar46->aOp + 3) = '\x01';
            }
            else {
              bVar48 = (Mem *)0xfffffffe < (Mem *)v;
              v._0_4_ = (Mem *)((int)&((Mem *)v)->i + 1);
              v._4_4_ = (Mem *)((v._4_4_)->zShort + (bVar48 - 0x20));
            }
          }
          else {
            v._0_4_ = (Mem *)0x1;
            v._4_4_ = (Mem *)0x0;
          }
        }
        else {
          v._0_4_ = (Mem *)pVVar46->nOp;
          v._4_4_ = (Mem *)pVVar46->nOpAlloc;
        }
        iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
        if (iVar33 == 0) {
LAB_0005058b:
          if ((v._4_4_ < (Mem *)0x80000000) &&
             ((v._4_4_ < (Mem *)0x7fffffff || ((Mem *)v != (Mem *)0xffffffff)))) {
            *(undefined1 *)((int)&pVVar46->nLabel + 1) = 1;
            pVVar46->nOp = (int)((int)&((Mem *)v)->i + 1);
            pVVar46->nOpAlloc = (int)((v._4_4_)->zShort + (((Mem *)0xfffffffe < (Mem *)v) - 0x20));
          }
          else {
            *(undefined1 *)((int)&pVVar46->nLabel + 1) = 0;
          }
          if (*(u8 *)((int)&pVVar46->aOp + 3) != '\0') goto LAB_000505d5;
          goto LAB_000506a0;
        }
        pMVar28 = p->aMem + iVar33;
        sqlite3VdbeMemIntegerify(pMVar28);
        uVar36 = (uint)pMVar28->i;
        iVar33 = *(int *)((int)&pMVar28->i + 4);
        if ((iVar33 != 0x7fffffff || uVar36 != 0xffffffff) &&
           (*(u8 *)((int)&pVVar46->aOp + 3) == '\0')) {
          pMVar42 = (Mem *)(iVar33 + (uint)(0xfffffffe < uVar36));
          if ((int)v._4_4_ <= (int)pMVar42) {
            if ((int)pMVar42 <= (int)v._4_4_) {
              if ((Mem *)(uVar36 + 1) <= (Mem *)v) goto LAB_00051587;
            }
            v._0_4_ = (Mem *)(uVar36 + 1);
            v._4_4_ = pMVar42;
          }
LAB_00051587:
          *(Mem **)&pMVar28->i = (Mem *)v;
          *(Mem **)((int)&pMVar28->i + 4) = v._4_4_;
          goto LAB_0005058b;
        }
      }
      else {
LAB_000505d5:
        v._0_4_ = db_00->aStack;
        v._4_4_ = db_00->pTos;
        iVar33 = 0;
        do {
          if ((v._4_4_ == (Mem *)0x0 && (Mem *)v == (Mem *)0x0) || (2 < iVar33)) {
            sqlite3Randomness(8,&v);
            if (iVar33 < 5) {
              v._0_4_ = (Mem *)((uint)(Mem *)v & 0xffffff);
              v._4_4_ = (Mem *)0x0;
            }
          }
          else {
            sqlite3Randomness(1,&r);
            bVar48 = CARRY4((uint)(Mem *)v,r + 1);
            v._0_4_ = (Mem *)(((Mem *)v)->zShort + (r - 0x1f));
            v._4_4_ = (Mem *)((v._4_4_)->zShort + (bVar48 - 0x20));
          }
          if (v._4_4_ != (Mem *)0x0 || (Mem *)v != (Mem *)0x0) {
            rx = sqlite3BtreeMoveto((BtCursor *)pVVar46->db,(void *)0x0,CONCAT44(v._4_4_,(Mem *)v),
                                    &res_3);
            iVar33 = iVar33 + 1;
          }
        } while (((iVar33 < 1000) && (rx == 0)) && (res_3 == 0));
        db_00->aStack = (Mem *)v;
        db_00->pTos = v._4_4_;
        if ((rx != 0) || (res_3 != 0)) {
LAB_000506a0:
          *(undefined1 *)((int)&pVVar46->aOp + 1) = 0;
          *(undefined1 *)((int)&pVVar46->nLabel + 3) = 0;
          pVVar46->nCallback = 0;
          goto LAB_0004ccc3;
        }
      }
      rc = 0xd;
      goto LAB_0004d60e;
    }
LAB_0004ccc3:
    *(Mem **)&pTos[1].i = (Mem *)v;
    *(Mem **)((int)&pTos[1].i + 4) = v._4_4_;
    pTos[1].flags = 4;
    pTos = pTos + 1;
    break;
  case 0x18:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pMem@[???] */
    if (*(int *)((int)&p->aMem[(int)pVVar45->pPrev].i + 4) < 0) {
      pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
    }
    break;
  case 0x19:
                    /* Unresolved local var: int j@[DW_OP_reg0(EAX)] */
    pTos = pTos + 1;
    sqlite3VdbeMemShallowCopy(pTos,p->aVar + (int)((int)&pVVar45->pPrev[-1].startTime + 7),0x80);
    break;
  case 0x1a:
    pVVar20 = (Vdbe *)pVVar45->trace;
LAB_0004cbfe:
    pTos[1].z = (char *)pVVar20;
    pTos[1].n = (int)pVVar45->pPrev;
    pTos[1].flags = 0xa2;
    pTos[1].enc = enc;
    pTos = pTos + 1;
    break;
  case 0x1b:
    if ((pTos->flags & 4) != 0) {
      sqlite3VdbeMemRealify(pTos);
    }
    break;
  case 0x1c:
                    /* Unresolved local var: char * zSql@[DW_OP_reg6(ESI)]
                       Unresolved local var: int iDb@[???]
                       Unresolved local var: char * zMaster@[DW_OP_reg0(EAX)] */
    pVVar20 = pVVar45->pPrev;
    pVVar46 = pVVar45;
    if ((*(byte *)(db_00->pPrev->returnStack[(int)pVVar20 * 6 + -0x1f] + 0x7a) & 1) != 0) {
      pcVar22 = "sqlite_temp_master";
      if (pVVar20 != (Vdbe *)0x1) {
        pcVar22 = "sqlite_master";
      }
      initData.pzErrMsg = &p->zErrMsg;
      initData.db = (sqlite3 *)db_00;
      initData.iDb = (int)pVVar20;
      pcVar22 = sqlite3MPrintf("SELECT name, rootpage, sql FROM \'%q\'.%s WHERE %s",
                               db_00->pPrev->returnStack[(int)pVVar20 * 6 + -0x24],pcVar22,
                               pVVar45->trace);
      pVVar20 = (Vdbe *)0x0;
      if (pcVar22 == (char *)0x0) goto LAB_0004c9a9;
      sqlite3SafetyOff((sqlite3 *)db_00);
      *(u8 *)&db_00->aVar = '\x01';
      rc = sqlite3_exec((sqlite3 *)db_00,pcVar22,sqlite3InitCallback,&initData,(char **)0x0);
      if (rc == 4) {
        rc = initData.rc;
      }
      sqlite3FreeX(pcVar22);
      *(u8 *)&db_00->aVar = '\0';
      sqlite3SafetyOn((sqlite3 *)db_00);
      if (rc == 7) {
        sqlite3FailedMalloc();
        pVVar20 = extraout_EAX;
        goto LAB_0004c9a9;
      }
    }
    break;
  case 0x1d:
                    /* Unresolved local var: Cursor * pCur@[DW_OP_reg2(EDX)]
                       Unresolved local var: sqlite3_vtab * pVtab@[DW_OP_reg3(EBX)]
                       Unresolved local var: sqlite3_module * pModule@[DW_OP_reg6(ESI)] */
    pFVar23 = pVVar45->trace;
    iVar33 = pFVar23->_flags;
    pVtabCursor = (sqlite3_vtab_cursor *)0x0;
    iVar21 = sqlite3SafetyOff((sqlite3 *)db_00);
    if (iVar21 == 0) {
      rc = (**(code **)(iVar33 + 0x18))(pFVar23,&pVtabCursor);
      iVar21 = sqlite3SafetyOn((sqlite3 *)db_00);
      if (iVar21 == 0) {
        pVVar46 = pVVar45;
        if (rc == 0) {
          pVtabCursor->pVtab = (sqlite3_vtab *)pFVar23;
          pCVar26 = allocateCursor(p,(int)pVVar45->pPrev,-1);
          if (pCVar26 == (Cursor *)0x0) {
            (**(code **)(iVar33 + 0x1c))(pVtabCursor);
          }
          else {
            pCVar26->pVtabCursor = pVtabCursor;
            pCVar26->pModule = pVtabCursor->pVtab->pModule;
          }
        }
        break;
      }
    }
    goto LAB_0004e966;
  case 0x1e:
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)] */
    pVVar20 = pVVar45->pPrev;
    if (-1 < (int)pVVar20) {
      pVVar46 = p;
      if ((int)pVVar20 < p->nCursor) {
        sqlite3VdbeFreeCursor(p,p->apCsr[(int)pVVar20]);
        p->apCsr[(int)pVVar20] = (Cursor *)0x0;
      }
    }
    break;
  case 0x1f:
  case 0x34:
                    /* Unresolved local var: int flags@[DW_OP_reg0(EAX)]
                       Unresolved local var: Db * pDb@[???] */
    rc = sqlite3BtreeCreateTable
                   ((Btree *)db_00->pPrev->returnStack[(int)pVVar45->pPrev * 6 + -0x23],&pgno,
                    (uint)(bVar3 == 0x34) * 3 + 2);
    if (rc == 0) {
      *(int *)&pTos[1].i = pgno;
      *(int *)((int)&pTos[1].i + 4) = pgno >> 0x1f;
      pTos[1].flags = 4;
      pVVar46 = db_00;
      pTos = pTos + 1;
    }
    else {
      pTos[1].flags = 1;
      pVVar46 = db_00;
      pTos = pTos + 1;
    }
    break;
  case 0x20:
                    /* Unresolved local var: int i@[DW_OP_reg3(EBX)]
                       Unresolved local var: Mem * pNos@[DW_OP_reg6(ESI)] */
    pVVar20 = pVVar45->pPrev;
    pMVar42 = pTos + -1;
    sqlite3VdbeMemIntegerify(pTos);
    iVar33 = *(int *)((int)&pTos->i + 4);
    iVar51 = pTos->i;
    pTos = pTos + -1;
    pCVar26 = p->apCsr[(int)pVVar20];
    pBVar7 = pCVar26->pCursor;
    pVVar46 = pVVar45;
    if (pBVar7 != (BtCursor *)0x0) {
                    /* Unresolved local var: char * zKey@[DW_OP_reg7(EDI)]
                       Unresolved local var: int nKey@[???]
                       Unresolved local var: int len@[DW_OP_reg3(EBX)]
                       Unresolved local var: int szRowid@[DW_OP_reg0(EAX)] */
      if (((pMVar28[-1].flags & 0x12) == 0) &&
         (pVVar20 = (Vdbe *)sqlite3VdbeMemStringify(pMVar42,(uint)enc), pVVar20 != (Vdbe *)0x0))
      goto LAB_0004d174;
      pVVar46 = (Vdbe *)pMVar28[-1].z;
      iVar21 = pMVar28[-1].n;
      iVar30 = sqlite3VdbeIdxRowidLen((u8 *)pVVar46);
      iVar21 = iVar21 - iVar30;
      pCVar26->cacheStatus = 0;
      rc = sqlite3BtreeMoveto(pBVar7,pVVar46,(longlong)iVar21,&res_9);
      if (rc != 0) goto LAB_0004d60e;
      if ((res_9 < 0) && (rc = sqlite3BtreeNext(pBVar7,&res_9), res_9 != 0)) {
        pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
        pVVar46 = pVVar45;
      }
      else {
        rc = sqlite3VdbeIdxKeyCompare(pCVar26,iVar21,(u8 *)pVVar46,&res_9);
        if (rc != 0) goto LAB_0004d60e;
        if (res_9 < 1) {
          rc = sqlite3VdbeIdxRowid(pBVar7,&v_2);
          if (rc != 0) goto LAB_0004d60e;
          if (iVar33 == v_2._4_4_ && (int)iVar51 == (int)v_2) {
            pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
          }
          else {
            *(int *)&pTos[1].i = (int)v_2;
            *(int *)((int)&pTos[1].i + 4) = v_2._4_4_;
            pTos[1].flags = 4;
            pTos = pTos + 1;
          }
        }
        else {
          pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
        }
      }
    }
    break;
  case 0x21:
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: int k@[DW_OP_reg3(EBX)]
                       Unresolved local var: int n@[DW_OP_reg7(EDI)] */
    puVar34 = (uchar *)pTos->z;
    pVVar46 = (Vdbe *)pTos->n;
    pVVar20 = pVVar45->pPrev;
    iVar33 = sqlite3GetVarint32(puVar34,&serial_type);
    while( true ) {
      if (((int)pVVar46 <= iVar33) || ((int)pVVar20 < 1)) goto LAB_0004f4c7;
      iVar21 = sqlite3GetVarint32(puVar34 + iVar33,&serial_type);
      iVar33 = iVar33 + iVar21;
      if (serial_type == 0) break;
      pVVar20 = (Vdbe *)((int)&pVVar20[-1].startTime + 7);
    }
    pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
LAB_0004f4c7:
    local_378 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_378 = pTos;
    }
    pTos = local_378 + -1;
    break;
  case 0x22:
  case 0x70:
  case 0x86:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int alreadyExists@[DW_OP_reg7(EDI)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pVVar46 = (Vdbe *)0x0;
    if (pCVar26->pCursor != (BtCursor *)0x0) {
                    /* Unresolved local var: int rx@[DW_OP_reg0(EAX)] */
      if (((pTos->flags & 0x12) == 0) &&
         (pVVar20 = (Vdbe *)sqlite3VdbeMemStringify(pTos,(uint)enc), pVVar20 != (Vdbe *)0x0))
      goto LAB_0004c9a0;
      iVar33 = sqlite3BtreeMoveto(pCVar26->pCursor,pTos->z,(longlong)pTos->n,&res_10);
      if ((iVar33 == 0) && (res_10 == 0)) {
        pVVar46 = (Vdbe *)0x1;
      }
      pCVar26->deferredMoveto = '\0';
      pCVar26->cacheStatus = 0;
      uVar36 = (uint)*(byte *)&pVVar45->db;
    }
    if ((char)uVar36 == -0x7a) {
      if (pVVar46 != (Vdbe *)0x0) {
        pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
        pVVar46 = pVVar45;
      }
    }
    else {
      if (pVVar46 == (Vdbe *)0x0) {
        pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
      }
      if ((char)uVar36 == 'p') break;
    }
    local_378 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_378 = pTos;
    }
    pTos = local_378 + -1;
    break;
  case 0x23:
    pMVar42 = pTos + 1;
    pVVar20 = (Vdbe *)pVVar45->trace;
    pTos[1].z = (char *)pVVar20;
    pTos[1].flags = 0xa2;
    uVar36 = 0xffffffff;
    do {
      pVVar46 = pVVar20;
      if (uVar36 == 0) break;
      uVar36 = uVar36 - 1;
      pVVar46 = (Vdbe *)((int)&pVVar20->db + 1);
      ppsVar17 = &pVVar20->db;
      pVVar20 = pVVar46;
    } while (*(char *)ppsVar17 != '\0');
    pTos[1].enc = '\x01';
    pTos[1].n = ~uVar36 - 1;
    pTos = pMVar42;
    iVar51 = sqlite3VdbeIntValue(pMVar42);
    *(int *)&pMVar42->i = (int)iVar51;
    pTos->flags = pTos->flags | 4;
    *(int *)((int)&pMVar28[1].i + 4) = (int)((ulonglong)iVar51 >> 0x20);
    break;
  case 0x24:
    applyAffinity(pTos,'c',enc);
    if ((pTos->flags & 4) == 0) {
      iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
      if (iVar33 == 0) {
        rc = 0x14;
        goto LAB_0004d60e;
      }
      if (pVVar45->pPrev != (Vdbe *)0x0) {
        popStack(&pTos,1);
        iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
      }
      pc = iVar33 + -1;
    }
    else {
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      pTos->flags = 4;
    }
    break;
  case 0x25:
    p->pTos = pTos;
    p->rc = (int)pVVar45->pPrev;
    p->pc = pc;
    p->errorAction = *(int *)&((Mem *)&pVVar45->pNext)->i;
    if (pVVar45->trace != (FILE *)0x0) {
      sqlite3SetString(&p->zErrMsg,pVVar45->trace,0,pVVar46);
    }
    iVar33 = sqlite3VdbeHalt(p);
    if (iVar33 != 5) {
      return (-(uint)(p->rc == 0) & 100) + 1;
    }
    goto LAB_00051736;
  case 0x26:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    rc = sqlite3VdbeCursorMoveto(pCVar26);
    if (rc != 0) goto LAB_0004d60e;
    pMVar28 = pTos + 1;
    if (pCVar26->rowidIsValid == '\0') {
      if (pCVar26->pseudoTable != '\0') {
        v_1._0_4_ = (undefined4)pCVar26->iKey;
        v_1._4_4_ = *(undefined4 *)((int)&pCVar26->iKey + 4);
        goto LAB_0004ec82;
      }
      if ((pCVar26->nullRow != '\0') || (pCVar26->pCursor == (BtCursor *)0x0)) {
        pTos[1].flags = 1;
        pTos = pMVar28;
        break;
      }
      pTos = pMVar28;
      sqlite3BtreeKeySize(pCVar26->pCursor,&v_1);
    }
    else {
      v_1._0_4_ = (undefined4)pCVar26->lastRowid;
      v_1._4_4_ = *(undefined4 *)((int)&pCVar26->lastRowid + 4);
LAB_0004ec82:
      pTos = pMVar28;
    }
    *(undefined4 *)&pTos->i = (undefined4)v_1;
    *(undefined4 *)((int)&pTos->i + 4) = v_1._4_4_;
    pTos->flags = 4;
    break;
  case 0x27:
  case 0x40:
  case 99:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    if (pCVar26->pCursor != (BtCursor *)0x0) {
      if (((pTos->flags & 0x12) == 0) &&
         (pVVar20 = (Vdbe *)sqlite3VdbeMemStringify(pTos,(uint)enc), pVVar20 != (Vdbe *)0x0))
      goto LAB_000506e8;
      *pCVar26->pIncrKey = pVVar45->trace != (FILE *)0x0;
      rc = sqlite3VdbeIdxKeyCompare(pCVar26,pTos->n,(u8 *)pTos->z,&res_4);
      *pCVar26->pIncrKey = '\0';
      pVVar46 = p;
      if (rc != 0) break;
      if (*(char *)&pVVar45->db == '\'') {
        res_4 = -res_4;
      }
      else if (*(char *)&pVVar45->db == '@') {
        res_4 = res_4 + 1;
      }
      if (0 < res_4) {
        pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
      }
    }
    pVVar46 = (Vdbe *)pTos;
    local_378 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_378 = pTos;
    }
    pTos = local_378 + -1;
    break;
  case 0x28:
    sqlite3VdbeMemIntegerify(pTos);
    pVVar20 = pVVar45->pPrev;
    iVar51 = pTos->i;
    *(int *)&pTos->i = (int)pVVar20->returnStack + (int)pTos->i + -0x90;
    piVar25 = (int *)((int)&pTos->i + 4);
    *piVar25 = *piVar25 + ((int)pVVar20 >> 0x1f) + (uint)CARRY4((uint)iVar51,(uint)pVVar20);
    break;
  case 0x29:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg3(EBX)] */
    pVVar20 = pVVar45->pPrev;
    if (-1 < (int)pVVar20) {
      if ((int)pVVar20 < (int)db_00->db) {
        pBVar8 = (Btree *)db_00->pPrev->returnStack[(int)pVVar20 * 6 + -0x23];
        if (pBVar8 != (Btree *)0x0) {
          if ((u8)db_00->nOpAlloc == '\0') {
            iVar33 = sqlite3BtreeIsInStmt(pBVar8);
            if (iVar33 == 0) {
              rc = sqlite3BtreeBeginStmt(pBVar8);
            }
          }
        }
      }
    }
    break;
  case 0x2b:
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: Mem * pMem@[DW_OP_reg3(EBX)] */
    pMVar28 = p->aMem + (int)pVVar45->pPrev;
    sqlite3VdbeMemIntegerify(pMVar28);
    sqlite3VdbeMemIntegerify(pTos);
    iVar33 = *(int *)((int)&pTos->i + 4);
    pVVar46 = *(Vdbe **)((int)&pMVar28->i + 4);
    uVar36 = (uint)pTos->i;
    if ((int)pVVar46 <= iVar33) {
      if (iVar33 <= (int)pVVar46) {
        if (uVar36 <= (uint)pMVar28->i) break;
      }
      *(uint *)&pMVar28->i = uVar36;
      *(int *)((int)&pMVar28->i + 4) = iVar33;
    }
    break;
  case 0x2c:
                    /* Unresolved local var: Mem * pTo@[DW_OP_reg0(EAX)] */
    sqlite3VdbeMemMove(pTos + -(int)pVVar45->pPrev,pTos);
    pTos = pTos + -1;
    break;
  case 0x2d:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    if (pCVar26->pCursor != (BtCursor *)0x0) {
                    /* Unresolved local var: u64 iKey@[???] */
      rc = sqlite3BtreeMoveto(pCVar26->pCursor,(void *)0x0,pTos->i,&res_7);
      uVar56 = *(undefined4 *)((int)&pTos->i + 4);
      *(int *)&pCVar26->lastRowid = (int)pTos->i;
      pCVar26->rowidIsValid = res_7 == 0;
      pCVar26->nullRow = '\0';
      *(undefined4 *)((int)&pCVar26->lastRowid + 4) = uVar56;
      pCVar26->cacheStatus = 0;
      if (res_7 != 0) {
        pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
        pCVar26->rowidIsValid = '\0';
      }
    }
    pVVar46 = (Vdbe *)pTos;
    local_378 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_378 = pTos;
    }
    pTos = local_378 + -1;
    break;
  case 0x2e:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pMem@[???] */
    pVVar20 = pVVar45->pPrev;
    pMVar28 = p->aMem + *(int *)&((Mem *)&pVVar45->pNext)->i;
    iVar51 = pMVar28->i;
    *(int *)&pMVar28->i = (int)pVVar20->returnStack + (int)pMVar28->i + -0x90;
    piVar25 = (int *)((int)&pMVar28->i + 4);
    *piVar25 = *piVar25 + ((int)pVVar20 >> 0x1f) + (uint)CARRY4((uint)iVar51,(uint)pVVar20);
    break;
  case 0x2f:
    iVar33 = p->returnDepth;
    p->returnStack[iVar33] = pc + 1;
    p->returnDepth = iVar33 + 1;
    pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
    pVVar46 = pVVar45;
    break;
  case 0x30:
    pTos[1].flags = 4;
    pVVar20 = pVVar45->pPrev;
    *(Vdbe **)&pTos[1].i = pVVar20;
    *(int *)((int)&pTos[1].i + 4) = (int)pVVar20 >> 0x1f;
    pTos = pTos + 1;
    break;
  case 0x31:
    sqlite3VdbeMemSetInt64
              (p->aMem + *(int *)&((Mem *)&pVVar45->pNext)->i,(longlong)(int)pVVar45->pPrev);
    break;
  case 0x32:
  case 0x6e:
                    /* Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    if (((anon_union_8_2_381ed488_for_u1 *)(db_00->returnStack + 2))->isInterrupted != 0)
    goto LAB_0004c895;
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pBVar7 = pCVar26->pCursor;
    if (pBVar7 == (BtCursor *)0x0) {
      pCVar26->nullRow = '\x01';
      pCVar26->rowidIsValid = '\0';
      pVVar46 = p;
    }
    else {
      if (pCVar26->nullRow == '\0') {
        if (bVar3 == 0x6e) {
          rc = sqlite3BtreeNext(pBVar7,&res_1);
        }
        else {
          rc = sqlite3BtreePrevious(pBVar7,&res_1);
        }
        pCVar26->nullRow = (Bool)res_1;
        pCVar26->cacheStatus = 0;
      }
      else {
        res_1 = 1;
      }
      if (res_1 == 0) {
        pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
      }
      pCVar26->rowidIsValid = '\0';
      pVVar46 = p;
    }
    break;
  case 0x33:
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    psVar9 = pCVar26->pVtabCursor->pVtab->pModule;
    if (psVar9->xColumn != (_func_int_sqlite3_vtab_cursor_ptr_sqlite3_context_ptr_int *)0x0) {
      pVVar46 = (Vdbe *)&sContext;
      memset(pVVar46,0,0x54);
      sContext.s.flags = 1;
      iVar33 = sqlite3SafetyOff((sqlite3 *)db_00);
      if (iVar33 == 0) {
        rc = (*psVar9->xColumn)(pCVar26->pVtabCursor,(sqlite3_context *)pVVar46,
                                *(int *)&((Mem *)&pVVar45->pNext)->i);
        sqlite3VdbeChangeEncoding(&sContext.s,(uint)enc);
        pMVar28 = pTos + 1;
        pTos[1].flags = 0;
        pTos = pMVar28;
        sqlite3VdbeMemMove(pMVar28,&sContext.s);
        goto LAB_0004e94f;
      }
      goto LAB_0004e966;
    }
    sqlite3SetString(&p->zErrMsg,"Unsupported module operation: xColumn",0,0);
    rc = 1;
    pVVar46 = p;
    break;
  case 0x35:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    if (pCVar26->pCursor == (BtCursor *)0x0) {
      pCVar26->nullRow = '\0';
    }
    else {
      rc = sqlite3BtreeLast(pCVar26->pCursor,&res_5);
      pCVar26->nullRow = (Bool)res_5;
      pCVar26->deferredMoveto = '\0';
      pCVar26->cacheStatus = 0;
      if (res_5 != 0) {
        iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
        if (0 < iVar33) {
          pc = iVar33 + -1;
        }
      }
    }
    break;
  case 0x36:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg0(EAX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pBVar7 = pCVar26->pCursor;
    pMVar28 = pTos + 1;
    pTos[1].flags = 1;
    pVVar46 = pVVar45;
    pTos = pMVar28;
    if ((pBVar7 != (BtCursor *)0x0) && (pCVar26->nullRow == '\0')) {
      rc = sqlite3VdbeIdxRowid(pBVar7,&rowid_1);
      if (rc != 0) goto LAB_0004d60e;
      pTos->flags = 4;
      *(undefined4 *)&pTos->i = (undefined4)rowid_1;
      *(undefined4 *)((int)&pTos->i + 4) = rowid_1._4_4_;
    }
    break;
  case 0x37:
  case 0x5b:
                    /* Unresolved local var: uchar * zCsr@[DW_OP_reg7(EDI)]
                       Unresolved local var: Mem * pRec@[DW_OP_reg6(ESI)]
                       Unresolved local var: int nHdr@[DW_OP_reg7(EDI)]
                       Unresolved local var: int nVarint@[DW_OP_reg3(EBX)]
                       Unresolved local var: u32 serial_type@[DW_OP_reg3(EBX)] */
    pVVar46 = pVVar45->pPrev;
    iVar33 = 0;
    pRowid = (Mem *)0x0;
    nData = 0;
    containsNull = 0;
    nField_2 = (int)pVVar46;
    if ((int)pVVar46 < 0) {
      nField_2 = -(int)pVVar46;
    }
    iVar21 = *(int *)&((Mem *)&pVVar45->pNext)->i;
    uVar36 = (uint)(bVar3 == 0x37);
    pMVar42 = pTos + (1 - nField_2);
    pFVar23 = pVVar45->trace;
    uVar40 = (uint)p->minWriteFileFormat;
    bVar49 = pMVar42 == pTos;
    bVar48 = pMVar42 < pTos;
    pMVar28 = pMVar42;
    while (bVar48 || bVar49) {
      if (pFVar23 != (FILE *)0x0) {
        applyAffinity(pMVar28,pFVar23->_shortbuf[((int)pMVar28 - (int)pMVar42 >> 6) + -0x47],enc);
      }
      if ((pMVar28->flags & 1) != 0) {
        containsNull = 1;
      }
      uVar32 = sqlite3VdbeSerialType(pMVar28,uVar40);
      iVar30 = sqlite3VdbeSerialTypeLen(uVar32);
      nData = nData + iVar30;
      iVar30 = sqlite3VarintLen((ulonglong)uVar32);
      pMVar28 = pMVar28 + 1;
      iVar33 = iVar33 + iVar30;
      bVar49 = pMVar28 == pTos;
      bVar48 = pMVar28 < pTos;
    }
    if (uVar36 != 0) {
      pRowid = pTos + -nField_2;
      sqlite3VdbeMemIntegerify(pRowid);
      uVar32 = sqlite3VdbeSerialType(pRowid,0);
      iVar30 = sqlite3VdbeSerialTypeLen(uVar32);
      nData = nData + iVar30;
      iVar30 = sqlite3VarintLen((ulonglong)uVar32);
      iVar33 = iVar33 + iVar30;
    }
    iVar30 = sqlite3VarintLen((longlong)iVar33);
    iVar33 = iVar33 + iVar30;
    iVar31 = sqlite3VarintLen((longlong)iVar33);
    if (iVar30 < iVar31) {
      iVar33 = iVar33 + 1;
    }
    n_00 = nData + iVar33;
    if (n_00 < 0x21) {
      zNewRecord = (uchar *)zTemp;
    }
    else {
      zNewRecord = sqlite3MallocRaw(n_00,1);
      pVVar20 = (Vdbe *)0x0;
      if (zNewRecord == (uchar *)0x0) goto LAB_000506e8;
    }
    iVar33 = sqlite3PutVarint(zNewRecord,(longlong)iVar33);
    puVar34 = zNewRecord + iVar33;
    pMVar28 = pMVar42;
    if (pMVar42 <= pTos) {
      do {
        uVar32 = sqlite3VdbeSerialType(pMVar28,uVar40);
        iVar33 = sqlite3PutVarint(puVar34,(ulonglong)uVar32);
        puVar34 = puVar34 + iVar33;
        pMVar28 = pMVar28 + 1;
      } while (pMVar28 <= pTos);
    }
    if (uVar36 != 0) {
      uVar32 = sqlite3VdbeSerialType(pRowid,0);
      iVar33 = sqlite3PutVarint(puVar34,(ulonglong)uVar32);
      puVar34 = puVar34 + iVar33;
    }
    if (pMVar42 <= pTos) {
      do {
        iVar33 = sqlite3VdbeSerialPut(puVar34,pMVar42,uVar40);
        pMVar42 = pMVar42 + 1;
        puVar34 = puVar34 + iVar33;
      } while (pMVar42 <= pTos);
    }
    if (uVar36 != 0) {
      sqlite3VdbeSerialPut(puVar34,pRowid,0);
    }
    if (-1 < (int)pVVar46) {
      popStack(&pTos,nField_2 + uVar36);
    }
    pVVar20 = (Vdbe *)(pTos + 1);
    pTos[1].n = n_00;
    if (n_00 < 0x21) {
      pTos[1].z = pTos[1].zShort;
      pcVar22 = zTemp;
      pVVar46 = (Vdbe *)pTos[1].zShort;
      for (uVar36 = n_00 >> 2; uVar36 != 0; uVar36 = uVar36 - 1) {
        pVVar46->db = *(sqlite3 **)pcVar22;
        pcVar22 = pcVar22 + 4;
        pVVar46 = (Vdbe *)&pVVar46->pPrev;
      }
      pcVar41 = pcVar22;
      pVVar45 = pVVar46;
      if ((n_00 & 2) != 0) {
        pVVar45 = (Vdbe *)((int)&pVVar46->db + 2);
        pcVar41 = pcVar22 + 2;
        *(undefined2 *)&pVVar46->db = *(undefined2 *)pcVar22;
      }
      pVVar46 = pVVar45;
      if ((n_00 & 1) != 0) {
        pVVar46 = (Vdbe *)((int)&pVVar45->db + 1);
        *(char *)&pVVar45->db = *pcVar41;
      }
      pTos[1].flags = 0x210;
    }
    else {
      pTos[1].z = (char *)zNewRecord;
      pTos[1].flags = 0x50;
      pTos[1].xDel = (_func_void_void_ptr *)0x0;
      pVVar46 = pVVar20;
    }
    pTos[1].enc = '\x01';
    pTos = (Mem *)pVVar20;
    if ((iVar21 != 0) && (pVVar46 = (Vdbe *)containsNull, containsNull != 0)) {
      pc = iVar21 + -1;
      pVVar46 = (Vdbe *)containsNull;
    }
    break;
  case 0x38:
    if (pVVar45->pPrev != (Vdbe *)0x0) {
      sqlite3VdbeSetChanges((sqlite3 *)db_00,p->nChange);
    }
    p->nChange = 0;
    break;
  case 0x39:
    sqlite3VdbeMemIntegerify(pTos);
    sqlite3VdbeFifoPush(&p->sFifo,pTos->i);
    pTos = pTos + -1;
    break;
  case 0x3a:
                    /* Unresolved local var: Mem * pMem@[DW_OP_reg3(EBX)]
                       Unresolved local var: Mem * pFirstColumn@[DW_OP_reg6(ESI)] */
    pMVar28 = p->aStack;
    pMVar42 = pTos + -(int)pVVar45->pPrev;
    local_378 = pTos;
    while( true ) {
      pTos = local_378;
      if (pMVar42 <= pMVar28) {
        p->cacheCtr = p->cacheCtr + 2U | 1;
        if (pMVar28 <= local_378) {
          do {
            sqlite3VdbeMemNulTerminate(pMVar28);
            _storeTypeInfo(pMVar28);
            pMVar28 = pMVar28 + 1;
            local_378 = pTos;
          } while (pMVar28 <= pTos);
        }
        p->resOnStack = '\x01';
        p->nCallback = p->nCallback + 1;
        p->popStack = (int)pVVar45->pPrev;
        p->pc = pc + 1;
        p->pTos = local_378;
        return 100;
      }
      if (((pMVar28->flags & 0x100) != 0) &&
         (pVVar20 = (Vdbe *)sqlite3VdbeMemMakeWriteable(pMVar28), pVVar20 != (Vdbe *)0x0)) break;
      pMVar28 = pMVar28 + 1;
      local_378 = pTos;
    }
    goto LAB_0004c9a9;
  case 0x3b:
                    /* Unresolved local var: int i@[???]
                       Unresolved local var: Context * pContext@[DW_OP_reg1(ECX)] */
    iVar33 = p->contextStackTop;
    p->contextStackTop = iVar33 + 1;
    if (iVar33 < p->contextStackDepth) {
      pCVar27 = p->contextStack;
    }
    else {
      p->contextStackDepth = iVar33 + 1;
      sqlite3ReallocOrFree(&p->contextStack,iVar33 * 0x18 + 0x18);
      pCVar27 = p->contextStack;
      if (pCVar27 == (Context *)0x0) {
        pVVar20 = (Vdbe *)0x0;
        goto LAB_0004d174;
      }
    }
    pCVar27 = pCVar27 + iVar33;
    piVar25 = db_00->aLabel;
    *(int *)&pCVar27->lastRowid = (int)*(i64 *)&db_00->nLabelAlloc;
    pCVar27->nChange = p->nChange;
    (pCVar27->sFifo).nEntry = (p->sFifo).nEntry;
    (pCVar27->sFifo).pFirst = (p->sFifo).pFirst;
    (pCVar27->sFifo).pLast = (p->sFifo).pLast;
    *(int **)((int)&pCVar27->lastRowid + 4) = piVar25;
    sqlite3VdbeFifoInit(&p->sFifo);
    pVVar46 = p;
    break;
  case 0x3c:
    sqlite3UnlinkAndDeleteTrigger((sqlite3 *)db_00,(int)pVVar45->pPrev,(char *)pVVar45->trace);
    break;
  case 0x3d:
  case 0x3e:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg3(EBX)]
                       Unresolved local var: int v1@[DW_OP_reg6(ESI)]
                       Unresolved local var: int v2@[DW_OP_reg2(EDX)] */
    pMVar42 = pTos + -1;
    uVar36 = 2;
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pTos);
      uVar36 = (uint)(*(int *)((int)&pTos->i + 4) == 0 && (int)pTos->i == 0);
    }
    uVar40 = 2;
    if ((pMVar28[-1].flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pMVar42);
      uVar40 = (uint)(*(int *)((int)&pMVar28[-1].i + 4) == 0 && (int)pMVar42->i == 0);
    }
    if (*(char *)&pVVar45->db == '>') {
      uVar5 = ""[uVar40 + uVar36 * 3];
    }
    else {
      uVar5 = ""[uVar40 + uVar36 * 3];
    }
    popStack(&pTos,2);
    if (uVar5 == '\x02') {
      pTos[1].flags = 1;
      pVVar46 = (Vdbe *)pTos;
      pTos = pTos + 1;
    }
    else {
      *(uint *)&pTos[1].i = (uint)(uVar5 == '\0');
      *(undefined4 *)((int)&pTos[1].i + 4) = 0;
      pTos[1].flags = 4;
      pVVar46 = (Vdbe *)pTos;
      pTos = pTos + 1;
    }
    break;
  case 0x3f:
    sqlite3UnlinkAndDeleteIndex((sqlite3 *)db_00,(int)pVVar45->pPrev,(char *)pVVar45->trace);
    pVVar46 = pVVar45;
    break;
  case 0x41:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg3(EBX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pBVar7 = pCVar26->pCursor;
    if (pBVar7 != (BtCursor *)0x0) {
      rc = sqlite3BtreeMoveto(pBVar7,pTos->z,(longlong)pTos->n,&res_6);
      iVar33 = res_6;
      if ((rc == 0) && (pVVar46 = (Vdbe *)iVar33, res_6 == 0)) {
        rc = sqlite3BtreeDelete(pBVar7);
      }
      pCVar26->cacheStatus = 0;
    }
    local_378 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_378 = pTos;
    }
    pTos = local_378 + -1;
    break;
  case 0x42:
                    /* Unresolved local var: int i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int cnt@[DW_OP_reg2(EDX)]
                       Unresolved local var: Mem * pTerm@[DW_OP_reg0(EAX)] */
    pVVar20 = pVVar45->pPrev;
    pVVar39 = pVVar20;
    if ((int)pVVar20 < 0) {
      pVVar39 = (Vdbe *)-(int)pVVar20;
    }
    iVar33 = 0;
    pMVar28 = pTos + (1 - (int)pVVar39);
    if (0 < (int)pVVar39) {
      do {
        if ((pMVar28->flags & 1) != 0) {
          pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
          break;
        }
        iVar33 = iVar33 + 1;
        pMVar28 = pMVar28 + 1;
      } while (iVar33 < (int)pVVar39);
    }
    pVVar46 = pVVar45;
    if (0 < (int)pVVar20) {
      popStack(&pTos,(int)pVVar39);
    }
    break;
  case 0x43:
                    /* Unresolved local var: int i@[DW_OP_reg1(ECX)]
                       Unresolved local var: int cnt@[DW_OP_reg2(EDX)] */
    pVVar20 = pVVar45->pPrev;
    pVVar39 = pVVar20;
    if ((int)pVVar20 < 0) {
      pVVar39 = (Vdbe *)-(int)pVVar20;
    }
    iVar33 = 0;
    if ((int)pVVar39 < 1) {
LAB_0004e7fb:
      pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
    }
    else {
      pVVar46 = (Vdbe *)(pTos + -(int)pVVar39);
      if (((uint)pVVar46->aMem & 1) == 0) {
        paVar29 = (anon_union_8_2_381ed488_for_u1 *)&pVVar46->aMem;
        do {
          iVar33 = iVar33 + 1;
          paVar29 = (anon_union_8_2_381ed488_for_u1 *)(&paVar29->isInterrupted + 0x10);
          if ((int)pVVar39 <= iVar33) goto LAB_0004e7fb;
        } while ((paVar29->isInterrupted & 1) == 0);
      }
      if ((int)pVVar39 <= iVar33) goto LAB_0004e7fb;
    }
    if (0 < (int)pVVar20) {
      popStack(&pTos,(int)pVVar39);
    }
    break;
  case 0x44:
  case 0x45:
  case 0x46:
  case 0x47:
  case 0x48:
  case 0x49:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg7(EDI)]
                       Unresolved local var: int flags@[???]
                       Unresolved local var: int res@[DW_OP_reg3(EBX)]
                       Unresolved local var: char affinity@[DW_OP_reg0(EAX)] */
    pVVar46 = (Vdbe *)(pTos + -1);
    if (((pTos->flags | pTos[-1].flags) & 1) != 0) {
      if (((uint)pVVar45->pPrev & 0x200) == 0) {
        popStack(&pTos,2);
        iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
        if (iVar33 == 0) {
          pTos[1].flags = 1;
          pTos = pTos + 1;
        }
        else if (((uint)pVVar45->pPrev & 0x100) != 0) {
          pc = iVar33 + -1;
        }
        break;
      }
      sqlite3VdbeMemSetInt64(pTos,(ulonglong)((pTos->flags ^ 1) & 1));
      sqlite3VdbeMemSetInt64((Mem *)pVVar46,(ulonglong)((pMVar28[-1].flags ^ 1) & 1));
    }
    cVar19 = *(char *)&pVVar45->pPrev;
    if (cVar19 != '\0') {
      applyAffinity((Mem *)pVVar46,cVar19,enc);
      applyAffinity(pTos,cVar19,enc);
    }
    uVar36 = sqlite3MemCompare((Mem *)pVVar46,pTos,(CollSeq *)pVVar45->trace);
    switch(*(undefined1 *)&pVVar45->db) {
    case 0x44:
      uVar36 = (uint)(uVar36 != 0);
      break;
    case 0x45:
      uVar36 = (uint)(uVar36 == 0);
      break;
    case 0x46:
      uVar36 = (uint)(0 < (int)uVar36);
      break;
    case 0x47:
      uVar36 = (uint)((int)uVar36 < 1);
      break;
    default:
      uVar36 = ~uVar36;
    case 0x48:
      uVar36 = uVar36 >> 0x1f;
    }
    popStack(&pTos,2);
    iVar33 = *(int *)&((Mem *)&pVVar45->pNext)->i;
    if (iVar33 == 0) {
      pTos[1].flags = 4;
      *(uint *)&pTos[1].i = uVar36;
      *(undefined4 *)((int)&pTos[1].i + 4) = 0;
      pVVar46 = pVVar45;
      pTos = pTos + 1;
    }
    else {
      pVVar46 = pVVar45;
      if (uVar36 != 0) {
        pc = iVar33 + -1;
      }
    }
    break;
  case 0x4a:
    iVar33 = sqlite3SafetyOff((sqlite3 *)db_00);
    if (iVar33 == 0) {
      rc = sqlite3RunVacuum(&p->zErrMsg,(sqlite3 *)db_00);
LAB_0004e94f:
                    /* Unresolved local var: sqlite3_module * pModule@[DW_OP_reg3(EBX)]
                       Unresolved local var: Cursor * pCur@[DW_OP_reg6(ESI)] */
      iVar33 = sqlite3SafetyOn((sqlite3 *)db_00);
      if (iVar33 == 0) break;
    }
LAB_0004e966:
    rc = 0x15;
LAB_0004d60e:
    if (p->zErrMsg != (char *)0x0) goto LAB_0004c8df;
    pVVar20 = (Vdbe *)sqlite3MallocFailed();
    if (pVVar20 != (Vdbe *)0x0) {
      rc = 7;
    }
    goto LAB_0004c8c6;
  case 0x4b:
  case 0x4c:
  case 0x4d:
  case 0x4e:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg1(ECX)]
                       Unresolved local var: i64 a@[DW_OP_reg6(ESI); DW_OP_piece: 4;
                       DW_OP_reg7(EDI); DW_OP_piece: 4]
                       Unresolved local var: i64 b@[DW_OP_reg1(ECX); DW_OP_piece: 4;
                       DW_OP_reg2(EDX); DW_OP_piece: 4] */
    if (((pTos[-1].flags | pTos->flags) & 1) == 0) {
      uVar52 = sqlite3VdbeIntValue(pTos + -1);
      iVar33 = (int)(uVar52 >> 0x20);
      uVar36 = (uint)uVar52;
      uVar53 = sqlite3VdbeIntValue(pTos);
      bVar3 = *(byte *)&pVVar45->db;
      if (bVar3 == 0x4c) {
        uVar52 = uVar52 | uVar53;
      }
      else if (bVar3 < 0x4d) {
        if (bVar3 == 0x4b) {
          uVar52 = uVar52 & uVar53;
        }
      }
      else {
        bVar35 = (byte)uVar53;
        if (bVar3 == 0x4d) {
          uVar40 = uVar36 << (bVar35 & 0x1f);
          uVar52 = CONCAT44(iVar33 << (bVar35 & 0x1f) | uVar36 >> 0x20 - (bVar35 & 0x1f),uVar40);
          if ((uVar53 & 0x20) != 0) {
            uVar52 = (ulonglong)uVar40 << 0x20;
          }
        }
        else if (bVar3 == 0x4e) {
          iVar21 = iVar33 >> (bVar35 & 0x1f);
          uVar52 = CONCAT44(iVar21,uVar36 >> (bVar35 & 0x1f) | iVar33 << 0x20 - (bVar35 & 0x1f));
          if ((uVar53 & 0x20) != 0) {
            uVar52 = (ulonglong)iVar21;
          }
        }
      }
      local_378 = pTos;
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        local_378 = pTos;
      }
      pTos = local_378 + -1;
      if ((local_378[-1].flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      pTos->i = uVar52;
      pTos->flags = 4;
      pVVar46 = (Vdbe *)(uVar52 >> 0x20);
    }
    else {
      popStack(&pTos,2);
      pTos[1].flags = 1;
      pTos = pTos + 1;
    }
    break;
  case 0x4f:
  case 0x50:
  case 0x51:
  case 0x52:
  case 0x53:
                    /* Unresolved local var: Mem * pNos@[DW_OP_reg6(ESI)]
                       Unresolved local var: int flags@[DW_OP_reg7(EDI)] */
    local_378 = pTos;
    pMVar42 = pTos + -1;
    uVar6 = pTos->flags;
    uVar15 = uVar6 | pTos[-1].flags;
    pVVar20 = (Vdbe *)(uint)uVar15;
    if ((uVar15 & 1) == 0) {
      if ((uVar6 & pTos[-1].flags & 4) == 0) {
                    /* Unresolved local var: double a@[DW_OP_reg14(ST3)]
                       Unresolved local var: double b@[DW_OP_reg13(ST2)] */
        dVar55 = sqlite3VdbeRealValue(pTos);
        dVar54 = sqlite3VdbeRealValue(pMVar42);
        bVar3 = *(byte *)&pVVar45->db;
        if (bVar3 == 0x50) {
          dVar54 = dVar54 - dVar55;
        }
        else if (bVar3 < 0x51) {
          if (bVar3 == 0x4f) {
            dVar54 = dVar55 + dVar54;
          }
          else {
LAB_00050d1d:
                    /* Unresolved local var: int ia@[DW_OP_reg1(ECX)]
                       Unresolved local var: int ib@[DW_OP_reg2(EDX)] */
            lVar50 = (longdouble)(int)ROUND(dVar55);
            lVar14 = (longdouble)0;
            if ((byte)(lVar50 < lVar14 |
                       (byte)((ushort)((ushort)(NAN(lVar50) || NAN(lVar14)) << 10) >> 8) |
                      (byte)((ushort)((ushort)(lVar50 == lVar14) << 0xe) >> 8)) == 0x40)
            goto LAB_000512f0;
            dVar54 = (double)((int)ROUND(dVar54) % (int)ROUND(dVar55));
          }
        }
        else if (bVar3 == 0x51) {
          dVar54 = dVar55 * dVar54;
        }
        else {
          if (bVar3 != 0x52) goto LAB_00050d1d;
          if ((byte)(dVar55 < 0.0 | (byte)((ushort)((ushort)NAN(dVar55) << 10) >> 8) |
                    (byte)((ushort)((ushort)(dVar55 == 0.0) << 0xe) >> 8)) == 0x40) {
            pVVar20 = (Vdbe *)pTos;
            goto LAB_000512f0;
          }
          dVar54 = dVar54 / dVar55;
        }
        local_378 = pTos;
        if ((pTos->flags & 0x40) != 0) {
          sqlite3VdbeMemRelease(pTos);
          local_378 = pTos;
        }
        pTos = local_378 + -1;
        if ((local_378[-1].flags & 0x40) != 0) {
          sqlite3VdbeMemRelease(pTos);
        }
        pTos->r = dVar54;
        pTos->flags = 8;
        pVVar46 = (Vdbe *)((uint)pVVar20 & 8);
        if ((uVar15 & 8) == 0) {
          sqlite3VdbeIntegerAffinity(pTos);
        }
      }
      else {
                    /* Unresolved local var: i64 a@[DW_OP_reg6(ESI); DW_OP_piece: 4;
                       DW_OP_reg7(EDI); DW_OP_piece: 4] */
        uVar36 = (uint)pTos[-1].i;
        iVar33 = *(int *)((int)&pTos[-1].i + 4);
        uVar40 = (uint)pTos->i;
        pVVar20 = *(Vdbe **)((int)&pTos->i + 4);
        if (bVar3 == 0x50) {
          iVar51 = CONCAT44((iVar33 - (int)pVVar20) - (uint)(uVar36 < uVar40),uVar36 - uVar40);
        }
        else if (bVar3 < 0x51) {
          if (bVar3 == 0x4f) {
            iVar51 = CONCAT44((int)pVVar20->returnStack +
                              (uint)CARRY4(uVar36,uVar40) + iVar33 + -0x90,uVar36 + uVar40);
          }
          else {
LAB_0004fe45:
            if (pVVar20 == (Vdbe *)0x0 && uVar40 == 0) {
LAB_000512f0:
              local_378 = pTos;
              if ((pTos->flags & 0x40) != 0) {
                sqlite3VdbeMemRelease(pTos);
                local_378 = pTos;
              }
              pTos = local_378 + -1;
              if ((local_378[-1].flags & 0x40) != 0) {
                sqlite3VdbeMemRelease(pTos);
              }
              pTos->flags = 1;
              pVVar46 = pVVar20;
              break;
            }
            iVar51 = __moddi3(uVar36,iVar33,uVar40,pVVar20);
          }
        }
        else if (bVar3 == 0x51) {
          iVar51 = CONCAT44((int)((ulonglong)uVar36 * (ulonglong)uVar40 >> 0x20) +
                            uVar36 * (int)pVVar20 + iVar33 * uVar40,
                            (int)((ulonglong)uVar36 * (ulonglong)uVar40));
        }
        else {
          if (bVar3 != 0x52) goto LAB_0004fe45;
          if (pVVar20 == (Vdbe *)0x0 && uVar40 == 0) goto LAB_000512f0;
          iVar51 = __divdi3(uVar36,iVar33,uVar40,pVVar20);
        }
        if ((pMVar28->flags & 0x40) != 0) {
          sqlite3VdbeMemRelease(pMVar28);
          local_378 = pTos;
          pVVar20 = (Vdbe *)pTos;
        }
        pTos = local_378 + -1;
        if ((local_378[-1].flags & 0x40) != 0) {
          sqlite3VdbeMemRelease(pTos);
        }
        pTos->i = iVar51;
        pTos->flags = 4;
        pVVar46 = pVVar20;
      }
    }
    else {
      if ((uVar6 & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        local_378 = pTos;
      }
      pTos = local_378 + -1;
      if ((local_378[-1].flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      pTos->flags = 1;
      pVVar46 = pVVar20;
    }
    break;
  case 0x54:
                    /* Unresolved local var: int nByte@[DW_OP_reg3(EBX)]
                       Unresolved local var: int i@[DW_OP_reg7(EDI)]
                       Unresolved local var: Mem * pTerm@[DW_OP_reg6(ESI)] */
    N = (undefined1 *)((int)&pVVar45->pPrev->db + 2);
    pVVar46 = (Vdbe *)0x0;
    pMVar28 = pTos + (1 - (int)N);
    iVar33 = 0;
    if (0 < (int)N) {
      do {
        if ((pMVar28->flags & 1) != 0) goto LAB_00050010;
        if (((pMVar28->flags & 0x12) == 0) &&
           (iVar21 = sqlite3VdbeMemStringify(pMVar28,(uint)enc), iVar21 != 0)) goto LAB_0004e16b;
        pVVar46 = (Vdbe *)((int)&pVVar46->db + 1);
        iVar33 = iVar33 + pMVar28->n;
        pMVar28 = pMVar28 + 1;
      } while ((int)pVVar46 < (int)N);
      if (iVar33 < 0) {
LAB_00050010:
        if (*(int *)&((Mem *)&pVVar45->pNext)->i == 0) {
          popStack(&pTos,(int)N);
        }
        pTos[1].flags = 1;
        pTos = pTos + 1;
        break;
      }
    }
    pcVar22 = sqlite3MallocRaw(iVar33 + 2,1);
    pVVar20 = (Vdbe *)0x0;
    if (pcVar22 == (char *)0x0) {
LAB_000506e8:
      goto LAB_0004c9a9;
    }
    j = 0;
    pMVar28 = pTos + (1 - (int)N);
    if (0 < (int)N) {
      puVar47 = N;
      do {
                    /* Unresolved local var: int n@[DW_OP_reg3(EBX)] */
        __n = pMVar28->n;
        memcpy(pcVar22 + j,pMVar28->z,__n);
        pMVar28 = pMVar28 + 1;
        j = j + __n;
        puVar47 = puVar47 + -1;
      } while (puVar47 != (undefined1 *)0x0);
    }
    pcVar22[j] = '\0';
    pcVar22[j + 1] = '\0';
    if (*(int *)&((Mem *)&pVVar45->pNext)->i == 0) {
      popStack(&pTos,(int)N);
    }
    pTos[1].enc = enc;
    pTos[1].n = j;
    pTos[1].flags = 0x62;
    pTos[1].xDel = (_func_void_void_ptr *)0x0;
    pTos[1].z = pcVar22;
    pVVar46 = (Vdbe *)j;
    pTos = pTos + 1;
    break;
  case 0x55:
  case 0x69:
    uVar6 = pTos->flags;
    if ((uVar6 & 8) == 0) {
      if ((uVar6 & 4) == 0) {
        if ((uVar6 & 1) == 0) {
          sqlite3VdbeMemNumerify(pTos);
          goto LAB_0004d65c;
        }
      }
      else {
        if ((uVar6 & 0x40) != 0) {
          sqlite3VdbeMemRelease(pTos);
          uVar36 = (uint)*(byte *)&pVVar45->db;
        }
        if (((char)uVar36 == 'U') || (pVVar46 = (Vdbe *)pTos, *(int *)((int)&pTos->i + 4) < 0)) {
          iVar51 = pTos->i;
          *(int *)&pTos->i = -(int)pTos->i;
          piVar25 = (int *)((int)&pTos->i + 4);
          *piVar25 = *piVar25 + (uint)((int)iVar51 != 0);
          piVar25 = (int *)((int)&pTos->i + 4);
          *piVar25 = -*piVar25;
        }
        pTos->flags = 4;
      }
    }
    else {
LAB_0004d65c:
      pVVar46 = (Vdbe *)pTos;
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      if ((*(char *)&pVVar45->db == 'U') || (pTos->r < 0.0)) {
        pbVar1 = (byte *)((int)&pTos->r + 7);
        *pbVar1 = *pbVar1 ^ 0x80;
      }
      pTos->flags = 8;
    }
    break;
  case 0x57:
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pTos);
      uVar36 = *(uint *)((int)&pTos->i + 4);
      *(uint *)&pTos->i = ~(uint)pTos->i;
      *(uint *)((int)&pTos->i + 4) = ~uVar36;
      pTos->flags = 4;
    }
    break;
  case 0x58:
    pVVar20 = (Vdbe *)pVVar45->trace;
    *(undefined1 *)&pVVar45->db = 0x1a;
    uVar36 = 0xffffffff;
    pVVar39 = pVVar20;
    do {
      pVVar46 = pVVar39;
      if (uVar36 == 0) break;
      uVar36 = uVar36 - 1;
      pVVar46 = (Vdbe *)((int)&pVVar39->db + 1);
      ppsVar17 = &pVVar39->db;
      pVVar39 = pVVar46;
    } while (*(char *)ppsVar17 != '\0');
    pVVar45->pPrev = (Vdbe *)(~uVar36 - 1);
    if (enc == 1) goto LAB_0004cbfe;
    pTos = pTos + 1;
    sqlite3VdbeMemSetStr(pTos,(char *)pVVar45->trace,-1,'\x01',(_func_void_void_ptr *)0x0);
    pVVar20 = (Vdbe *)sqlite3VdbeChangeEncoding(pTos,(uint)enc);
    if (pVVar20 != (Vdbe *)0x0) goto LAB_0004c9a9;
    iVar33 = sqlite3VdbeMemDynamicify(pTos);
    if (iVar33 != 0) goto LAB_0004e16b;
    pcVar22 = (char *)pVVar45->nOp;
    pTos->flags = pTos->flags & 0xffbf | 0x80;
    if (pcVar22 == (char *)0xffffffff) {
      sqlite3FreeX(pVVar45->trace);
    }
    pFVar23 = (FILE *)pTos->z;
    pVVar45->nOp = -1;
    pVVar45->trace = pFVar23;
    pVVar45->pPrev = (Vdbe *)pTos->n;
    pVVar46 = pVVar45;
    break;
  case 0x5a:
    sqlite3UnlinkAndDeleteTable((sqlite3 *)db_00,(int)pVVar45->pPrev,(char *)pVVar45->trace);
    break;
  case 0x5c:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    if (pCVar26->pCursor != (BtCursor *)0x0) {
      pVVar46 = (Vdbe *)0x0;
      if (((_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)db_00->pc !=
           (_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)0x0) &&
         (pVVar46 = pVVar45, pVVar45->trace != (FILE *)0x0)) {
        if (pCVar26->rowidIsValid == '\0') {
          rc = sqlite3BtreeKeySize(pCVar26->pCursor,&iKey);
          if (rc != 0) goto LAB_0004d60e;
        }
        else {
          iKey._0_4_ = (undefined4)pCVar26->lastRowid;
          iKey._4_4_ = *(undefined4 *)((int)&pCVar26->lastRowid + 4);
        }
      }
      rc = sqlite3VdbeCursorMoveto(pCVar26);
      if (rc != 0) goto LAB_0004d60e;
      rc = sqlite3BtreeDelete(pCVar26->pCursor);
      pCVar26->cacheStatus = 0;
      pCVar26->nextRowidValid = '\0';
      if (((rc == 0) &&
          ((_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)db_00->pc !=
           (_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)0x0)) &&
         (pVVar45->trace != (FILE *)0x0)) {
                    /* Unresolved local var: char * zDb@[???]
                       Unresolved local var: char * zTbl@[???] */
        (*(_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)db_00->pc)
                  (db_00->contextStack,9,(char *)db_00->pPrev->returnStack[pCVar26->iDb * 6 + -0x24]
                   ,(char *)pVVar45->trace,CONCAT44(iKey._4_4_,(undefined4)iKey));
      }
    }
    if ((((Mem *)&pVVar45->pNext)->i & 1U) != 0) {
      p->nChange = p->nChange + 1;
      pVVar46 = p;
    }
    break;
  case 0x5d:
                    /* Unresolved local var: Mem * pMem@[DW_OP_reg3(EBX)] */
    pVVar20 = pVVar45->pPrev;
    pMVar28 = p->aMem;
    rc = sqlite3VdbeMemFinalize(pMVar28 + (int)pVVar20,(FuncDef *)pVVar45->trace);
    iVar33 = rc + -1;
    pVVar46 = pVVar45;
    if (iVar33 == 0) {
      uVar56 = 0;
      puVar34 = sqlite3_value_text(pMVar28 + (int)pVVar20);
      sqlite3SetString(&p->zErrMsg,puVar34,uVar56,iVar33);
    }
    break;
  case 0x5e:
                    /* Unresolved local var: Mem * pFrom@[DW_OP_reg0(EAX)] */
    pVVar46 = (Vdbe *)(pTos + -(int)pVVar45->pPrev);
    pTos = pTos + 1;
    sqlite3VdbeMemShallowCopy(pTos,(Mem *)pVVar46,0x100);
    if (*(int *)&((Mem *)&pVVar45->pNext)->i != 0) {
      if ((pTos->flags & 0x100) != 0) {
        iVar33 = sqlite3VdbeMemMakeWriteable(pTos);
        if (iVar33 != 0) goto LAB_0004e16b;
      }
    }
    break;
  case 0x5f:
    if (((anon_union_8_2_381ed488_for_u1 *)(db_00->returnStack + 2))->isInterrupted != 0)
    goto LAB_0004c895;
    pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
    break;
  case 0x60:
                    /* Unresolved local var: int p1@[DW_OP_reg1(ECX)]
                       Unresolved local var: u8 isWriteLock@[DW_OP_reg0(EAX)] */
    pVVar20 = pVVar45->pPrev;
    pVVar46 = pVVar20;
    if ((int)pVVar20 < 0) {
      pVVar46 = (Vdbe *)~(uint)pVVar20;
    }
    rc = sqlite3BtreeLockTable
                   ((Btree *)db_00->pPrev->returnStack[(int)pVVar46 * 6 + -0x23],
                    *(int *)&((Mem *)&pVVar45->pNext)->i,(byte)((uint)pVVar20 >> 0x1f));
    pVVar46 = db_00;
    if (rc == 6) {
                    /* Unresolved local var: char * z@[???] */
      sqlite3SetString(&p->zErrMsg,"database table is locked: ",pVVar45->trace,0);
    }
    break;
  case 0x61:
    pVVar20 = (Vdbe *)((anon_union_8_2_381ed488_for_u1 *)(db_00->returnStack + 2))->isInterrupted;
    if ((Vdbe *)((anon_union_8_2_381ed488_for_u1 *)(db_00->returnStack + 2))->isInterrupted !=
        (Vdbe *)0x0) goto LAB_0004c895;
    iVar33 = sqlite3VdbeFifoPop(&p->sFifo,&v_3);
    if (iVar33 == 0x65) {
      pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
    }
    else {
      *(undefined4 *)&pTos[1].i = (undefined4)v_3;
      *(undefined4 *)((int)&pTos[1].i + 4) = v_3._4_4_;
      pTos[1].flags = 4;
      pTos = pTos + 1;
    }
    break;
  case 0x62:
    rc = sqlite3BtreeClearTable
                   ((Btree *)db_00->pPrev->returnStack
                             [*(int *)&((Mem *)&pVVar45->pNext)->i * 6 + -0x23],(int)pVVar45->pPrev)
    ;
    pVVar46 = pVVar45;
    break;
  case 0x65:
                    /* Unresolved local var: Btree * pBt@[DW_OP_reg2(EDX)] */
    pBVar8 = (Btree *)db_00->pPrev->returnStack[(int)pVVar45->pPrev * 6 + -0x23];
    if (pBVar8 == (Btree *)0x0) {
      rc = 0;
      iMeta_1 = 0;
    }
    else {
      rc = sqlite3BtreeGetMeta(pBVar8,1,(u32 *)&iMeta_1);
      if (rc != 0) break;
    }
    if (*(int *)&((Mem *)&pVVar45->pNext)->i != iMeta_1) {
      sqlite3SetString(&p->zErrMsg,"database schema has changed",0,iMeta_1);
      rc = 0x11;
    }
    break;
  case 0x66:
                    /* Unresolved local var: int n@[DW_OP_reg7(EDI)]
                       Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Mem * pMem@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pRec@[DW_OP_reg3(EBX)] */
    pVVar46 = *(Vdbe **)&((Mem *)&pVVar45->pNext)->i;
    iVar33 = 0;
    pMVar28 = pTos + (1 - (int)pVVar46);
    ppMVar11 = p->apArg;
    if (0 < (int)pVVar46) {
      do {
        ppMVar11[iVar33] = pMVar28;
        _storeTypeInfo(pMVar28);
        iVar33 = iVar33 + 1;
        pMVar28 = pMVar28 + 1;
      } while (iVar33 < (int)pVVar46);
    }
    ctx_1.pFunc = (FuncDef *)pVVar45->trace;
    ctx_1.pMem = p->aMem + (int)pVVar45->pPrev;
    (ctx_1.pMem)->n = (ctx_1.pMem)->n + 1;
    ctx_1.s.flags = 1;
    ctx_1.s.z = (char *)0x0;
    ctx_1.s.xDel = (_func_void_void_ptr *)0x0;
    ctx_1.isError = '\0';
    ctx_1.pColl = (CollSeq *)0x0;
    pMVar28 = ctx_1.pMem;
    if (*(char *)((int)&((FILE *)ctx_1.pFunc)->_flags + 3) != '\0') {
      pMVar28 = *(Mem **)&pVVar45[-1].startTime;
      ctx_1.pColl = (CollSeq *)pMVar28;
    }
    (*(code *)((FILE *)ctx_1.pFunc)->_IO_write_ptr)(&ctx_1,pVVar46,ppMVar11,pMVar28);
    popStack(&pTos,(int)pVVar46);
    if (ctx_1.isError != '\0') {
      uVar56 = 0;
      pVVar20 = pVVar46;
      puVar34 = sqlite3_value_text(&ctx_1.s);
      sqlite3SetString(&p->zErrMsg,puVar34,uVar56,pVVar20);
      rc = 1;
    }
    sqlite3VdbeMemRelease(&ctx_1.s);
    break;
  case 0x67:
    pFrom = pTos + -(int)pVVar45->pPrev;
    pMVar28 = pFrom;
    pMVar42 = &ts;
    for (iVar33 = 0x10; iVar33 != 0; iVar33 = iVar33 + -1) {
      *(int *)&pMVar42->i = (int)pMVar28->i;
      pMVar28 = (Mem *)((int)&pMVar28->i + 4);
      pMVar42 = (Mem *)((int)&pMVar42->i + 4);
    }
    if (((pTos->flags & 0x100) != 0) &&
       (pVVar20 = (Vdbe *)sqlite3VdbeMemMakeWriteable(pTos), pVVar20 != (Vdbe *)0x0))
    goto LAB_0004c9a0;
    i = 0;
    if (0 < (int)pVVar45->pPrev) {
      do {
        pMVar28 = pFrom + 1;
        if (((pFrom[1].flags & 0x100) != 0) &&
           (pVVar20 = (Vdbe *)sqlite3VdbeMemMakeWriteable(pMVar28), pVVar20 != (Vdbe *)0x0))
        goto LAB_0004d174;
        pMVar42 = pMVar28;
        pMVar43 = pFrom;
        for (iVar33 = 0x10; iVar33 != 0; iVar33 = iVar33 + -1) {
          *(int *)&pMVar43->i = (int)pMVar42->i;
          pMVar42 = (Mem *)((int)&pMVar42->i + 4);
          pMVar43 = (Mem *)((int)&pMVar43->i + 4);
        }
        if ((pFrom->flags & 0x200) != 0) {
          pFrom->z = pFrom->zShort;
        }
        i = i + 1;
        pFrom = pMVar28;
      } while (i < (int)pVVar45->pPrev);
    }
    pMVar28 = &ts;
    pVVar46 = (Vdbe *)pTos;
    for (iVar33 = 0x10; iVar33 != 0; iVar33 = iVar33 + -1) {
      pVVar46->db = *(sqlite3 **)&pMVar28->i;
      pMVar28 = (Mem *)((int)&pMVar28->i + 4);
      pVVar46 = (Vdbe *)&pVVar46->pPrev;
    }
    if ((pTos->flags & 0x200) != 0) {
      pTos->z = pTos->zShort;
    }
    break;
  case 0x68:
                    /* Unresolved local var: Cursor * pC@[DW_OP_reg2(EDX)] */
    p->apCsr[(int)pVVar45->pPrev]->nField = *(int *)&((Mem *)&pVVar45->pNext)->i;
    break;
  case 0x6a:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Btree * pBt@[DW_OP_reg0(EAX)] */
    pBVar8 = (Btree *)db_00->pPrev->returnStack[(int)pVVar45->pPrev * 6 + -0x23];
    if (pBVar8 != (Btree *)0x0) {
      rc = sqlite3BtreeBeginTrans(pBVar8,*(int *)&((Mem *)&pVVar45->pNext)->i);
      if (rc == 5) {
        p->pc = pc;
        p->rc = 5;
        goto LAB_000518a8;
      }
      if (rc != 0) {
        if (rc != 8) goto LAB_0004d60e;
      }
    }
    break;
  case 0x6b:
                    /* Unresolved local var: int nArg@[DW_OP_reg7(EDI)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    psVar9 = pCVar26->pVtabCursor->pVtab->pModule;
    pVVar46 = *(Vdbe **)&pTos[-1].i;
    if (psVar9->xFilter !=
        (_func_int_sqlite3_vtab_cursor_ptr_int_char_ptr_int_sqlite3_value_ptr_ptr *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)] */
      ppsVar10 = p->apArg;
      iVar33 = 0;
      if (0 < (int)pVVar46) {
        iVar21 = (int)pVVar46 * -0x40;
        do {
          ppsVar10[iVar33] = (Mem *)(pTos[-1].zShort + iVar21 + -0x20);
          iVar33 = iVar33 + 1;
          _storeTypeInfo((Mem *)(pTos[-1].zShort + iVar21 + -0x20));
          iVar21 = iVar21 + 0x40;
        } while (iVar33 < (int)pVVar46);
      }
      iVar33 = sqlite3SafetyOff((sqlite3 *)db_00);
      if (iVar33 == 0) {
        p->inVtabMethod = '\x01';
        rc = (*psVar9->xFilter)(pCVar26->pVtabCursor,(int)pTos->i,(char *)pVVar45->trace,
                                (int)pVVar46,ppsVar10);
        p->inVtabMethod = '\0';
        if (rc == 0) {
          res_2 = (*psVar9->xEof)(pCVar26->pVtabCursor);
        }
        iVar33 = sqlite3SafetyOn((sqlite3 *)db_00);
        if (iVar33 == 0) {
          if (res_2 != 0) {
            pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
          }
          goto LAB_0004d5a5;
        }
      }
      goto LAB_0004e966;
    }
LAB_0004d5a5:
    popStack(&pTos,(int)((int)&pVVar46->db + 2));
    break;
  case 0x6c:
    p->inVtabMethod = '\x02';
    rc = sqlite3VtabCallDestroy((sqlite3 *)db_00,(int)pVVar45->pPrev,(char *)pVVar45->trace);
    p->inVtabMethod = '\0';
    break;
  case 0x6d:
                    /* Unresolved local var: Context * pContext@[DW_OP_reg3(EBX)] */
    iVar33 = p->contextStackTop + -1;
    p->contextStackTop = iVar33;
    pCVar27 = p->contextStack + iVar33;
    piVar25 = *(int **)((int)&pCVar27->lastRowid + 4);
    db_00->nLabelAlloc = (int)pCVar27->lastRowid;
    p->nChange = pCVar27->nChange;
    db_00->aLabel = piVar25;
    sqlite3VdbeFifoClear(&p->sFifo);
    (p->sFifo).nEntry = (pCVar27->sFifo).nEntry;
    (p->sFifo).pFirst = (pCVar27->sFifo).pFirst;
    (p->sFifo).pLast = (pCVar27->sFifo).pLast;
    pVVar46 = p;
    break;
  case 0x6f:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg6(ESI)]
                       Unresolved local var: BtCursor * pCrsr@[DW_OP_reg3(EBX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pBVar7 = pCVar26->pCursor;
    if (pBVar7 != (BtCursor *)0x0) {
                    /* Unresolved local var: int nKey@[DW_OP_reg0(EAX)]
                       Unresolved local var: char * zKey@[???] */
      rc = sqlite3BtreeInsert(pBVar7,pTos->z,(longlong)pTos->n,"",0);
      pCVar26->cacheStatus = 0;
    }
    local_378 = pTos;
    if ((pTos->flags & 0x40) != 0) {
      sqlite3VdbeMemRelease(pTos);
      local_378 = pTos;
      pVVar46 = (Vdbe *)pTos;
    }
    pTos = local_378 + -1;
    break;
  case 0x71:
                    /* Unresolved local var: Mem * pNos@[???]
                       Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg3(EBX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    if ((pCVar26->pCursor != (BtCursor *)0x0) || (pVVar46 = pVVar45, pCVar26->pseudoTable != '\0'))
    {
                    /* Unresolved local var: i64 iKey@[???] */
      uVar36 = *(uint *)&((Mem *)&pVVar45->pNext)->i;
      pMVar28 = pTos + -1;
      uVar56 = (undefined4)pMVar28->i;
      pVVar20 = *(Vdbe **)((int)&pTos[-1].i + 4);
      sVar16 = pMVar28->i;
      iVar51 = pMVar28->i;
      if ((uVar36 & 1) != 0) {
        p->nChange = p->nChange + 1;
        uVar36 = *(uint *)&((Mem *)&pVVar45->pNext)->i;
      }
      if ((uVar36 & 2) != 0) {
        db_00->nLabelAlloc = uVar56;
        db_00->aLabel = (int *)pVVar20;
      }
      pVVar46 = pVVar20;
      if (pCVar26->nextRowidValid != '\0') {
        pVVar46 = *(Vdbe **)((int)&pTos[-1].i + 4);
        iVar33 = *(int *)((int)&pCVar26->nextRowid + 4);
        if ((iVar33 <= (int)pVVar46) &&
           ((iVar33 < (int)pVVar46 || ((uint)pCVar26->nextRowid <= (uint)pTos[-1].i)))) {
          pCVar26->nextRowidValid = '\0';
        }
      }
      if ((pTos->flags & 1) != 0) {
        pTos->z = (char *)0x0;
        pTos->n = 0;
      }
      if (pCVar26->pseudoTable == '\0') {
        rc = sqlite3BtreeInsert(pCVar26->pCursor,(void *)0x0,iVar51,pTos->z,pTos->n);
      }
      else {
        sqlite3FreeX(pCVar26->pData);
        *(Vdbe **)((int)&pCVar26->iKey + 4) = pVVar20;
        *(undefined4 *)&pCVar26->iKey = uVar56;
        iVar33 = pTos->n;
        uVar18 = pTos->flags;
        pCVar26->nData = iVar33;
        if ((uVar18 & 0x40) == 0) {
          pcVar22 = sqlite3MallocRaw(iVar33 + 2,1);
          pCVar26->pData = pcVar22;
          pVVar20 = (Vdbe *)0x0;
          if (pcVar22 == (char *)0x0) goto LAB_0004c9a9;
          memcpy(pcVar22,pTos->z,pCVar26->nData);
          pCVar26->pData[pCVar26->nData] = '\0';
          pCVar26->pData[pCVar26->nData + 1] = '\0';
        }
        else {
          pCVar26->pData = pTos->z;
          pTos->flags = 1;
        }
        pCVar26->nullRow = '\0';
      }
      pCVar26->rowidIsValid = '\0';
      pCVar26->deferredMoveto = '\0';
      pCVar26->cacheStatus = 0;
      if (rc == 0) {
        if ((_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)db_00->pc !=
            (_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)0x0) {
          pVVar46 = (Vdbe *)0x0;
          if (pVVar45->trace != (FILE *)0x0) {
                    /* Unresolved local var: char * zDb@[???]
                       Unresolved local var: char * zTbl@[???]
                       Unresolved local var: int op@[DW_OP_reg0(EAX)] */
            (*(_func_void_void_ptr_int_char_ptr_char_ptr_sqlite_int64 *)db_00->pc)
                      (db_00->contextStack,
                       (-(uint)((*(uint *)&((Mem *)&pVVar45->pNext)->i >> 2 & 1) == 0) & 0xfffffffb)
                       + 0x17,(char *)db_00->pPrev->returnStack[pCVar26->iDb * 6 + -0x24],
                       (char *)pVVar45->trace,sVar16);
            pVVar46 = db_00;
          }
        }
      }
    }
    popStack(&pTos,2);
    break;
  case 0x72:
                    /* Unresolved local var: Vdbe * pVdbe@[DW_OP_reg2(EDX)]
                       Unresolved local var: int iCnt@[DW_OP_reg1(ECX)] */
    pVVar20 = (Vdbe *)db_00->magic;
    iVar33 = 0;
    if (pVVar20 != (Vdbe *)0x0) {
      do {
        if ((pVVar20->magic == -0x420df25d) && (pVVar20->inVtabMethod < 2)) {
          iVar33 = iVar33 + (uint)((uint)pVVar20->pc < 0x80000000);
        }
        pVVar20 = pVVar20->pNext;
      } while (pVVar20 != (Vdbe *)0x0);
      rc = 6;
      if (1 < iVar33) break;
    }
    rc = sqlite3BtreeDropTable
                   ((Btree *)db_00->pPrev->returnStack
                             [*(int *)&((Mem *)&pVVar45->pNext)->i * 6 + -0x23],(int)pVVar45->pPrev,
                    &iMoved);
    pMVar28 = pTos + 1;
    pTos[1].flags = 4;
    *(int *)&pTos[1].i = iMoved;
    *(int *)((int)&pTos[1].i + 4) = iMoved >> 0x1f;
    pVVar46 = pVVar45;
    pTos = pMVar28;
    if ((rc == 0) && (iMoved != 0)) {
      sqlite3RootPageMoved
                ((Db *)(db_00->pPrev->returnStack + *(int *)&((Mem *)&pVVar45->pNext)->i * 6 + -0x24
                       ),iMoved,(int)pVVar45->pPrev);
    }
    break;
  case 0x73:
    rc = sqlite3BtreeGetMeta((Btree *)db_00->pPrev->returnStack[(int)pVVar45->pPrev * 6 + -0x23],
                             *(int *)&((Mem *)&pVVar45->pNext)->i + 1,(u32 *)&iMeta);
    *(int *)&pTos[1].i = iMeta;
    *(int *)((int)&pTos[1].i + 4) = iMeta >> 0x1f;
    pTos[1].flags = 4;
    pVVar46 = db_00;
    pTos = pTos + 1;
    break;
  case 0x74:
                    /* Unresolved local var: i64 v@[DW_OP_reg3(EBX); DW_OP_piece: 4;
                       DW_OP_reg4(ESP); DW_OP_piece: 4] */
    applyAffinity(pTos,'c',enc);
    uVar6 = pTos->flags;
    local_378 = pTos;
    if ((uVar6 & 0xc) == 0) {
      if ((uVar6 & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
        local_378 = pTos;
        pVVar46 = (Vdbe *)pTos;
      }
      pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
      pTos = local_378 + -1;
    }
    else {
      if ((uVar6 & 4) == 0) {
        sqlite3VdbeMemRealify(pTos);
        uVar36 = (uint)ROUND(pTos->r);
        iVar33 = (int)uVar36 >> 0x1f;
        if ((double)(longlong)(int)uVar36 < pTos->r) {
          bVar48 = 0xfffffffe < uVar36;
          uVar36 = uVar36 + 1;
          iVar33 = iVar33 + (uint)bVar48;
        }
        if (pVVar45->pPrev != (Vdbe *)0x0) {
          dVar55 = (double)CONCAT44(iVar33,uVar36);
          dVar54 = pTos->r;
          if ((byte)(dVar54 < dVar55 |
                     (byte)((ushort)((ushort)(NAN(dVar54) || NAN(dVar55)) << 10) >> 8) |
                    (byte)((ushort)((ushort)(dVar54 == dVar55) << 0xe) >> 8)) == 0x40)
          goto LAB_0004fd2b;
        }
      }
      else {
        uVar36 = (uint)pTos->i;
        iVar33 = *(int *)((int)&pTos->i + 4);
        if (pVVar45->pPrev != (Vdbe *)0x0) {
LAB_0004fd2b:
          bVar48 = 0xfffffffe < uVar36;
          uVar36 = uVar36 + 1;
          iVar33 = iVar33 + (uint)bVar48;
        }
      }
      if ((pTos->flags & 0x40) != 0) {
        sqlite3VdbeMemRelease(pTos);
      }
      *(uint *)&pTos->i = uVar36;
      *(int *)((int)&pTos->i + 4) = iVar33;
      pTos->flags = 4;
      pVVar46 = (Vdbe *)pTos;
    }
    break;
  case 0x75:
                    /* Unresolved local var: int iDb@[???] */
    sqlite3AnalysisLoad((sqlite3 *)db_00,(int)pVVar45->pPrev);
    break;
  case 0x77:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Mem * pMem@[???] */
    pVVar46 = pVVar45;
    if (*(int *)((int)&p->aMem[(int)pVVar45->pPrev].i + 4) == 0 &&
        (int)p->aMem[(int)pVVar45->pPrev].i == 0) {
      pc = *(int *)&((Mem *)&pVVar45->pNext)->i + -1;
    }
    break;
  case 0x78:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pCx@[DW_OP_reg2(EDX)] */
    pCVar26 = allocateCursor(p,(int)pVVar45->pPrev,-1);
    pVVar20 = (Vdbe *)0x0;
    if (pCVar26 == (Cursor *)0x0) goto LAB_000506e8;
    pCVar26->nullRow = '\x01';
    pCVar26->pseudoTable = '\x01';
    pCVar26->pIncrKey = &pCVar26->bogusIncrKey;
    pCVar26->isTable = '\x01';
    pCVar26->isIndex = '\0';
    break;
  case 0x79:
                    /* Unresolved local var: int i@[DW_OP_reg2(EDX)]
                       Unresolved local var: Cursor * pCx@[DW_OP_reg3(EBX)] */
    pCVar26 = allocateCursor(p,(int)pVVar45->pPrev,-1);
    if (pCVar26 == (Cursor *)0x0) {
LAB_0004e16b:
      pVVar20 = p;
      goto LAB_0004c9a9;
    }
    pCVar26->nullRow = '\x01';
    rc = sqlite3BtreeFactory((sqlite3 *)db_00,(char *)0x0,1,500,&pCVar26->pBt);
    if (rc == 0) {
      rc = sqlite3BtreeBeginTrans(pCVar26->pBt,1);
      if (rc == 0) {
        if (pVVar45->trace == (FILE *)0x0) {
          rc = sqlite3BtreeCursor(pCVar26->pBt,1,1,
                                  (_func_int_void_ptr_int_void_ptr_int_void_ptr *)0x0,(void *)0x0,
                                  &pCVar26->pCursor);
          pCVar26->isTable = '\x01';
          pCVar26->pIncrKey = &pCVar26->bogusIncrKey;
        }
        else {
          rc = sqlite3BtreeCreateTable(pCVar26->pBt,&pgno_1,2);
          if (rc == 0) {
            rc = sqlite3BtreeCursor(pCVar26->pBt,pgno_1,1,sqlite3VdbeRecordCompare,pVVar45->trace,
                                    &pCVar26->pCursor);
            pFVar23 = pVVar45->trace;
            pDVar13 = p->db->aDb;
            pCVar26->pKeyInfo = (KeyInfo *)pFVar23;
            *(u8 *)&pFVar23->_flags = pDVar13->pSchema->enc;
            pCVar26->pIncrKey = &pCVar26->pKeyInfo->incrKey;
            pCVar26->isTable = '\0';
            pVVar46 = p;
          }
          else {
            pCVar26->isTable = '\0';
          }
        }
      }
    }
    pCVar26->nField = *(int *)&((Mem *)&pVVar45->pNext)->i;
    pCVar26->isIndex = pCVar26->isTable == '\0';
    break;
  case 0x7a:
    pTos[1].flags = 1;
    pTos[1].n = 0;
    pTos = pTos + 1;
    break;
  case 0x7b:
    goto switchD_0004c657_caseD_7b;
  case 0x7c:
    rc = sqlite3VdbeMemMove(p->aMem + (int)pVVar45->pPrev,pTos);
    pTos = pTos + -1;
    if (*(int *)&((Mem *)&pVVar45->pNext)->i == 0) goto switchD_0004c657_caseD_1;
    break;
  case 0x7e:
    pMVar42 = pTos + 1;
    pVVar20 = (Vdbe *)pVVar45->trace;
    pTos[1].z = (char *)pVVar20;
    pTos[1].flags = 0xa2;
    uVar36 = 0xffffffff;
    do {
      pVVar46 = pVVar20;
      if (uVar36 == 0) break;
      uVar36 = uVar36 - 1;
      pVVar46 = (Vdbe *)((int)&pVVar20->db + 1);
      ppsVar17 = &pVVar20->db;
      pVVar20 = pVVar46;
    } while (*(char *)ppsVar17 != '\0');
    pTos[1].enc = '\x01';
    pTos[1].n = ~uVar36 - 1;
    pTos = pMVar42;
    dVar54 = sqlite3VdbeRealValue(pMVar42);
    pMVar28[1].r = dVar54;
    pTos->flags = pTos->flags | 8;
    sqlite3VdbeChangeEncoding(pTos,(uint)enc);
    break;
  case 0x7f:
    pFVar23 = pVVar45->trace;
    *(undefined1 *)&pVVar45->db = 0x7b;
    uVar36 = 0xffffffff;
    pFVar44 = pFVar23;
    do {
      if (uVar36 == 0) break;
      uVar36 = uVar36 - 1;
      piVar25 = &pFVar44->_flags;
      pFVar44 = (FILE *)((int)&pFVar44->_flags + 1);
    } while ((char)*piVar25 != '\0');
    pVVar20 = (Vdbe *)(~uVar36 - 1 >> 1);
    pVVar45->pPrev = pVVar20;
    if (pVVar20 == (Vdbe *)0x0) {
      if ((char *)pVVar45->nOp == (char *)0xffffffff) {
        sqlite3FreeX(pFVar23);
      }
      pVVar45->nOp = -2;
      pVVar45->trace = (FILE *)0x64328;
    }
    else {
                    /* Unresolved local var: char * zBlob@[DW_OP_reg3(EBX)] */
      pFVar23 = sqlite3HexToBlob((char *)pFVar23);
      pVVar20 = (Vdbe *)0x0;
      if (pFVar23 == (FILE *)0x0) goto LAB_000506e8;
      if ((char *)pVVar45->nOp == (char *)0xffffffff) {
        sqlite3FreeX(pVVar45->trace);
      }
      pVVar45->trace = pFVar23;
      pVVar45->nOp = -1;
    }
switchD_0004c657_caseD_7b:
    pTos = pTos + 1;
    sqlite3VdbeMemSetStr
              (pTos,(char *)pVVar45->trace,(int)pVVar45->pPrev,'\0',(_func_void_void_ptr *)0x0);
    pVVar46 = pVVar45;
    break;
  case 0x81:
    rc = sqlite3VtabBegin((sqlite3 *)db_00,(sqlite3_vtab *)pVVar45->trace);
    break;
  case 0x82:
                    /* Unresolved local var: int nArg@[DW_OP_reg7(EDI)] */
    pFVar23 = pVVar45->trace;
    psVar9 = (sqlite3_module *)pFVar23->_flags;
    pVVar46 = *(Vdbe **)&((Mem *)&pVVar45->pNext)->i;
    if (psVar9->xUpdate !=
        (_func_int_sqlite3_vtab_ptr_int_sqlite3_value_ptr_ptr_sqlite_int64_ptr *)0x0) {
                    /* Unresolved local var: int i@[DW_OP_reg6(ESI)]
                       Unresolved local var: Mem * pX@[DW_OP_reg3(EBX)] */
      iVar33 = 0;
      ppsVar10 = p->apArg;
      pMVar28 = pTos + (1 - (int)pVVar46);
      if (0 < (int)pVVar46) {
        do {
          _storeTypeInfo(pMVar28);
          ppsVar10[iVar33] = pMVar28;
          iVar33 = iVar33 + 1;
          pMVar28 = pMVar28 + 1;
        } while (iVar33 < (int)pVVar46);
      }
      iVar33 = sqlite3SafetyOff((sqlite3 *)db_00);
      if (iVar33 == 0) {
        sqlite3VtabLock((sqlite3_vtab *)pFVar23);
        rc = (*psVar9->xUpdate)((sqlite3_vtab *)pFVar23,(int)pVVar46,ppsVar10,&rowid);
        sqlite3VtabUnlock((sqlite3_vtab *)pFVar23);
        iVar33 = sqlite3SafetyOn((sqlite3 *)db_00);
        if (iVar33 == 0) {
          if ((pVVar45->pPrev != (Vdbe *)0x0) && (rc == 0)) {
            db_00->nLabelAlloc = (undefined4)rowid;
            db_00->aLabel = rowid._4_4_;
          }
          goto LAB_0004dbfe;
        }
      }
      goto LAB_0004e966;
    }
    sqlite3SetString(&p->zErrMsg,"read-only table",0,uVar36);
    rc = 1;
LAB_0004dbfe:
    popStack(&pTos,(int)pVVar46);
    break;
  case 0x83:
    rc = sqlite3VtabCallCreate
                   ((sqlite3 *)db_00,(int)pVVar45->pPrev,(char *)pVVar45->trace,&p->zErrMsg);
    break;
  case 0x84:
    rc = sqlite3VdbeMemMove(p->aMem + (int)pVVar45->pPrev,
                            p->aMem + *(int *)&((Mem *)&pVVar45->pNext)->i);
    pVVar46 = p;
    break;
  case 0x85:
    sqlite3VdbeMemSetNull(p->aMem + (int)pVVar45->pPrev);
    pVVar46 = p;
    break;
  case 0x87:
                    /* Unresolved local var: int i@[DW_OP_reg0(EAX)]
                       Unresolved local var: Cursor * pC@[DW_OP_reg0(EAX)] */
    pCVar26 = p->apCsr[(int)pVVar45->pPrev];
    pCVar26->nullRow = '\x01';
    pCVar26->rowidIsValid = '\0';
    pVVar46 = p;
    break;
  case 0x8b:
    uVar6 = pTos->flags;
    if ((uVar6 & 1) == 0) {
      pTos->flags = uVar6 | (ushort)((int)(uVar6 & 0x10) >> 3);
      applyAffinity(pTos,'a',enc);
      pTos->flags = pTos->flags & 0xffe3;
    }
    break;
  case 0x8c:
    pVVar46 = (Vdbe *)pMVar28;
    if ((pTos->flags & 1) == 0) {
      if ((pTos->flags & 0x10) == 0) {
        applyAffinity(pTos,'a',enc);
        pTos->flags = pTos->flags | 0x10;
      }
      pTos->flags = pTos->flags & 0xfff1;
    }
    break;
  case 0x8d:
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemNumerify(pTos);
    }
    break;
  case 0x8e:
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemIntegerify(pTos);
    }
    break;
  case 0x8f:
    if ((pTos->flags & 1) == 0) {
      sqlite3VdbeMemRealify(pTos);
    }
  }
LAB_0004c7ba:
  pc = pc + 1;
  if (rc != 0) goto LAB_0004c7c8;
  goto LAB_0004c5f4;
}



