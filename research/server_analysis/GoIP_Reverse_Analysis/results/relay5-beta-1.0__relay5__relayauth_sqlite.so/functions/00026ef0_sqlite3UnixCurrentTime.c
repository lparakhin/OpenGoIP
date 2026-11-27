/* FUNCTION sqlite3UnixCurrentTime @ 00026ef0 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int sqlite3UnixCurrentTime(double *prNow)

{
  timeval sNow;
  timezone sTz;
  
  gettimeofday((timeval *)&sNow,(__timezone_ptr_t)&sTz);
  *prNow = (double)((float)sNow.tv_usec / _DAT_0005d244 +
                   (float)sNow.tv_sec / _DAT_0005d23c + _DAT_0005d240);
  return 0;
}



