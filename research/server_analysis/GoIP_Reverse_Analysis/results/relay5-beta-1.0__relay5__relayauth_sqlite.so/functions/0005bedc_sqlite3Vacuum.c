/* FUNCTION sqlite3Vacuum @ 0005bedc */

/* WARNING: Unknown calling convention */

void sqlite3Vacuum(Parse *pParse)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    sqlite3VdbeAddOp(p,0x4a,0,0);
  }
  return;
}



