/* FUNCTION logsyserr @ 08063836 */

void logsyserr(int param_1,char *param_2,char *param_3,int param_4)

{
  int *piVar1;
  char *param6;
  char local_10c [256];
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    piVar1 = __errno_location();
    param6 = strerror(*piVar1);
    local_c = snprintf(local_10c,0xff,"  SYSERROR: %s(): %s: %d: %s\n",param_2,param_3,param_4,
                       param6);
    log_msg(local_10c,local_c);
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



