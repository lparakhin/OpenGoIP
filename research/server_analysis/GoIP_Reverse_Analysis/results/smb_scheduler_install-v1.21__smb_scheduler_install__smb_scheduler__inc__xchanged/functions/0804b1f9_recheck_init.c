/* FUNCTION recheck_init @ 0804b1f9 */

void recheck_init(xchanged *xchanged)

{
  checkpoint(0,"recheck_init","bottom.c",0x32);
  xchanged->bottom_alive = 0;
  if (xchanged->bottom_alive == 0) {
    xchanged->init_step = 0;
    if (xchanged->res != (DB_RES *)0x0) {
      db_free_result(xchanged->res);
      xchanged->res = (DB_RES *)0x0;
    }
    sendto_init(xchanged);
  }
  return;
}



