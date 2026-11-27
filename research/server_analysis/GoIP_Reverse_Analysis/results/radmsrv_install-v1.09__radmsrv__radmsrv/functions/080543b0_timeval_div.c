/* FUNCTION timeval_div @ 080543b0 */

void timeval_div(timeval *apst_time,int ai_div)

{
  int iVar1;
  
                    /* Unresolved local var: int li_temp@[???] */
  if (ai_div != 0) {
    iVar1 = apst_time->tv_sec;
    apst_time->tv_sec = iVar1 / ai_div;
    apst_time->tv_usec = ((iVar1 % ai_div) * 1000000 + apst_time->tv_usec) / ai_div;
  }
  return;
}



