/* FUNCTION dprint @ 0805f0ff */

void dprint(int param_1,char *param_2,undefined1 param_3)

{
  int *piVar1;
  char local_11c [260];
  int local_18;
  int local_14;
  undefined1 *local_10;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_18 = *piVar1;
    local_10 = &param_3;
    local_14 = vsnprintf(local_11c,0xff,param_2,local_10);
    if (0 < local_14) {
      log_msg(local_11c,local_14);
    }
    piVar1 = __errno_location();
    *piVar1 = local_18;
  }
  return;
}



