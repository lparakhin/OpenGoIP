/* FUNCTION sqlite3OpenMasterTable @ 00034d40 */

void sqlite3OpenMasterTable(Parse *p,int iDb)

{
  Vdbe *p_00;
  char *zName;
  
                    /* Unresolved local var: Vdbe * v@[DW_OP_reg3(EBX)] */
  p_00 = sqlite3GetVdbe(p);
  zName = "sqlite_temp_master";
  if (iDb != 1) {
    zName = "sqlite_master";
  }
  sqlite3TableLock(p,iDb,1,'\x01',zName);
  sqlite3VdbeAddOp(p_00,0x30,iDb,0);
  sqlite3VdbeAddOp(p_00,9,0,1);
  sqlite3VdbeAddOp(p_00,0x68,0,5);
  return;
}



