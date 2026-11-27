/* FUNCTION sqlite3CodeVerifySchema @ 00036a88 */

void sqlite3CodeVerifySchema(Parse *pParse,int iDb)

{
  sqlite3 *psVar1;
  Vdbe *p;
  int iVar2;
  uint uVar3;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)]
                       Unresolved local var: int mask@[DW_OP_reg2(EDX)] */
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    psVar1 = pParse->db;
    if (pParse->cookieGoto == 0) {
      iVar2 = sqlite3VdbeAddOp(p,0x5f,0,0);
      pParse->cookieGoto = iVar2 + 1;
    }
    if (-1 < iDb) {
      uVar3 = 1 << ((byte)iDb & 0x1f);
      if ((uVar3 & pParse->cookieMask) == 0) {
        pParse->cookieMask = pParse->cookieMask | uVar3;
        pParse->cookieValue[iDb] = (psVar1->aDb[iDb].pSchema)->schema_cookie;
        if (iDb == 1) {
          sqlite3OpenTempDatabase(pParse);
          return;
        }
      }
    }
  }
  return;
}



