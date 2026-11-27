/* FUNCTION likeFunc @ 0806aad4 */

void likeFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  uchar *zPattern;
  uchar *zString;
  compareInfo *pInfo;
  int32_t iVar1;
  uchar *z;
  int32_t escape;
  uchar *zB;
  uchar *zA;
  
  zPattern = sqlite3_value_text(*argv);
  zString = sqlite3_value_text(argv[1]);
  escape = 0;
  if (argc == 3) {
                    /* Unresolved local var: uchar * zEsc@[DW_OP_reg3(EBX)] */
    z = sqlite3_value_text(argv[2]);
    iVar1 = sqlite3utf8CharLen((char *)z,-1);
    if (iVar1 != 1) {
      sqlite3_result_error(context,"ESCAPE expression must be a single character",-1);
      return;
    }
    escape = sqlite3ReadUtf8(z);
  }
  if ((zPattern == (uchar *)0x0) || (zString == (uchar *)0x0)) {
    return;
  }
                    /* Unresolved local var: compareInfo * pInfo@[DW_OP_reg0(EAX)] */
  pInfo = sqlite3_user_data(context);
  iVar1 = patternCompare(zPattern,zString,pInfo,escape);
  sqlite3_result_int(context,iVar1);
  return;
}



