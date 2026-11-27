/* FUNCTION dateFunc @ 08083034 */

/* WARNING: Unknown calling convention */

void dateFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int32_t iVar1;
  char zBuf [100];
  DateTime x;
  
  iVar1 = isDate(argc,argv,&x);
  if (iVar1 == 0) {
    computeYMD(&x);
    sprintf(zBuf,"%04d-%02d-%02d",x.Y,x.M,x.D);
    sqlite3_result_text(context,zBuf,-1,(_func_void_void_ptr *)0xffffffff);
  }
  return;
}



