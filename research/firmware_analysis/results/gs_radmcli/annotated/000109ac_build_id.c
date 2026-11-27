/* 000109ac build_id */

char * build_id(char *param_1)

{
  char cVar1;
  char *pcVar2;
  FILE *pFVar3;
  char *local_1c;
  char *local_18;
  char *local_14;
  
  local_18 = DAT_00010b98;
  local_14 = param_1;
  while (pcVar2 = local_18, *local_14 != '\0') {
    if ((*local_14 == '$') && (local_14[1] == '{')) {
      local_1c = local_18;
      local_14 = local_14 + 2;
      while ((*local_14 != '\0' && (*local_14 != '}'))) {
        cVar1 = *local_14;
        local_14 = local_14 + 1;
        *local_18 = cVar1;
        local_18 = local_18 + 1;
      }
      if (*local_14 == '}') {
        local_14 = local_14 + 1;
      }
      *local_18 = '\0';
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00010b9c /* getsyscfg: %s\n */,pcVar2);
      local_18 = (char *)getsyscfg(pcVar2);
      if (local_18 != (char *)0x0) {
        while (*local_18 != '\0') {
          cVar1 = *local_18;
          local_18 = local_18 + 1;
          *local_1c = cVar1;
          local_1c = local_1c + 1;
        }
      }
      local_18 = local_1c;
    }
    else {
      cVar1 = *local_14;
      local_14 = local_14 + 1;
      *local_18 = cVar1;
      local_18 = local_18 + 1;
    }
  }
  *local_18 = '\0';
  pFVar3 = (FILE *)_reent_stderr();
  fprintf(pFVar3,DAT_00010ba0 /* build id=%s\n */,DAT_00010b98);
  return DAT_00010b98;
}


