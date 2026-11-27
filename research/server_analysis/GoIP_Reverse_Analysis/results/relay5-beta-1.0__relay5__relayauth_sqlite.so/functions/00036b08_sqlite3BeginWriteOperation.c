/* FUNCTION sqlite3BeginWriteOperation @ 00036b08 */

void sqlite3BeginWriteOperation(Parse *pParse,int setStatement,int iDb)

{
  Vdbe *p;
  int setStatement_local;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg7(EDI)] */
  while( true ) {
    p = sqlite3GetVdbe(pParse);
    if (p == (Vdbe *)0x0) {
      return;
    }
    sqlite3CodeVerifySchema(pParse,iDb);
    pParse->writeMask = pParse->writeMask | 1 << ((byte)iDb & 0x1f);
    if ((setStatement != 0) && (pParse->nested == '\0')) {
      sqlite3VdbeAddOp(p,0x29,iDb,0);
    }
    if (iDb == 1) break;
    if (pParse->db->aDb[1].pBt == (Btree *)0x0) {
      return;
    }
    iDb = 1;
  }
  return;
}



