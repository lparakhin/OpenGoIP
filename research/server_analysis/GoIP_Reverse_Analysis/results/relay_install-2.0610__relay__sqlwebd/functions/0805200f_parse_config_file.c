/* FUNCTION parse_config_file @ 0805200f */

void parse_config_file(app_option *options,FILE *fp)

{
  char *pcVar1;
  ushort **ppuVar2;
  size_t sVar3;
  app_option *option;
  app_optent *paVar4;
  char *local_420;
  char *local_41c;
  char *local_418;
  char local_40c [1032];
  
                    /* Unresolved local var: char[1024] buf@[???]
                       Unresolved local var: int lineno@[???] */
  memset(local_40c,0,0x400);
  while (pcVar1 = fgets(local_40c,0x3ff,(FILE *)fp), pcVar1 != (char *)0x0) {
                    /* Unresolved local var: app_option * option@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * pp@[???] */
    local_418 = local_40c;
    while (ppuVar2 = __ctype_b_loc(), ((*ppuVar2)[*local_418] & 0x2000) != 0) {
      local_418 = local_418 + 1;
    }
    if ((*local_418 != '#') && (*local_418 != '\0')) {
      sVar3 = strlen(local_418);
      local_41c = local_418 + sVar3;
      do {
        local_41c = local_41c + -1;
        ppuVar2 = __ctype_b_loc();
      } while (((*ppuVar2)[*local_41c] & 0x2000) != 0);
      *local_41c = '\0';
      local_420 = strchr(local_418,0x3d);
      local_41c = local_420;
      if (local_420 != (char *)0x0) {
        *local_420 = '\0';
        local_41c = local_420 + 1;
        while( true ) {
          local_420 = local_420 + -1;
          ppuVar2 = __ctype_b_loc();
          if (((*ppuVar2)[*local_420] & 0x2000) == 0) break;
          *local_420 = '\0';
        }
      }
      option = find_option(options,local_418,0);
      if (option == (app_option *)0x0) {
        fprintf(stderr,"invalid line %d\n",0);
      }
      else {
        paVar4 = find_optent(option->long_name);
        if (paVar4 == (app_optent *)0x0) {
          setopt_arg(option,local_41c);
        }
      }
    }
  }
  return;
}



