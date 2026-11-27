/* FUNCTION add_long_vector @ 08060958 */

undefined4 add_long_vector(int param_1,char *param_2,int param_3)

{
  uint *puVar1;
  char cVar2;
  ushort **ppuVar3;
  uint uVar4;
  int iVar5;
  char *pcVar6;
  undefined4 local_34;
  char *local_30;
  char local_2c [20];
  uint *local_18;
  uint local_14;
  
  local_18 = *(uint **)(param_1 + 0x10);
  if (*(int *)(param_1 + 0x10) == 0) {
    local_18 = malloc(0x10);
    if (local_18 == (uint *)0x0) {
      return 0xffffffff;
    }
    local_14 = 0;
    *(uint **)(param_1 + 0x10) = local_18;
  }
  else {
    local_14 = *local_18;
    if ((local_14 & 3) == 0) {
      local_18 = realloc(local_18,local_14 * 4 + 0x10);
      if (local_18 == (uint *)0x0) {
        return 0xffffffff;
      }
      *(uint **)(param_1 + 0x10) = local_18;
    }
  }
  while (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[*param_2] & 0x2000) != 0) {
    param_2 = param_2 + 1;
  }
  if (param_3 < 1) {
    uVar4 = 0xffffffff;
    pcVar6 = param_2;
    do {
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      cVar2 = *pcVar6;
      pcVar6 = pcVar6 + 1;
    } while (cVar2 != '\0');
    param_3 = ~uVar4 - 1;
  }
  while (ppuVar3 = __ctype_b_loc(), ((*ppuVar3)[param_2[param_3 + -1]] & 0x2000) != 0) {
    param_3 = param_3 + -1;
  }
  if ((param_3 == 0) || (0x13 < param_3)) {
    local_34 = 0xffffffff;
  }
  else {
    pcVar6 = local_2c;
    for (iVar5 = param_3; iVar5 != 0; iVar5 = iVar5 + -1) {
      *pcVar6 = *param_2;
      param_2 = param_2 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_2c[param_3] = '\0';
    puVar1 = local_18 + local_14 + 1;
    uVar4 = strtol(local_2c,&local_30,0);
    *puVar1 = uVar4;
    if ((local_2c == local_30) || (*local_30 != '\0')) {
      local_34 = 0xffffffff;
    }
    else {
      *local_18 = local_14 + 1;
      local_34 = 0;
    }
  }
  return local_34;
}



