/* FUNCTION sqlite3_create_collation16 @ 00025d60 */

int sqlite3_create_collation16
              (sqlite3 *db,char *zName,int enc,void *pCtx,
              _func_int_void_ptr_int_void_ptr_int_void_ptr *xCompare)

{
  char *zName_00;
  int iVar1;
  int rc;
  int enc_local;
  sqlite3 *db_local;
  
                    /* Unresolved local var: char * zName8@[DW_OP_reg3(EBX)] */
  rc = 0;
  zName_00 = sqlite3utf16to8(zName,-1);
  if (zName_00 != (char *)0x0) {
    rc = createCollation(db,zName_00,enc,pCtx,xCompare);
    sqlite3FreeX(zName_00);
  }
  iVar1 = sqlite3ApiExit(db,rc);
  return iVar1;
}



