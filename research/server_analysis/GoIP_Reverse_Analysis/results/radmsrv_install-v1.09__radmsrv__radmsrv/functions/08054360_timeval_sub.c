/* FUNCTION timeval_sub @ 08054360 */

void timeval_sub(timeval *apst_time1,timeval ast_time2)

{
  int iVar1;
  
  iVar1 = apst_time1->tv_sec;
  if ((iVar1 < ast_time2.tv_sec) ||
     ((iVar1 == ast_time2.tv_sec && (apst_time1->tv_usec <= ast_time2.tv_usec)))) {
    apst_time1->tv_sec = 0;
    apst_time1->tv_usec = 0;
  }
  else if (apst_time1->tv_usec < ast_time2.tv_usec) {
    apst_time1->tv_sec = (iVar1 - ast_time2.tv_sec) + -1;
    apst_time1->tv_usec = (apst_time1->tv_usec + 1000000) - ast_time2.tv_usec;
  }
  else {
    apst_time1->tv_usec = apst_time1->tv_usec - ast_time2.tv_usec;
    apst_time1->tv_sec = iVar1 - ast_time2.tv_sec;
  }
  return;
}



