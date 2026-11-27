/* FUNCTION timeFunc @ 00057d8c */

void timeFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  char zBuf [100];
  DateTime x;
  
  iVar1 = isDate(argc,argv,&x);
  if (iVar1 == 0) {
    computeHMS(&x);
    sprintf(zBuf,"%02d:%02d:%02d",x.h,x.m,(int)ROUND(x.s));
    sqlite3_result_text(context,zBuf,-1,(_func_void_void_ptr *)0xffffffff);
    return;
  }
  return;
}



