/* FUNCTION sqlite3FinishCoding @ 00034490 */

void sqlite3FinishCoding(Parse *pParse)

{
  sqlite3 *psVar1;
  int iVar2;
  Vdbe *p;
  Vdbe *p_00;
  uint *puVar3;
  FILE *trace;
  int p1;
  int iVar4;
  uint uVar5;
  bool bVar6;
  bool bVar7;
  Vdbe *pVdbe;
  Vdbe *v;
  sqlite3 *db;
  
  iVar2 = sqlite3MallocFailed();
  if (iVar2 != 0) {
    return;
  }
  if (pParse->nested != '\0') {
    return;
  }
  if (((pParse->pVdbe == (Vdbe *)0x0) && (pParse->rc == 0)) && (pParse->nErr != 0)) {
    pParse->rc = 1;
    return;
  }
  psVar1 = pParse->db;
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    sqlite3VdbeAddOp(p,0x25,0,0);
    if (0 < pParse->cookieGoto) {
                    /* Unresolved local var: u32 mask@[DW_OP_reg7(EDI)]
                       Unresolved local var: int iDb@[DW_OP_reg6(ESI)] */
      sqlite3VdbeJumpHere(p,pParse->cookieGoto + -1);
      iVar2 = psVar1->nDb;
      p1 = 0;
      uVar5 = 1;
      bVar7 = false;
      bVar6 = iVar2 == 0;
      iVar4 = iVar2;
      while (!bVar6 && bVar7 == iVar4 < 0) {
        if ((pParse->cookieMask & uVar5) != 0) {
          sqlite3VdbeAddOp(p,0x6a,p1,(uint)((pParse->writeMask & uVar5) != 0));
          sqlite3VdbeAddOp(p,0x65,p1,pParse->cookieValue[p1]);
          iVar2 = psVar1->nDb;
        }
        p1 = p1 + 1;
        uVar5 = uVar5 << 1;
        bVar7 = SBORROW4(iVar2,p1);
        iVar4 = iVar2 - p1;
        bVar6 = iVar2 == p1;
      }
      if (pParse->pVirtualLock != (Table *)0x0) {
                    /* Unresolved local var: char * vtab@[???] */
        sqlite3VdbeOp3(p,0x81,0,0,(char *)pParse->pVirtualLock->pVtab,-10);
      }
                    /* Unresolved local var: int i@[DW_OP_reg7(EDI)] */
      p_00 = sqlite3GetVdbe(pParse);
      if ((p_00 != (Vdbe *)0x0) && (iVar2 = 0, 0 < pParse->nTableLock)) {
        iVar4 = 0;
        do {
                    /* Unresolved local var: TableLock * p@[DW_OP_reg0(EAX)]
                       Unresolved local var: int p1@[DW_OP_reg2(EDX)] */
          puVar3 = (uint *)((int)&pParse->aTableLock->iDb + iVar4);
          uVar5 = *puVar3;
          if ((char)puVar3[2] != '\0') {
            uVar5 = ~uVar5;
          }
          iVar2 = iVar2 + 1;
          sqlite3VdbeOp3(p_00,0x60,uVar5,puVar3[1],(char *)puVar3[3],-2);
          iVar4 = iVar4 + 0x10;
        } while (iVar2 < pParse->nTableLock);
      }
      sqlite3VdbeAddOp(p,0x5f,0,pParse->cookieGoto);
    }
    sqlite3VdbeOp3(p,0x15,0,0,pParse->zSql,(int)pParse->zTail - (int)pParse->zSql);
    if (((p != (Vdbe *)0x0) && (pParse->nErr == 0)) && (iVar2 = sqlite3MallocFailed(), iVar2 == 0))
    {
                    /* Unresolved local var: FILE * trace@[DW_OP_reg0(EAX)] */
      trace = (FILE *)0x0;
      if ((psVar1->flags & 1) != 0) {
        trace = stdout;
      }
      sqlite3VdbeTrace(p,trace);
      sqlite3VdbeMakeReady(p,pParse->nVar,pParse->nMem + 3,pParse->nTab + 3,(uint)pParse->explain);
      pParse->rc = 0x65;
      pParse->colNamesSet = '\0';
      goto LAB_0003460f;
    }
  }
  if (pParse->rc == 0) {
    pParse->rc = 1;
  }
LAB_0003460f:
  pParse->nTab = 0;
  pParse->nMem = 0;
  pParse->nSet = 0;
  pParse->nVar = 0;
  pParse->cookieMask = 0;
  pParse->cookieGoto = 0;
  return;
}



