/* FUNCTION sqlite3GetVdbe @ 080742c4 */

Vdbe * sqlite3GetVdbe(Parse *pParse)

{
  Vdbe *pVVar1;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  pVVar1 = pParse->pVdbe;
  if (pVVar1 == (Vdbe *)0x0) {
    pVVar1 = sqlite3VdbeCreate(pParse->db);
    pParse->pVdbe = pVVar1;
  }
  return pVVar1;
}



