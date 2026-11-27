/* FUNCTION sqlite3WhereEnd @ 00054be4 */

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
  int iVar8;
  int iVar9;
  short sVar10;
  int *piVar11;
  WhereLevel *pWVar12;
  i16 *local_30;
  Index *pIdx;
  int last;
  SrcList *pTabList;
  int i;
  Vdbe *v;
  WhereInfo *pWInfo_local;
  
                    /* Unresolved local var: WhereLevel * pLevel@[DW_OP_reg3(EBX)] */
  p = pWInfo->pParse->pVdbe;
  pSVar2 = pWInfo->pTabList;
  iVar6 = (int)pSVar2->nSrc;
  i = iVar6 + -1;
  if (-1 < i) {
    local_30 = &pSVar2->a[iVar6 + -1].iCursor;
    pWVar12 = pWInfo->a + iVar6 + -1;
    do {
      sqlite3VdbeResolveLabel(p,pWVar12->cont);
      if (pWVar12->op != 0x15) {
        sqlite3VdbeAddOp(p,pWVar12->op,pWVar12->p1,pWVar12->p2);
      }
      sqlite3VdbeResolveLabel(p,pWVar12->brk);
      iVar6 = pWVar12->nIn;
      if (iVar6 != 0) {
                    /* Unresolved local var: int * a@[DW_OP_reg3(EBX)]
                       Unresolved local var: int j@[DW_OP_reg6(ESI)] */
        piVar11 = pWVar12->aInLoop + iVar6 * 2 + -2;
        for (; 0 < iVar6; iVar6 = iVar6 + -1) {
          sqlite3VdbeAddOp(p,0x6e,*piVar11,piVar11[1]);
          sqlite3VdbeJumpHere(p,piVar11[1] + -1);
          piVar11 = piVar11 + -2;
        }
        sqlite3FreeX(pWVar12->aInLoop);
      }
      if (pWVar12->iLeftJoin != 0) {
                    /* Unresolved local var: int addr@[DW_OP_reg3(EBX)] */
        iVar6 = sqlite3VdbeAddOp(p,5,pWVar12->iLeftJoin,0);
        sqlite3VdbeAddOp(p,0x87,(int)*local_30,0);
        if (-1 < pWVar12->iIdxCur) {
          sqlite3VdbeAddOp(p,0x87,pWVar12->iIdxCur,0);
        }
        sqlite3VdbeAddOp(p,0x5f,0,pWVar12->top);
        sqlite3VdbeJumpHere(p,iVar6);
      }
      pWVar12 = pWVar12 + -1;
      local_30 = local_30 + -0x12;
      i = i + -1;
    } while (-1 < i);
  }
  sqlite3VdbeResolveLabel(p,pWInfo->iBreak);
  sVar10 = pSVar2->nSrc;
  pWVar12 = pWInfo->a;
  i = 0;
  if (0 < sVar10) {
    do {
      while( true ) {
                    /* Unresolved local var: SrcList_item * pTabItem@[DW_OP_reg2(EDX)]
                       Unresolved local var: Table * pTab@[DW_OP_reg0(EAX)] */
        pTVar3 = pSVar2->a[pWVar12->iFrom].pTab;
        if ((pTVar3->isEphem == '\0') && (pTVar3->pSelect == (Select *)0x0)) break;
LAB_00054cf0:
        i = i + 1;
        pWVar12 = pWVar12 + 1;
        if (sVar10 <= i) goto LAB_00054d4d;
      }
      if ((pWVar12->flags & 0x800) == 0) {
        sqlite3VdbeAddOp(p,0x1e,(int)pSVar2->a[pWVar12->iFrom].iCursor,0);
      }
      if (pWVar12->pIdx != (Index *)0x0) {
        sqlite3VdbeAddOp(p,0x1e,pWVar12->iIdxCur,0);
      }
      if ((pWVar12->flags & 0x800) != 0) {
                    /* Unresolved local var: int k@[DW_OP_reg2(EDX)]
                       Unresolved local var: int j@[DW_OP_reg0(EAX)]
                       Unresolved local var: VdbeOp * pOp@[DW_OP_reg6(ESI)] */
        pIVar4 = pWVar12->pIdx;
        pVVar7 = sqlite3VdbeGetOp(p,pWInfo->iTop);
        iVar8 = sqlite3VdbeCurrentAddr(p);
        iVar6 = pWInfo->iTop;
        if (iVar6 < iVar8) {
          do {
            while (pVVar7->p1 != pWVar12->iTabCur) {
LAB_00054dfc:
              iVar6 = iVar6 + 1;
              pVVar7 = pVVar7 + 1;
              if (iVar8 <= iVar6) goto LAB_00054e2b;
            }
            uVar1 = pVVar7->opcode;
            if (uVar1 == '\x03') {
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
              goto LAB_00054dfc;
            }
            if (uVar1 == '&') {
              pVVar7->p1 = pWVar12->iIdxCur;
              pVVar7->opcode = '6';
              goto LAB_00054dfc;
            }
            if (uVar1 != 0x87) goto LAB_00054dfc;
            pVVar7->opcode = '\x15';
            iVar6 = iVar6 + 1;
            pVVar7 = pVVar7 + 1;
          } while (iVar6 < iVar8);
LAB_00054e2b:
          sVar10 = pSVar2->nSrc;
        }
        else {
          sVar10 = pSVar2->nSrc;
        }
        goto LAB_00054cf0;
      }
      sVar10 = pSVar2->nSrc;
      i = i + 1;
      pWVar12 = pWVar12 + 1;
    } while (i < sVar10);
  }
LAB_00054d4d:
  whereInfoFree(pWInfo);
  return;
}



