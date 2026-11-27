/* FUNCTION sqlite3OsCurrentTime @ 08057338 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t sqlite3OsCurrentTime(double *prNow)

{
  timeval sNow;
  timezone sTz;
  
  gettimeofday((timeval *)&sNow,(__timezone_ptr_t)&sTz);
  *prNow = (double)sNow.tv_usec / _DAT_0808ae50 +
           (double)sNow.tv_sec / _DAT_0808ae40 + _DAT_0808ae48;
  return 0;
}



