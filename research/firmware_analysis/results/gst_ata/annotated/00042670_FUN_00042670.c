/* 00042670 FUN_00042670 */

int FUN_00042670(byte *param_1,int param_2,undefined1 *param_3)

{
  byte bVar1;
  int iVar2;
  int local_1c [2];
  int local_14;
  
  local_14 = 0;
  bVar1 = *param_1;
  if (bVar1 == 0x91) {
    *param_3 = 0x2b;
    local_1c[0] = param_2 + -1;
    local_14 = 1;
    param_1 = param_1 + 1;
  }
  else {
    if ((bVar1 != 0xa1 && bVar1 != 0x81) && ((bVar1 & 0xf0) == 0xd0)) {
      local_1c[0] = param_2 + -1;
      local_14 = 0x20;
      memset(param_3,0,0x20);
      iVar2 = FUN_00041e30(0,param_1 + 1,local_1c,param_3,&local_14);
      return iVar2;
    }
    param_1 = param_1 + 1;
    local_1c[0] = param_2 + -1;
  }
  while (iVar2 = local_14, 0 < local_1c[0]) {
    local_1c[0] = local_1c[0] + -1;
    local_14 = sprintf(param_3 + local_14,DAT_0004277c /* "%x%x" */,*param_1 & 0xf,(uint)(*param_1 >> 4));
    local_14 = local_14 + iVar2;
    param_1 = param_1 + 1;
  }
  iVar2 = local_14 + -1;
  if (param_3[iVar2] == 'f') {
    param_3[iVar2] = 0;
    local_14 = iVar2;
  }
  return local_14;
}


