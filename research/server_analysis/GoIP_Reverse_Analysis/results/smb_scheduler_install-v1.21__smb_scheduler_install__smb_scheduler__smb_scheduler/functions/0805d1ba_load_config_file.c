/* FUNCTION load_config_file @ 0805d1ba */

void load_config_file(int *param_1,char *param_2)

{
  int iVar1;
  char *param2;
  char *param3;
  char local_ac [140];
  int local_20;
  char *local_1c;
  FILE *local_18;
  int *local_14;
  int *local_10;
  
  local_10 = (int *)0x0;
  local_14 = param_1;
  do {
    if (*local_14 == 0) {
LAB_0805d1f1:
      if ((local_10 == (int *)0x0) || (iVar1 = app_getopt(*local_10,1,0), iVar1 == 0)) {
        param3 = param_2;
        param2 = getenv("HOME");
        sprintf(local_ac,"%s/.%src",param2,param3);
        local_18 = fopen(local_ac,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(param_1,local_18);
          fclose(local_18);
        }
        sprintf(local_ac,"/etc/%s.conf",param_2);
        local_18 = fopen(local_ac,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(param_1,local_18);
          fclose(local_18);
        }
        return;
      }
      local_20 = 0;
      while( true ) {
        iVar1 = local_20;
        local_20 = local_20 + 1;
        local_1c = (char *)app_getopt(*local_10,1,iVar1);
        if (local_1c == (char *)0x0) break;
        local_18 = fopen(local_1c,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(param_1,local_18);
          fclose(local_18);
        }
      }
      return;
    }
    if (local_14[3] == 0x7f) {
      local_10 = local_14;
      goto LAB_0805d1f1;
    }
    local_14 = local_14 + 5;
  } while( true );
}



