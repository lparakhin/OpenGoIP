/* FUNCTION logsyserr @ 08050cb9 */

void logsyserr(int level,char *func,char *file,int line)

{
  int __errnum;
  int *piVar1;
  char *param6;
  int len;
  char local_110 [256];
  
  if (loglevel <= level) {
                    /* Unresolved local var: char[256] buf@[???]
                       Unresolved local var: int n@[???]
                       Unresolved local var: int save_errno@[???] */
    piVar1 = __errno_location();
    __errnum = *piVar1;
    param6 = strerror(__errnum);
    len = snprintf(local_110,0xff,"  SYSERROR: %s(): %s: %d: %s\n",func,file,line,param6);
    log_msg(local_110,len);
    *piVar1 = __errnum;
  }
  return;
}



