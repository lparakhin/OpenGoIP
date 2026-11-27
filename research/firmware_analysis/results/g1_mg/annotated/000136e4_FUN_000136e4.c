/* 000136e4 FUN_000136e4 */

void FUN_000136e4(uint *param_1,byte *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *local_10;
  
  local_10 = param_2;
  if ((*param_1 & 8) == 0) {
    gettimeofday((timeval *)(param_1 + 0x1c7),(__timezone_ptr_t)0x0);
    param_1[0x1c9] =
         (uint)local_10[5] << 0x10 | (uint)local_10[4] << 0x18 | (uint)local_10[6] << 8 |
         (uint)local_10[7];
    *local_10 = *local_10 | 0x80;
    uVar3 = param_1[4];
    param_1[4] = uVar3 + 1;
    local_10[2] = (byte)(uVar3 >> 8);
    local_10[3] = (byte)uVar3;
    uVar3 = param_1[3];
    local_10[0xb] = (byte)uVar3;
    local_10[8] = (byte)(uVar3 >> 0x18);
    local_10[9] = (byte)(uVar3 >> 0x10);
    local_10[10] = (byte)(uVar3 >> 8);
  }
  puVar1 = (undefined4 *)param_1[0x3e4];
  if ((puVar1 != (undefined4 *)0x0) && (*(code **)*puVar1 != (code *)0x0)) {
    param_3 = (**(code **)*puVar1)(puVar1,&local_10,param_3);
  }
  iVar2 = (**(code **)(*(int *)param_1[0x3e0] + 0x10))((int *)param_1[0x3e0],local_10,param_3);
  if ((-1 < iVar2) && ((*param_1 & 8) == 0)) {
    param_1[0x1c5] = param_1[0x1c5] + 1;
    param_1[0x1c6] = param_1[0x1c6] + (iVar2 - ((*local_10 & 0xf) * 4 + 0xc));
  }
  return;
}


