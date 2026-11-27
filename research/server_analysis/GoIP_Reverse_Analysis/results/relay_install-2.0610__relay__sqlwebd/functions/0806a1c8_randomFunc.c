/* FUNCTION randomFunc @ 0806a1c8 */

/* WARNING: Unknown calling convention */

void randomFunc(sqlite3_context *context,int32_t argc,sqlite3_value **argv)

{
  int32_t r;
  
  sqlite3Randomness(4,&r);
  sqlite3_result_int(context,r);
  return;
}



