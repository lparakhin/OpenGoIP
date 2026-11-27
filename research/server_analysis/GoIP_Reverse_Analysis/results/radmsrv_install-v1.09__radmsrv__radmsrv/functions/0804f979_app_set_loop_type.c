/* FUNCTION app_set_loop_type @ 0804f979 */

int app_set_loop_type(int type,void *arg)

{
  if (type == 0) {
    app_loop_type = 0;
  }
  else {
    if (type != 1) {
      return -1;
    }
    app_loop_type = 1;
    if (arg == (void *)0x0) {
      app_loop_type = 1;
      return 0;
    }
    app_loop_inval = *(int *)arg;
  }
  return 0;
}



