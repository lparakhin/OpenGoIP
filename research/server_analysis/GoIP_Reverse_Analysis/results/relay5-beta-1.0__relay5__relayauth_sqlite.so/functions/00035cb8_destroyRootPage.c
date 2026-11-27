/* FUNCTION destroyRootPage @ 00035cb8 */

void __regparm2 destroyRootPage(Parse *pParse,int iTable,int iDb)

{
  Vdbe *p;
  char *pcVar1;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg0(EAX)] */
  p = sqlite3GetVdbe(pParse);
  sqlite3VdbeAddOp(p,0x72,iTable,iDb);
  pcVar1 = "sqlite_temp_master";
  if (iDb != 1) {
    pcVar1 = "sqlite_master";
  }
  sqlite3NestedParse(pParse,"UPDATE %Q.%s SET rootpage=%d WHERE #0 AND rootpage=#0",
                     pParse->db->aDb[iDb].zName,pcVar1,iTable);
  return;
}



