/* FUNCTION checkpoint @ 0805f31f */

void checkpoint(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_10c [264];
  
  if (loglevel <= param_1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    iVar3 = snprintf(local_10c,0xff,"  CHECKPOINT: %s(): %s: %d\n",param_2,param_3,param_4);
    log_msg(local_10c,iVar3);
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



