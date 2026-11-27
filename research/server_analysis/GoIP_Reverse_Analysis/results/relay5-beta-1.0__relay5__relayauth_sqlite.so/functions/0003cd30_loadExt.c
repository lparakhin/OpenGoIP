/* FUNCTION loadExt @ 0003cd30 */

/* WARNING: Unknown calling convention */

void loadExt(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  uchar *zFile;
  sqlite3 *db;
  int iVar1;
  uchar *zProc;
  char *zErrMsg;
  
                    /* Unresolved local var: char * zFile@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zProc@[DW_OP_reg7(EDI)]
                       Unresolved local var: sqlite3 * db@[DW_OP_reg3(EBX)] */
  zFile = sqlite3_value_text(*argv);
  db = sqlite3_user_data(context);
  zProc = (uchar *)0x0;
  zErrMsg = (char *)0x0;
  if (argc == 2) {
    zProc = sqlite3_value_text(argv[1]);
  }
  iVar1 = sqlite3_load_extension(db,(char *)zFile,(char *)zProc,&zErrMsg);
  if (iVar1 == 0) {
    return;
  }
  sqlite3_result_error(context,zErrMsg,-1);
  sqlite3_free(zErrMsg);
  return;
}



