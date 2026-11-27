/* FUNCTION sqlite3OpenMasterTable @ 08063798 */

void sqlite3OpenMasterTable(Vdbe *v,int32_t iDb)

{
  sqlite3VdbeAddOp(v,0x27,iDb,0);
  sqlite3VdbeAddOp(v,0x15,0,1);
  sqlite3VdbeAddOp(v,0x10,0,5);
  return;
}



