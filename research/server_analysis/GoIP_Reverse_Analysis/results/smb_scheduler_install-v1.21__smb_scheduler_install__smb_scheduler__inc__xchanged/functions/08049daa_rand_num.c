/* FUNCTION rand_num @ 08049daa */

char * rand_num(char *num)

{
  int iVar1;
  char *local_18;
  char *local_10;
  int local_c;
  int local_8;
  
  local_c = 0;
                    /* Unresolved local var: char * p@[???]
                       Unresolved local var: int count@[???]
                       Unresolved local var: int i@[???] */
  for (local_10 = num; *local_10 != '\0'; local_10 = local_10 + 1) {
    if (*local_10 == ',') {
      local_c = local_c + 1;
    }
  }
  if (local_c == 0) {
    local_18 = num;
  }
  else {
    iVar1 = rand();
    local_10 = strtok(num,",");
    for (local_8 = 0; local_8 < iVar1 % (local_c + 1); local_8 = local_8 + 1) {
      local_10 = strtok((char *)0x0,",");
    }
    local_18 = local_10;
  }
  return local_18;
}



