/* FUNCTION sqlite3WhereEnd @ 08080130 */

/* WARNING: Unknown calling convention */

void sqlite3WhereEnd(WhereInfo *pWInfo)

{
  u8 uVar1;
  Vdbe *p;
  SrcList *pSVar2;
  Table *pTVar3;
  Index *pIVar4;
  int iVar5;
  int iVar6;
  VdbeOp *pVVar7;
  int32_t iVar8;
  int iVar9;
  short sVar10;
  int32_t *piVar11;
  WhereLevel *pWVar12;
  i16 *local_2c;
  Index *pIdx;
  int32_t last;
  SrcList *pTabList;
  int32_t i;
  Vdbe *v;
  
                    /* Unresolved local var: WhereLevel * pLevel@[DW_OP_reg3(EBX)] */
  p = pWInfo->pParse->pVdbe;
  pSVar2 = pWInfo->pTabList;
  iVar6 = (int)pSVar2->nSrc;
  i = iVar6 + -1;
  if (-1 < i) {
    local_2c = &pSVar2->a[iVar6 + -1].iCursor;
    pWVar12 = pWInfo->a + iVar6 + -1;
    do {
      sqlite3VdbeResolveLabel(p,pWVar12->cont);
      if (pWVar12->op != 0x61) {
        sqlite3VdbeAddOp(p,pWVar12->op,pWVar12->p1,pWVar12->p2);
      }
      sqlite3VdbeResolveLabel(p,pWVar12->brk);
      iVar6 = pWVar12->nIn;
      if (iVar6 != 0) {
                    /* Unresolved local var: int32_t * a@[DW_OP_reg3(EBX)]
                       Unresolved local var: int32_t j@[DW_OP_reg6(ESI)] */
        piVar11 = pWVar12->aInLoop + iVar6 * 3 + -3;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          sqlite3VdbeAddOp(p,*piVar11,piVar11[1],piVar11[2]);
          piVar11 = piVar11 + -3;
        }
        sqlite3FreeX(pWVar12->aInLoop);
      }
      if (pWVar12->iLeftJoin != 0) {
                    /* Unresolved local var: int32_t addr@[DW_OP_reg3(EBX)] */
        iVar8 = sqlite3VdbeAddOp(p,0x47,pWVar12->iLeftJoin,0);
        sqlite3VdbeAddOp(p,0x13,(int)*local_2c,0);
        if (-1 < pWVar12->iIdxCur) {
          sqlite3VdbeAddOp(p,0x13,pWVar12->iIdxCur,0);
        }
        sqlite3VdbeAddOp(p,0x42,0,pWVar12->top);
        sqlite3VdbeJumpHere(p,iVar8);
      }
      local_2c = local_2c + -0x12;
      pWVar12 = pWVar12 + -1;
      i = i + -1;
    } while (-1 < i);
  }
  sqlite3VdbeResolveLabel(p,pWInfo->iBreak);
  sVar10 = pSVar2->nSrc;
  pWVar12 = pWInfo->a;
  i = 0;
  if (0 < sVar10) {
    do {
                    /* Unresolved local var: SrcList_item * pTabItem@[DW_OP_reg2(EDX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)] */
      pTVar3 = pSVar2->a[pWVar12->iFrom].pTab;
      if ((pTVar3->isTransient == '\0') && (pTVar3->pSelect == (Select *)0x0)) {
        if ((pWVar12->flags & 0x800) == 0) {
          sqlite3VdbeAddOp(p,0x65,(int)pSVar2->a[pWVar12->iFrom].iCursor,0);
        }
        if (pWVar12->pIdx != (Index *)0x0) {
          sqlite3VdbeAddOp(p,0x65,pWVar12->iIdxCur,0);
        }
        if ((pWVar12->flags & 0x800) == 0) {
          sVar10 = pSVar2->nSrc;
        }
        else {
                    /* Unresolved local var: int32_t i@[DW_OP_reg2(EDX)]
                       Unresolved local var: int32_t j@[DW_OP_reg0(EAX)]
                       Unresolved local var: VdbeOp * pOp@[DW_OP_reg6(ESI)] */
          pIVar4 = pWVar12->pIdx;
          pVVar7 = sqlite3VdbeGetOp(p,pWInfo->iTop);
          iVar8 = sqlite3VdbeCurrentAddr(p);
          iVar6 = pWInfo->iTop;
          if (iVar6 < iVar8) {
            do {
              if (pVVar7->p1 == pWVar12->iTabCur) {
                uVar1 = pVVar7->opcode;
                if (uVar1 == '`') {
                  pVVar7->p1 = pWVar12->iIdxCur;
                  iVar5 = pIVar4->nColumn;
                  iVar9 = 0;
                  if (0 < iVar5) {
                    do {
                      if (pVVar7->p2 == pIVar4->aiColumn[iVar9]) {
                        pVVar7->p2 = iVar9;
                        break;
                      }
                      iVar9 = iVar9 + 1;
                    } while (iVar9 < iVar5);
                  }
                }
                else if (uVar1 == '<') {
                  pVVar7->p1 = pWVar12->iIdxCur;
                  pVVar7->opcode = 'Q';
                }
                else if (uVar1 == '\x13') {
                  pVVar7->opcode = 'a';
                }
              }
              iVar6 = iVar6 + 1;
              pVVar7 = pVVar7 + 1;
            } while (iVar6 < iVar8);
            sVar10 = pSVar2->nSrc;
          }
          else {
            sVar10 = pSVar2->nSrc;
          }
        }
      }
      i = i + 1;
      pWVar12 = pWVar12 + 1;
    } while (i < sVar10);
  }
  sqlite3FreeX(pWInfo);
  return;
}



