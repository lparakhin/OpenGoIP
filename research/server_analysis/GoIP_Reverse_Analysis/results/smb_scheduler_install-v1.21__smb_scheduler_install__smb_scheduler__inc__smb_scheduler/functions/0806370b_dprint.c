/* FUNCTION dprint @ 0806370b */

void dprint(int param_1,char *param_2,undefined1 param_3)

{
  int *piVar1;
  char local_110 [256];
  undefined1 *local_10;
  int local_c;
  int local_8;
  
  if (loglevel <= param_1) {
    piVar1 = __errno_location();
    local_8 = *piVar1;
    local_10 = &param_3;
    local_c = vsnprintf(local_110,0xff,param_2,local_10);
    if (0 < local_c) {
      log_msg(local_110,local_c);
    }
    piVar1 = __errno_location();
    *piVar1 = local_8;
  }
  return;
}



