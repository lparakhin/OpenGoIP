/* FUNCTION sqlite3BeginWriteOperation @ 08065fdc */

void sqlite3BeginWriteOperation(Parse *pParse,int32_t setStatement,int32_t iDb)

{
  Vdbe *p;
  int32_t setStatement_local;
  
  while( true ) {
    p = sqlite3GetVdbe(pParse);
    if (p == (Vdbe *)0x0) {
      return;
    }
    sqlite3CodeVerifySchema(pParse,iDb);
    pParse->writeMask = pParse->writeMask | 1 << ((byte)iDb & 0x1f);
    if ((setStatement != 0) && (pParse->nested == '\0')) {
      sqlite3VdbeAddOp(p,0x66,iDb,0);
    }
    if (iDb == 1) break;
    if (pParse->db->aDb[1].pBt == (Btree *)0x0) {
      return;
    }
    iDb = 1;
  }
  return;
}



