/* FUNCTION relay_conn_schedule_read @ 0804b6e0 */

void relay_conn_schedule_read(relay_conn *rconn)

{
  ssize_t sVar1;
  
                    /* Unresolved local var: int res@[???] */
  sVar1 = recv(rconn->sock,rconn->pos + rconn->count,rconn->remain,0x40);
  if (0 < sVar1) {
    rconn->count = rconn->count + sVar1;
    rconn->remain = rconn->remain - sVar1;
    if (rconn->remain == 0) {
      (*rconn->proc)(rconn);
      return;
    }
  }
  rconn->state = 1;
  return;
}



