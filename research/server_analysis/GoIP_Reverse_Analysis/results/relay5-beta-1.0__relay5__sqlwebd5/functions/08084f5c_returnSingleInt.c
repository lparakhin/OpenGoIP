/* FUNCTION returnSingleInt @ 08084f5c */

void returnSingleInt(Parse *pParse,char *zLabel,int32_t value)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)] */
  p = sqlite3GetVdbe(pParse);
  sqlite3VdbeAddOp(p,0x27,value,0);
  if (pParse->explain == '\0') {
    sqlite3VdbeSetNumCols(p,1);
    sqlite3VdbeSetColName(p,0,zLabel,-2);
  }
  sqlite3VdbeAddOp(p,0x39,1,0);
  return;
}



