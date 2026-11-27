/* FUNCTION add_long_vector @ 080517b6 */

int add_long_vector(app_optent *optent,char *value,int len)

{
  ushort **ppuVar1;
  uint uVar2;
  int local_48;
  uint local_44;
  char *local_40;
  char local_3c [44];
  uint *local_10;
  
                    /* Unresolved local var: long * list@[???]
                       Unresolved local var: char[20] buf@[???]
                       Unresolved local var: char * ep@[???]
                       Unresolved local var: int count@[???] */
  local_10 = optent->vector;
  if (optent->vector == (void *)0x0) {
    local_10 = malloc(0x10);
    if (local_10 == (uint *)0x0) {
      return -1;
    }
    local_44 = 0;
    optent->vector = local_10;
  }
  else {
    local_44 = *local_10;
    if ((local_44 & 3) == 0) {
      local_10 = realloc(local_10,local_44 * 4 + 0x10);
      if (local_10 == (uint *)0x0) {
        return -1;
      }
      optent->vector = local_10;
    }
  }
  while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*value] & 0x2000) != 0) {
    value = value + 1;
  }
  if (len < 1) {
    len = strlen(value);
  }
  while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[value[len + -1]] & 0x2000) != 0) {
    len = len + -1;
  }
  if ((len == 0) || (0x13 < len)) {
    local_48 = -1;
  }
  else {
    memcpy(local_3c,value,len);
    local_3c[len] = '\0';
    uVar2 = strtol(local_3c,&local_40,0);
    local_10[local_44 + 1] = uVar2;
    if ((local_3c == local_40) || (*local_40 != '\0')) {
      local_48 = -1;
    }
    else {
      *local_10 = local_44 + 1;
      local_48 = 0;
    }
  }
  return local_48;
}



