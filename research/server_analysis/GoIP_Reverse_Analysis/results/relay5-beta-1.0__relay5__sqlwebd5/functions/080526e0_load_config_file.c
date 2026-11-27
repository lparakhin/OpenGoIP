/* FUNCTION load_config_file @ 080526e0 */

void load_config_file(app_option *options,char *appname)

{
  int iVar1;
  char *pcVar2;
  char *param2;
  char local_ac [140];
  int local_20;
  char *local_1c;
  FILE *local_18;
  app_option *local_14;
  app_option *local_10;
  
                    /* Unresolved local var: app_option * cfgfile@[???]
                       Unresolved local var: app_option * p@[???]
                       Unresolved local var: FILE * fp@[???] */
  local_10 = (app_option *)0x0;
  local_14 = options;
  do {
    if (local_14->long_name == (char *)0x0) {
LAB_08052717:
      if ((local_10 == (app_option *)0x0) ||
         (pcVar2 = app_getopt(local_10->long_name,1,0), pcVar2 == (char *)0x0)) {
                    /* Unresolved local var: char[128] fn@[???] */
        pcVar2 = appname;
        param2 = getenv("HOME");
        sprintf(local_ac,"%s/.%src",param2,pcVar2);
        local_18 = fopen(local_ac,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(options,(FILE *)local_18);
          fclose(local_18);
        }
        sprintf(local_ac,"/etc/%s.conf",appname);
        local_18 = fopen(local_ac,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(options,(FILE *)local_18);
          fclose(local_18);
        }
        return;
      }
                    /* Unresolved local var: char * fn@[???]
                       Unresolved local var: int i@[???] */
      local_20 = 0;
      while( true ) {
        iVar1 = local_20;
        local_20 = local_20 + 1;
        local_1c = app_getopt(local_10->long_name,1,iVar1);
        if (local_1c == (char *)0x0) break;
        local_18 = fopen(local_1c,"r");
        if (local_18 != (FILE *)0x0) {
          parse_config_file(options,(FILE *)local_18);
          fclose(local_18);
        }
      }
      return;
    }
    if (local_14->arg_type == 0x7f) {
      local_10 = local_14;
      goto LAB_08052717;
    }
    local_14 = local_14 + 1;
  } while( true );
}



