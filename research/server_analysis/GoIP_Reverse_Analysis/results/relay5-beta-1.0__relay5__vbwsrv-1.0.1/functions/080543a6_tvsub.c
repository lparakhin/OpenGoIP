/* FUNCTION tvsub @ 080543a6 */

void tvsub(timeval t1,timeval t2,timeval *res)

{
  res->tv_usec = t1.tv_usec - t2.tv_usec;
  if (res->tv_usec < 0) {
    res->tv_usec = res->tv_usec + 1000000;
    t1.tv_sec = t1.tv_sec + -1;
  }
  res->tv_sec = t1.tv_sec - t2.tv_sec;
  return;
}



