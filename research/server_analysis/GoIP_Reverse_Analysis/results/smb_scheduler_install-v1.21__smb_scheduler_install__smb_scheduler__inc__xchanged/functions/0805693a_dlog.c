/* FUNCTION dlog @ 0805693a */

void dlog(int param_1,char *param_2,char *param_3,int param_4,char *param_5,undefined1 param_6)

{
  int *piVar1;
  char local_23c [300];
  char local_110 [255];
  undefined1 local_11;
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_10 = &param_6;
    vsnprintf(local_110,0xff,param_5,local_10);
    local_11 = 0;
    local_c = snprintf(local_23c,299,"  %s(): %s: %d: %s\n",param_2,param_3,param_4,local_110);
    if (0 < local_c) {
      log_msg(local_23c,local_c);
    }
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



