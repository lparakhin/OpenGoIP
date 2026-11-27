/* FUNCTION logsyserr @ 08052e0d */

void logsyserr(int level,char *func,char *file,int line)

{
  int iVar1;
  int *piVar2;
  char *param6;
  int len;
  char local_10c [264];
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    piVar2 = __errno_location();
    param6 = strerror(*piVar2);
    len = snprintf(local_10c,0xff,"  SYSERROR: %s(): %s: %d: %s\n",func,file,line,param6);
    log_msg(local_10c,len);
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



