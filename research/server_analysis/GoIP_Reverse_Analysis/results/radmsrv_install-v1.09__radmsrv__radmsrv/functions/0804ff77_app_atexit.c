/* FUNCTION app_atexit @ 0804ff77 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void app_atexit(void)

{
  int __fd;
  int iVar1;
  
                    /* Unresolved local var: int i@[???] */
  flush_log_msg();
  __fd = 0;
  do {
    fsync(__fd);
    iVar1 = __fd + 1;
    close(__fd);
    __fd = iVar1;
  } while (iVar1 != 0x100);
  return;
}



