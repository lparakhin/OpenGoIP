/* FUNCTION tvcmp @ 080544e0 */

int tvcmp(timeval tv1,timeval tv2)

{
  return (tv1.tv_sec - tv2.tv_sec) * 1000 + (tv1.tv_usec - tv2.tv_usec) / 1000;
}



