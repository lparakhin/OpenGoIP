/* FUNCTION parse_argument @ 0002486a */

parameters * parse_argument(RAMBOS module,char *arg)

{
  char *__ptr;
  size_t sVar1;
  parameters *local_28;
  int local_24;
  char *local_20;
  
                    /* Unresolved local var: parameters * params@[???]
                       Unresolved local var: char * strparams@[???]
                       Unresolved local var: char * sep@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int pcount@[???] */
  local_24 = 0;
  __ptr = strdup(arg);
  local_20 = __ptr;
  while( true ) {
    local_20 = strchr(local_20,0x2c);
    if (local_20 == (char *)0x0) break;
    *local_20 = '\0';
    local_20 = local_20 + 1;
    local_24 = local_24 + 1;
  }
  if (local_24 < 3) {
    free(__ptr);
    local_28 = (parameters *)0x0;
  }
  else {
    local_28 = malloc(0x10);
    if (local_28 == (parameters *)0x0) {
      fprintf(*(FILE **)PTR_stderr_00065998,"malloc error: %m");
      local_28 = (parameters *)0x0;
    }
    else {
      local_28->dbname = __ptr;
      sVar1 = strlen(local_28->dbname);
      local_28->tbname = local_28->dbname + sVar1 + 1;
      sVar1 = strlen(local_28->tbname);
      local_28->uc = local_28->tbname + sVar1 + 1;
      sVar1 = strlen(local_28->uc);
      local_28->pc = local_28->uc + sVar1 + 1;
    }
  }
  return local_28;
}



