/* FUNCTION sqlite3UnixSleep @ 00026e9c */

int sqlite3UnixSleep(int ms)

{
  usleep(ms * 1000);
  return ms;
}



