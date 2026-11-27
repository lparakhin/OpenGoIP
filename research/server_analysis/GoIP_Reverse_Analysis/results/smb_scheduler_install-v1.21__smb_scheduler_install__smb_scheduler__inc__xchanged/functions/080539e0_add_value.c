/* FUNCTION add_value @ 080539e0 */

undefined4 add_value(int param_1,char *param_2,int param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  char *pcVar5;
  undefined4 local_20;
  void *local_18;
  uint local_10;
  
  local_18 = *(void **)(param_1 + 0xc);
  local_10 = 0;
  if (*(int *)(param_1 + 0xc) == 0) {
    local_18 = malloc(0x10);
    if (local_18 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 0xc) = local_18;
  }
  else {
    for (; *(int *)(local_10 * 4 + (int)local_18) != 0; local_10 = local_10 + 1) {
    }
    if ((local_10 & 3) == 0) {
      local_18 = realloc(local_18,local_10 * 4 + 0x10);
      if (local_18 == (void *)0x0) {
        return 0xffffffff;
      }
      *(void **)(param_1 + 0xc) = local_18;
    }
  }
  if (param_3 < 1) {
    uVar3 = 0xffffffff;
    pcVar2 = param_2;
    do {
      if (uVar3 == 0) break;
      uVar3 = uVar3 - 1;
      cVar1 = *pcVar2;
      pcVar2 = pcVar2 + 1;
    } while (cVar1 != '\0');
    param_3 = ~uVar3 - 1;
  }
  pcVar2 = malloc(param_3 + 1);
  if (pcVar2 == (char *)0x0) {
    local_20 = 0xffffffff;
  }
  else {
    pcVar5 = pcVar2;
    for (iVar4 = param_3; iVar4 != 0; iVar4 = iVar4 + -1) {
      *pcVar5 = *param_2;
      param_2 = param_2 + 1;
      pcVar5 = pcVar5 + 1;
    }
    pcVar2[param_3] = '\0';
    *(char **)(local_10 * 4 + (int)local_18) = pcVar2;
    *(undefined4 *)((local_10 + 1) * 4 + (int)local_18) = 0;
    local_20 = 0;
  }
  return local_20;
}



