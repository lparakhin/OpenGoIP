/* FUNCTION randomFunc @ 0003c5f0 */

/* WARNING: Unknown calling convention */

void randomFunc(sqlite3_context *context,int argc,sqlite3_value **argv)

{
  sqlite_int64 r;
  
  sqlite3Randomness(8,&r);
  if (((r._4_4_ & 0x7fffffff) == 0 && -1 < (int)(uint)r) && ((uint)r & 0x7fffffff) == 0) {
    r._0_4_ = 0;
    r._4_4_ = 0;
  }
  sqlite3_result_int64(context,CONCAT44(r._4_4_,(uint)r));
  return;
}



