/* FUNCTION sqlite3OsCurrentTime @ 08056e4c */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int32_t sqlite3OsCurrentTime(double *prNow)

{
  timeval sNow;
  timezone sTz;
  
  gettimeofday((timeval *)&sNow,(__timezone_ptr_t)&sTz);
  *prNow = (double)sNow.tv_usec / _DAT_0808a890 +
           (double)sNow.tv_sec / _DAT_0808a880 + _DAT_0808a888;
  return 0;
}



