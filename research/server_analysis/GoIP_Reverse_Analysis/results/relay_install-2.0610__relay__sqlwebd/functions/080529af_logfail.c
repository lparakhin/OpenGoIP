/* FUNCTION logfail @ 080529af */

void logfail(int level,char *func,char *file,int line)

{
  int iVar1;
  int *piVar2;
  int len;
  char local_10c [264];
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    len = snprintf(local_10c,0xff,"  FAILED: %s(): %s: %d\n",func,file,line);
    log_msg(local_10c,len);
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



