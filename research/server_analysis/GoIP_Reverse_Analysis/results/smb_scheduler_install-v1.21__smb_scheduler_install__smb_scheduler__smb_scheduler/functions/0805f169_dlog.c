/* FUNCTION dlog @ 0805f169 */

void dlog(int param_1,char *param_2,char *param_3,int param_4,char *param_5,undefined1 param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char local_23c [304];
  char local_10c [255];
  undefined1 local_d;
  
  if (loglevel <= param_1) {
    piVar2 = __errno_location();
    iVar1 = *piVar2;
    vsnprintf(local_10c,0xff,param_5,&param_6);
    local_d = 0;
    iVar3 = snprintf(local_23c,299,"  %s(): %s: %d: %s\n",param_2,param_3,param_4,local_10c);
    if (0 < iVar3) {
      log_msg(local_23c,iVar3);
    }
    piVar2 = __errno_location();
    *piVar2 = iVar1;
  }
  return;
}



