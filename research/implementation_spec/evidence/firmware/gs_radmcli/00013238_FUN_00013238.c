/* 00013238 FUN_00013238 */

undefined4 FUN_00013238(int param_1,byte *param_2,size_t param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 local_40;
  uint local_3c;
  char *local_38;
  char acStack_34 [20];
  uint *local_20;
  size_t local_1c;
  byte *local_18;
  int local_14;
  
  local_20 = *(uint **)(param_1 + 0x10);
  local_1c = param_3;
  local_18 = param_2;
  local_14 = param_1;
  if (*(int *)(param_1 + 0x10) == 0) {
    local_20 = (uint *)malloc(0x10);
    if (local_20 == (uint *)0x0) {
      return 0xffffffff;
    }
    local_3c = 0;
    *(uint **)(local_14 + 0x10) = local_20;
  }
  else {
    local_3c = *local_20;
    if ((local_3c & 3) == 0) {
      local_20 = (uint *)realloc(local_20,local_3c * 4 + 0x10);
      if (local_20 == (uint *)0x0) {
        return 0xffffffff;
      }
      *(uint **)(local_14 + 0x10) = local_20;
    }
  }
  while (iVar1 = isspace((uint)*local_18), iVar1 != 0) {
    local_18 = local_18 + 1;
  }
  if ((int)local_1c < 1) {
    local_1c = strlen((char *)local_18);
  }
  while (iVar1 = isspace((uint)local_18[local_1c - 1]), iVar1 != 0) {
    local_1c = local_1c - 1;
  }
  if ((local_1c == 0) || (0x13 < (int)local_1c)) {
    local_40 = 0xffffffff;
  }
  else {
    memcpy(acStack_34,local_18,local_1c);
    acStack_34[local_1c] = '\0';
    uVar2 = strtol(acStack_34,&local_38,0);
    local_20[local_3c + 1] = uVar2;
    if ((local_38 == acStack_34) || (*local_38 != '\0')) {
      local_40 = 0xffffffff;
    }
    else {
      *local_20 = local_3c + 1;
      local_40 = 0;
    }
  }
  return local_40;
}


