/* FUNCTION dprint @ 08052804 */

void dprint(int level,char *fmt,...)

{
  int *piVar1;
  undefined1 uStack0000000c;
  char local_11c [260];
  int local_18;
  int local_14;
  undefined1 *local_10;
  
  if (loglevel <= level) {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int res@[???]
                       Unresolved local var: int errno_save@[???]
                       Unresolved local var: char[256] buf@[???] */
    piVar1 = __errno_location();
    local_18 = *piVar1;
    local_10 = &uStack0000000c;
    local_14 = vsnprintf(local_11c,0xff,fmt,local_10);
    if (0 < local_14) {
      log_msg(local_11c,local_14);
    }
    piVar1 = __errno_location();
    *piVar1 = local_18;
  }
  return;
}



