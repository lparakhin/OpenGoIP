/* FUNCTION tvsub @ 08053e89 */

void tvsub(timeval t1,timeval t2,timeval *res)

{
  int iVar1;
  
  iVar1 = t1.tv_usec - t2.tv_usec;
  res->tv_usec = iVar1;
  if (iVar1 < 0) {
    t1.tv_sec = t1.tv_sec + -1;
    res->tv_usec = iVar1 + 1000000;
  }
  res->tv_sec = t1.tv_sec - t2.tv_sec;
  return;
}



