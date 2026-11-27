/* FUNCTION dlog @ 0805286e */

void dlog(int level,char *func,char *file,int line,char *fmt,...)

{
  int iVar1;
  int *piVar2;
  int len;
  undefined1 uStack00000018;
  char local_23c [304];
  char local_10c [255];
  undefined1 local_d;
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: char[300] buf2@[???]
                       Unresolved local var: va_list ap@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    vsnprintf(local_10c,0xff,fmt,&uStack00000018);
    local_d = 0;
    len = snprintf(local_23c,299,"  %s(): %s: %d: %s\n",func,file,line,local_10c);
    if (0 < len) {
      log_msg(local_23c,len);
    }
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



