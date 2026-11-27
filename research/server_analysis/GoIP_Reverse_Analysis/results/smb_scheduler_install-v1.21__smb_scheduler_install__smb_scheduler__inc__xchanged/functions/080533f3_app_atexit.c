/* FUNCTION app_atexit @ 080533f3 */

void app_atexit(void)

{
  int local_8;
  
  dlog(0,"app_atexit","app.c",0x17d,"exiting ...");
  flush_log_msg();
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
    fsync(local_8);
    close(local_8);
  }
  return;
}



