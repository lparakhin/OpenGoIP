/* FUNCTION load_config_file @ 08054614 */

void load_config_file(int *param_1,char *param_2)

{
  int iVar1;
  char *param2;
  char local_98 [128];
  int *local_18;
  int *local_14;
  FILE *local_10;
  char *local_c;
  int local_8;
  
  local_18 = (int *)0x0;
  local_14 = param_1;
  do {
    if (*local_14 == 0) {
LAB_0805464c:
      if ((local_18 == (int *)0x0) || (iVar1 = app_getopt(*local_18,1,0), iVar1 == 0)) {
        param2 = getenv("HOME");
        sprintf(local_98,"%s/.%src",param2,param_2);
        local_10 = fopen(local_98,"r");
        if (local_10 != (FILE *)0x0) {
          parse_config_file(param_1,local_10);
          fclose(local_10);
        }
        sprintf(local_98,"/etc/%s.conf",param_2);
        local_10 = fopen(local_98,"r");
        if (local_10 != (FILE *)0x0) {
          parse_config_file(param_1,local_10);
          fclose(local_10);
        }
      }
      else {
        local_8 = 0;
        while( true ) {
          iVar1 = local_8;
          local_8 = local_8 + 1;
          local_c = (char *)app_getopt(*local_18,1,iVar1);
          if (local_c == (char *)0x0) break;
          local_10 = fopen(local_c,"r");
          if (local_10 != (FILE *)0x0) {
            parse_config_file(param_1,local_10);
            fclose(local_10);
          }
        }
      }
      return;
    }
    if (local_14[3] == 0x7f) {
      local_18 = local_14;
      goto LAB_0805464c;
    }
    local_14 = local_14 + 5;
  } while( true );
}



