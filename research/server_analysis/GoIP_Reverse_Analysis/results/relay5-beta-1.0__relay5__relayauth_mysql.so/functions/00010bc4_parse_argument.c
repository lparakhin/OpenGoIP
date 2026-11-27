/* FUNCTION parse_argument @ 00010bc4 */

/* WARNING: Function: __i686.get_pc_thunk.bx replaced with injection: get_pc_thunk_bx */

parameters * parse_argument(RAMBOM module,char *arg)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  parameters *local_30;
  char *local_14;
  int local_10;
  
                    /* Unresolved local var: parameters * params@[???]
                       Unresolved local var: char * strparams@[???]
                       Unresolved local var: char * sep@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int pcount@[???] */
  local_10 = 0;
  pcVar2 = strdup(arg);
  local_14 = pcVar2;
  while( true ) {
    local_14 = strchr(local_14,0x2c);
    if (local_14 == (char *)0x0) break;
    *local_14 = '\0';
    local_14 = local_14 + 1;
    local_10 = local_10 + 1;
  }
  if (local_10 < 6) {
    free(pcVar2);
    local_30 = (parameters *)0x0;
  }
  else {
    local_30 = malloc(0x1c);
    if (local_30 == (parameters *)0x0) {
      fprintf(*(FILE **)PTR_stderr_000127cc,"malloc error: %m");
      local_30 = (parameters *)0x0;
    }
    else {
      local_30->host = pcVar2;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->host;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->user = local_30->host + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->user;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->passwd = local_30->user + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->passwd;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->dbname = local_30->passwd + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->dbname;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->tbname = local_30->dbname + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->tbname;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->uc = local_30->tbname + ~uVar3;
      uVar3 = 0xffffffff;
      pcVar2 = local_30->uc;
      do {
        if (uVar3 == 0) break;
        uVar3 = uVar3 - 1;
        cVar1 = *pcVar2;
        pcVar2 = pcVar2 + 1;
      } while (cVar1 != '\0');
      local_30->pc = local_30->uc + ~uVar3;
    }
  }
  return local_30;
}



