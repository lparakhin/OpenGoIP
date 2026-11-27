/* FUNCTION loadAnalysis @ 00055cd4 */

void __regparm3 loadAnalysis(Parse *pParse,int iDb)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  p = sqlite3GetVdbe(pParse);
  sqlite3VdbeAddOp(p,0x75,iDb,0);
  return;
}



