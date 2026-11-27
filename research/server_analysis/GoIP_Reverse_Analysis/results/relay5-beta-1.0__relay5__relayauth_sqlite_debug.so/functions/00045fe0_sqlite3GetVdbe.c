/* FUNCTION sqlite3GetVdbe @ 00045fe0 */

Vdbe * sqlite3GetVdbe(Parse *pParse)

{
  Vdbe *pVVar1;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  if (pParse->pVdbe == (Vdbe *)0x0) {
    pVVar1 = sqlite3VdbeCreate(pParse->db);
    pParse->pVdbe = pVVar1;
    return pVVar1;
  }
  return pParse->pVdbe;
}



