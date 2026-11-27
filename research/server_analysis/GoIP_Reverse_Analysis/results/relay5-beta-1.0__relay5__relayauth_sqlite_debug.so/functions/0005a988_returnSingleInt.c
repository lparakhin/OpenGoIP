/* FUNCTION returnSingleInt @ 0005a988 */

void __regparm2 returnSingleInt(Parse *pParse,char *zLabel,int value)

{
  Vdbe *p;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg6(ESI)] */
  p = sqlite3GetVdbe(pParse);
  sqlite3VdbeAddOp(p,0x30,value,0);
  if (pParse->explain == '\0') {
    sqlite3VdbeSetNumCols(p,1);
    sqlite3VdbeSetColName(p,0,0,zLabel,-2);
    sqlite3VdbeAddOp(p,0x3a,1,0);
    return;
  }
  sqlite3VdbeAddOp(p,0x3a,1,0);
  return;
}



