/* FUNCTION tvcmp @ 08054348 */

int tvcmp(timeval tv1,timeval tv2)

{
  int local_8;
  
  if (tv2.tv_sec < tv1.tv_sec) {
    local_8 = 1;
  }
  else if (tv1.tv_sec < tv2.tv_sec) {
    local_8 = -1;
  }
  else if (tv2.tv_usec < tv1.tv_usec) {
    local_8 = 1;
  }
  else if (tv1.tv_usec < tv2.tv_usec) {
    local_8 = -1;
  }
  else {
    local_8 = 0;
  }
  return local_8;
}



