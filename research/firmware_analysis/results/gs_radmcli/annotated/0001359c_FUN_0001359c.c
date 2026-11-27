/* 0001359c FUN_0001359c */

undefined4 FUN_0001359c(int *param_1,char *param_2)

{
  undefined4 *puVar1;
  char *pcVar2;
  int iVar3;
  char *local_28;
  char *local_24;
  undefined4 *local_20;
  char *local_1c;
  int *local_18;
  
  local_1c = param_2;
  local_18 = param_1;
  local_20 = (undefined4 *)FUN_00012efc(*param_1);
  if (local_20 == (undefined4 *)0x0) {
    local_20 = (undefined4 *)malloc(0x18);
    memset(local_20,0,0x18);
    puVar1 = local_20;
    if (*local_18 != 0) {
      pcVar2 = strdup((char *)*local_18);
      *puVar1 = pcVar2;
    }
    local_20[1] = local_18[3];
    local_20[5] = *DAT_00013894;
    *DAT_00013894 = local_20;
  }
  if ((local_18[3] & 0x80U) == 0) {
    if (local_18[3] == 0) {
      FUN_00013484(local_20,DAT_00013898);
    }
    else if (local_18[3] == 2) {
      local_24 = (char *)strtol(local_1c,&local_28,0);
      if ((local_28 == local_1c) || (*local_28 != '\0')) {
        return 0xffffffff;
      }
      iVar3 = FUN_00013484(local_20,local_1c);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_000134d8(local_20,local_24);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
    else {
      iVar3 = FUN_00013484(local_20,local_1c);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
    }
  }
  else if ((local_18[3] & 0xffffff7fU) == 0) {
    iVar3 = FUN_00013538(local_20);
    if (iVar3 < 0) {
      return 0xffffffff;
    }
  }
  else if ((local_18[3] & 0xffffff7fU) == 2) {
    while (*local_1c != '\0') {
      local_28 = (char *)FUN_00012fa8(local_1c,&local_24,0x2c);
      iVar3 = FUN_0001307c(local_20,local_1c,local_28);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      iVar3 = FUN_00013238(local_20,local_1c,local_28);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      local_1c = local_24;
    }
  }
  else {
    while (*local_1c != '\0') {
      local_24 = (char *)FUN_00012fa8(local_1c,&local_28,0x2c);
      FUN_0001307c(local_20,local_1c,local_24);
      local_1c = local_28;
    }
    local_20[4] = local_20[3];
  }
  return 0;
}


