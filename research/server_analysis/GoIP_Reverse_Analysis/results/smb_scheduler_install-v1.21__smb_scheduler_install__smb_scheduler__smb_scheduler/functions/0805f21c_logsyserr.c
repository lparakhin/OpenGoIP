/* FUNCTION logsyserr @ 0805f21c */

void logsyserr(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  char *param6;
  int iVar3;
  char local_10c [264];
  
  if (loglevel <= param_1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    piVar2 = __errno_location();
    param6 = strerror(*piVar2);
    iVar3 = snprintf(local_10c,0xff,"  SYSERROR: %s(): %s: %d: %s\n",param_2,param_3,param_4,param6)
    ;
    log_msg(local_10c,iVar3);
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



