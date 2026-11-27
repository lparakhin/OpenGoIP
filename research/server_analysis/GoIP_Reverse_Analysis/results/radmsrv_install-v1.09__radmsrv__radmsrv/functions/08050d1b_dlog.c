/* FUNCTION dlog @ 08050d1b */

void dlog(int level,char *func,char *file,int line,char *fmt,...)

{
  int iVar1;
  int *piVar2;
  int len;
  char cStack00000018;
  char local_240 [300];
  char local_114 [255];
  undefined1 local_15;
  va_list ap;
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: char[300] buf2@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    ap = &cStack00000018;
    vsnprintf(local_114,0xff,fmt,ap);
    local_15 = 0;
    len = snprintf(local_240,299,"  %s(): %s: %d: %s\n",func,file,line,local_114);
    if (0 < len) {
      log_msg(local_240,len);
    }
    *piVar2 = iVar1;
  }
  return;
}



