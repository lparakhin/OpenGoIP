/* FUNCTION _logger @ 0805302c */

void _logger(int level,char *fmt,...)

{
  int *piVar1;
  undefined1 uStack0000000c;
  char local_41c [1028];
  int local_18;
  size_t local_14;
  undefined1 *local_10;
  
  if (level <= _log_level) {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int errno_save@[???]
                       Unresolved local var: char[1024] buf@[???] */
    piVar1 = __errno_location();
    local_18 = *piVar1;
    local_10 = &uStack0000000c;
    local_14 = vsnprintf(local_41c,0x3ff,fmt,local_10);
    if (0 < (int)local_14) {
      write(_log_fd,local_41c,local_14);
    }
    piVar1 = __errno_location();
    *piVar1 = local_18;
  }
  return;
}



