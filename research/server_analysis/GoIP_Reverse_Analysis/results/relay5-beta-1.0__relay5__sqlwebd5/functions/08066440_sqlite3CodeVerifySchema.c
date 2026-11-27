/* FUNCTION sqlite3CodeVerifySchema @ 08066440 */

void sqlite3CodeVerifySchema(Parse *pParse,int32_t iDb)

{
  sqlite3 *psVar1;
  Vdbe *p;
  int32_t iVar2;
  uint uVar3;
  
                    /* Unresolved local var: sqlite3 * db@[DW_OP_reg7(EDI)]
                       Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)]
                       Unresolved local var: int32_t mask@[DW_OP_reg2(EDX)] */
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    psVar1 = pParse->db;
    if (pParse->cookieGoto == 0) {
      iVar2 = sqlite3VdbeAddOp(p,0x42,0,0);
      pParse->cookieGoto = iVar2 + 1;
    }
    if (-1 < iDb) {
      uVar3 = 1 << ((byte)iDb & 0x1f);
      if ((uVar3 & pParse->cookieMask) == 0) {
        pParse->cookieMask = pParse->cookieMask | uVar3;
        pParse->cookieValue[iDb] = psVar1->aDb[iDb].schema_cookie;
        if (iDb == 1) {
          sqlite3OpenTempDatabase(pParse);
          return;
        }
      }
    }
  }
  return;
}



