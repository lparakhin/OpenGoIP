/* FUNCTION parse_config_file @ 0805443d */

void parse_config_file(undefined4 param_1,FILE *param_2)

{
  char cVar1;
  ushort **ppuVar2;
  int iVar3;
  char *pcVar4;
  uint uVar5;
  char local_41c [1024];
  int local_1c;
  undefined4 *local_18;
  char *local_14;
  char *local_10;
  char *local_c;
  
  local_1c = 0;
  memset(local_41c,0,0x400);
  do {
    do {
      pcVar4 = fgets(local_41c,0x3ff,param_2);
      if (pcVar4 == (char *)0x0) {
        return;
      }
      local_14 = local_41c;
      while( true ) {
        ppuVar2 = __ctype_b_loc();
        if (((*ppuVar2)[*local_14] & 0x2000) == 0) break;
        local_14 = local_14 + 1;
      }
    } while ((*local_14 == '#') || (*local_14 == '\0'));
    uVar5 = 0xffffffff;
    pcVar4 = local_14;
    do {
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      cVar1 = *pcVar4;
      pcVar4 = pcVar4 + 1;
    } while (cVar1 != '\0');
    local_10 = local_14 + (~uVar5 - 2);
    while( true ) {
      ppuVar2 = __ctype_b_loc();
      if (((*ppuVar2)[*local_10] & 0x2000) == 0) break;
      local_10 = local_10 + -1;
    }
    *local_10 = '\0';
    pcVar4 = strchr(local_14,0x3d);
    local_10 = pcVar4;
    if (pcVar4 != (char *)0x0) {
      *pcVar4 = '\0';
      local_10 = pcVar4 + 1;
      local_c = pcVar4;
      while( true ) {
        local_c = local_c + -1;
        ppuVar2 = __ctype_b_loc();
        if (((*ppuVar2)[*local_c] & 0x2000) == 0) break;
        *local_c = '\0';
      }
    }
    local_18 = (undefined4 *)find_option(param_1,local_14,0);
    if (local_18 == (undefined4 *)0x0) {
      fprintf(stderr,"invalid line %d\n",local_1c);
    }
    else {
      iVar3 = find_optent(*local_18);
      if (iVar3 == 0) {
        setopt_arg(local_18,local_10);
      }
    }
  } while( true );
}



