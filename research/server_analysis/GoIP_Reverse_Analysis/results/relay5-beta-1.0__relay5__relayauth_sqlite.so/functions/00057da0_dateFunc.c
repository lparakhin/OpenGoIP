/* FUNCTION dateFunc @ 00057da0 */

void dateFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  char zBuf [100];
  DateTime x;
  
  iVar1 = isDate(argc,argv,&x);
  if (iVar1 == 0) {
    computeYMD(&x);
    sprintf(zBuf,"%04d-%02d-%02d",x.Y,x.M,x.D);
    sqlite3_result_text(context,zBuf,-1,(_func_void_void_ptr *)0xffffffff);
    return;
  }
  return;
}



