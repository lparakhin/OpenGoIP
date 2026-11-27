/* FUNCTION juliandayFunc @ 00057cac */

void juliandayFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  int iVar1;
  DateTime x;
  
  iVar1 = isDate(argc,argv,&x);
  if (iVar1 == 0) {
    computeJD(&x);
    sqlite3_result_double(context,(double)CONCAT44(x.rJD._4_4_,x.rJD._0_4_));
    return;
  }
  return;
}



