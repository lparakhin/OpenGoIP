/* FUNCTION check_str @ 08059e82 */

bool check_str(char *param_1,char *param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5)

{
  char *pcVar1;
  char *param4;
  char local_10c [256];
  char *local_c;
  
  memset(local_10c,0,0x100);
  local_c = strchr(param_2,0x24);
  if (local_c == (char *)0x0) {
    strcpy(local_10c,param_2);
  }
  else {
    *local_c = '\0';
    param4 = local_c + 1;
    pcVar1 = (char *)gen_num(param_3,param_4,param_5,1);
    sprintf(local_10c,"%s%s%s",param_2,pcVar1,param4);
  }
  printf(local_10c);
  pcVar1 = strstr(param_1,local_10c);
  return pcVar1 != (char *)0x0;
}



