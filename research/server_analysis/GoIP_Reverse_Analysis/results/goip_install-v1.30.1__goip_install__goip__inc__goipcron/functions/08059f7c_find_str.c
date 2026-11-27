/* FUNCTION find_str @ 08059f7c */

undefined4
find_str(undefined4 param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  char local_110 [256];
  int local_10;
  char *local_c;
  char *local_8;
  
  local_10 = 0;
  memset(local_110,0,0x100);
  local_c = local_110;
  strcpy(local_110,param_2);
  while( true ) {
    local_8 = strchr(local_c,0x7c);
    if (local_8 == (char *)0x0) {
      if ((local_10 == 0) &&
         (iVar1 = check_str(param_1,local_c,param_3,param_4,param_5), iVar1 != 0)) {
        return 1;
      }
      return 0;
    }
    *local_8 = '\0';
    if ((local_c != local_8) &&
       (iVar1 = check_str(param_1,local_c,param_3,param_4,param_5), iVar1 != 0)) break;
    local_c = local_8 + 1;
  }
  return 1;
}



