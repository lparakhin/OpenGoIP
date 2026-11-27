/* FUNCTION loadAnalysis @ 08081150 */

/* WARNING: Unknown calling convention */

void loadAnalysis(Parse *pParse,int32_t iDb)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  p = sqlite3GetVdbe(pParse);
  sqlite3VdbeAddOp(p,0x23,iDb,0);
  return;
}



