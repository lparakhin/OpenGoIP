/* FUNCTION sqlite3ChangeCookie @ 00035348 */

void sqlite3ChangeCookie(sqlite3 *db,Vdbe *v,int iDb)

{
  sqlite3VdbeAddOp(v,0x30,(db->aDb[iDb].pSchema)->schema_cookie + 1,0);
  sqlite3VdbeAddOp(v,4,iDb,0);
  return;
}



