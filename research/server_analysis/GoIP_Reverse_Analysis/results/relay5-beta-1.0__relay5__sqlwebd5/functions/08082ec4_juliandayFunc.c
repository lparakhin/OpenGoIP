/* FUNCTION juliandayFunc @ 08082ec4 */

/* WARNING: Unknown calling convention */

void juliandayFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int32_t iVar1;
  DateTime x;
  
  iVar1 = isDate(argc,argv,&x);
  if (iVar1 == 0) {
    computeJD(&x);
    sqlite3_result_double(context,(double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_));
  }
  return;
}



