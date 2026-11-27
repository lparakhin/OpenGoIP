/* FUNCTION generateSortTail @ 08072da4 */

void generateSortTail(Parse *pParse,Select *p,Vdbe *v,int32_t nColumn,int32_t eDest,int32_t iParm)

{
  ExprList *pEVar1;
  int32_t p1;
  int32_t p2;
  int32_t iContinue;
  int32_t iVar2;
  uint p2_00;
  uint uVar3;
  int32_t iVar4;
  int32_t iTab;
  int32_t addr;
  int32_t cont;
  int32_t brk;
  int32_t iParm_local;
  int32_t eDest_local;
  int32_t nColumn_local;
  
                    /* Unresolved local var: ExprList * pOrderBy@[DW_OP_reg3(EBX)] */
  p2 = sqlite3VdbeMakeLabel(v);
  iContinue = sqlite3VdbeMakeLabel(v);
  pEVar1 = p->pOrderBy;
  p1 = pEVar1->iECursor;
  iVar2 = sqlite3VdbeAddOp(v,0x25,p1,p2);
  codeLimiter(v,p,iContinue,p2,0);
  sqlite3VdbeAddOp(v,0x60,p1,pEVar1->nExpr + 1);
  switch(eDest) {
  case 4:
  case 9:
    sqlite3VdbeAddOp(v,0x27,p->pEList->nExpr,0);
    sqlite3VdbeAddOp(v,0x69,1,0);
    p2_00 = 0;
    if (0 < nColumn) {
      do {
        uVar3 = p2_00 + 1;
        sqlite3VdbeAddOp(v,0x60,~p2_00,p2_00);
        p2_00 = uVar3;
      } while ((int)uVar3 < nColumn);
    }
    if (eDest == 4) {
      iParm = 0;
      iVar4 = 0x39;
    }
    else {
      nColumn = 0;
      iVar4 = 0x72;
    }
    sqlite3VdbeAddOp(v,iVar4,nColumn,iParm);
    iParm = 2;
    iVar4 = 0x19;
    break;
  case 5:
  case 10:
    sqlite3VdbeAddOp(v,0x6b,iParm,1);
    sqlite3VdbeAddOp(v,0x42,0,p2);
    goto switchD_08072e24_default;
  case 6:
    iVar4 = sqlite3VdbeCurrentAddr(v);
    sqlite3VdbeAddOp(v,0x4a,-1,iVar4 + 3);
    sqlite3VdbeAddOp(v,0x19,1,0);
    iVar4 = sqlite3VdbeCurrentAddr(v);
    sqlite3VdbeAddOp(v,0x42,0,iVar4 + 3);
    sqlite3VdbeOp3(v,0x3f,1,0,"n",-2);
    iParm = iParm & 0xffff;
    iVar4 = 5;
    break;
  case 7:
  case 8:
    sqlite3VdbeAddOp(v,0x2a,iParm,0);
    sqlite3VdbeAddOp(v,0x69,1,0);
    iVar4 = 0x5d;
    break;
  default:
    goto switchD_08072e24_default;
  }
                    /* Unresolved local var: int32_t i@[DW_OP_reg3(EBX)] */
  sqlite3VdbeAddOp(v,iVar4,iParm,0);
switchD_08072e24_default:
  sqlite3VdbeResolveLabel(v,iContinue);
  sqlite3VdbeAddOp(v,0x6c,p1,iVar2 + 1);
  sqlite3VdbeResolveLabel(v,p2);
  return;
}



