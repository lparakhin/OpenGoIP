/* FUNCTION sqlite3Vacuum @ 08085ee8 */

/* WARNING: Unknown calling convention */

void sqlite3Vacuum(Parse *pParse,Token *pTableName)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    sqlite3VdbeAddOp(p,0x1b,0,0);
  }
  return;
}



