/* FUNCTION sqlite3FinishCoding @ 08062dfc */

void sqlite3FinishCoding(Parse *pParse)

{
  sqlite3 *psVar1;
  Vdbe *p;
  FILE *trace;
  int iVar2;
  int p1;
  uint uVar3;
  Vdbe *v;
  sqlite3 *db;
  
  if (sqlite3_malloc_failed != 0) {
    return;
  }
  if (pParse->nested != '\0') {
    return;
  }
  if (pParse->pVdbe == (Vdbe *)0x0) {
    if (pParse->rc != 0) {
      return;
    }
    if (pParse->nErr == 0) {
      return;
    }
    pParse->rc = 1;
    return;
  }
  psVar1 = pParse->db;
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    sqlite3VdbeAddOp(p,0x1a,0,0);
    if (0 < pParse->cookieGoto) {
                    /* Unresolved local var: u32 mask@[DW_OP_reg7(EDI)]
                       Unresolved local var: int32_t iDb@[DW_OP_reg6(ESI)] */
      sqlite3VdbeJumpHere(p,pParse->cookieGoto + -1);
      iVar2 = psVar1->nDb;
      uVar3 = 1;
      if (0 < iVar2) {
        p1 = 0;
        do {
          if ((uVar3 & pParse->cookieMask) != 0) {
            sqlite3VdbeAddOp(p,0x17,p1,(uint)((uVar3 & pParse->writeMask) != 0));
            sqlite3VdbeAddOp(p,8,p1,pParse->cookieValue[p1]);
            iVar2 = psVar1->nDb;
          }
          p1 = p1 + 1;
          uVar3 = uVar3 << 1;
        } while (p1 < iVar2);
      }
      sqlite3VdbeAddOp(p,0x42,0,pParse->cookieGoto);
    }
    sqlite3VdbeOp3(p,0x61,0,0,pParse->zSql,(int)pParse->zTail - (int)pParse->zSql);
    if ((p != (Vdbe *)0x0) && (pParse->nErr == 0)) {
                    /* Unresolved local var: FILE * trace@[DW_OP_reg0(EAX)] */
      if ((psVar1->flags & 1) == 0) {
        trace = (FILE *)0x0;
      }
      else {
        trace = stdout;
      }
      sqlite3VdbeTrace(p,trace);
      sqlite3VdbeMakeReady(p,pParse->nVar,pParse->nMem + 3,pParse->nTab + 3,(uint)pParse->explain);
      pParse->rc = 0x65;
      pParse->colNamesSet = '\0';
      goto LAB_08062f34;
    }
  }
  if (pParse->rc == 0) {
    pParse->rc = 1;
  }
LAB_08062f34:
  pParse->nTab = 0;
  pParse->nMem = 0;
  pParse->nSet = 0;
  pParse->nVar = 0;
  pParse->cookieMask = 0;
  pParse->cookieGoto = 0;
  return;
}



