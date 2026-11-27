/* FUNCTION sqlite3MinimumFileFormat @ 0003637c */

void sqlite3MinimumFileFormat(Parse *pParse,int iDb,int minFormat)

{
  Vdbe *p;
  int iVar1;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)] */
  p = sqlite3GetVdbe(pParse);
  if (p != (Vdbe *)0x0) {
    sqlite3VdbeAddOp(p,0x73,iDb,1);
    sqlite3VdbeAddOp(p,0x30,minFormat,0);
    iVar1 = sqlite3VdbeCurrentAddr(p);
    sqlite3VdbeAddOp(p,0x49,0,iVar1 + 3);
    sqlite3VdbeAddOp(p,0x30,minFormat,0);
    sqlite3VdbeAddOp(p,4,iDb,1);
  }
  return;
}



