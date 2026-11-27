/* FUNCTION relay_conn_schedule_write @ 0804b786 */

void relay_conn_schedule_write(relay_conn *rconn)

{
  ssize_t sVar1;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = send(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x4040);
  if (0 < sVar1) {
    rconn->count = rconn->count + sVar1;
    rconn->remain = rconn->remain - sVar1;
    if (rconn->remain == 0) {
      (*rconn->proc)(rconn);
      return;
    }
  }
  rconn->state = 2;
  return;
}



