/* FUNCTION ka_timeout @ 0804b1cc */

void ka_timeout(xchanged *xchanged)

{
  xchanged->bottom_alive = 0;
  db_query("update system set bottom_alive=0 ");
  machine_data_init();
  xchanged->init_step = 0;
  return;
}



