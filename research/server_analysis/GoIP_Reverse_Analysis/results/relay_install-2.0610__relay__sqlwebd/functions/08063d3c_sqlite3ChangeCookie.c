/* FUNCTION sqlite3ChangeCookie @ 08063d3c */

void sqlite3ChangeCookie(sqlite3 *db,Vdbe *v,int32_t iDb)

{
  sqlite3VdbeAddOp(v,0x27,db->aDb[iDb].schema_cookie + 1,0);
  sqlite3VdbeAddOp(v,0x20,iDb,0);
  return;
}



