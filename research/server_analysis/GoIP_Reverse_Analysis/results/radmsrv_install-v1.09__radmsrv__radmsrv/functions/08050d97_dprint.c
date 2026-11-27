/* FUNCTION dprint @ 08050d97 */

void dprint(int level,char *fmt,...)

{
  int iVar1;
  int *piVar2;
  int len;
  char cStack0000000c;
  char local_114 [256];
  va_list ap;
  
  if (loglevel <= level) {
                    /* Unresolved local var: int res@[???]
                       Unresolved local var: int errno_save@[???]
                       Unresolved local var: char[256] buf@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    ap = &cStack0000000c;
    len = vsnprintf(local_114,0xff,fmt,ap);
    if (0 < len) {
      log_msg(local_114,len);
    }
    *piVar2 = iVar1;
  }
  return;
}



