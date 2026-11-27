/* FUNCTION parse_config_file @ 0805cfd5 */

void parse_config_file(undefined4 param_1,FILE *param_2)

{
  char *pcVar1;
  ushort **ppuVar2;
  size_t sVar3;
  undefined4 *puVar4;
  int iVar5;
  char *local_420;
  char *local_41c;
  char *local_418;
  char local_40c [1032];
  
  memset(local_40c,0,0x400);
  while (pcVar1 = fgets(local_40c,0x3ff,param_2), pcVar1 != (char *)0x0) {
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
      puVar4 = (undefined4 *)find_option(param_1,local_418,0);
      if (puVar4 == (undefined4 *)0x0) {
        fprintf(stderr,"invalid line %d\n",0);
      }
      else {
        iVar5 = find_optent(*puVar4);
        if (iVar5 == 0) {
          setopt_arg(puVar4,local_41c);
        }
      }
    }
  }
  return;
}



