/* FUNCTION _logger @ 08054c50 */

void _logger(int level,char *fmt,...)

{
  int *piVar1;
  undefined1 uStack0000000c;
  char local_410 [1024];
  undefined1 *local_10;
  size_t local_c;
  int local_8;
  
  if (level <= _log_level) {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int errno_save@[???]
                       Unresolved local var: char[1024] buf@[???] */
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_10 = &uStack0000000c;
    local_c = vsnprintf(local_410,0x3ff,fmt,local_10);
    if (0 < (int)local_c) {
      write(_log_fd,local_410,local_c);
    }
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



