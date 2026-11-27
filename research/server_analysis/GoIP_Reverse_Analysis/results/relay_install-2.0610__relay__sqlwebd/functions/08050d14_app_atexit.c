/* FUNCTION app_atexit @ 08050d14 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void app_atexit(void)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  flush_log_msg();
  for (local_8 = 0; local_8 < 0x100; local_8 = local_8 + 1) {
    fsync(local_8);
    close(local_8);
  }
  return;
}



