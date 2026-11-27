/* FUNCTION add_long_vector @ 0805c76d */

undefined4 add_long_vector(int param_1,char *param_2,size_t param_3)

{
  ushort **ppuVar1;
  uint uVar2;
  undefined4 local_48;
  uint local_44;
  char *local_40;
  char local_3c [44];
  uint *local_10;
  
  local_10 = *(uint **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == 0) {
    local_10 = malloc(0x10);
    if (local_10 == (uint *)0x0) {
      return 0xffffffff;
    }
    local_44 = 0;
    *(uint **)(param_1 + 0x10) = local_10;
  }
  else {
    local_44 = *local_10;
    if ((local_44 & 3) == 0) {
      local_10 = realloc(local_10,local_44 * 4 + 0x10);
      if (local_10 == (uint *)0x0) {
        return 0xffffffff;
      }
      *(uint **)(param_1 + 0x10) = local_10;
    }
  }
  while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[*param_2] & 0x2000) != 0) {
    param_2 = param_2 + 1;
  }
  if ((int)param_3 < 1) {
    param_3 = strlen(param_2);
  }
  while (ppuVar1 = __ctype_b_loc(), ((*ppuVar1)[param_2[param_3 - 1]] & 0x2000) != 0) {
    param_3 = param_3 - 1;
  }
  if ((param_3 == 0) || (0x13 < (int)param_3)) {
    local_48 = 0xffffffff;
  }
  else {
    memcpy(local_3c,param_2,param_3);
    local_3c[param_3] = '\0';
    uVar2 = strtol(local_3c,&local_40,0);
    local_10[local_44 + 1] = uVar2;
    if ((local_3c == local_40) || (*local_40 != '\0')) {
      local_48 = 0xffffffff;
    }
    else {
      *local_10 = local_44 + 1;
      local_48 = 0;
    }
  }
  return local_48;
}



