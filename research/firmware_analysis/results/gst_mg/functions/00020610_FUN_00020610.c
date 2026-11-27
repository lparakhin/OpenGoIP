/* 00020610 FUN_00020610 */

void FUN_00020610(uint *param_1,byte *param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  byte *local_c;
  
  local_c = param_2;
  if ((*param_1 & 8) == 0) {
    gettimeofday((timeval *)(param_1 + 0x1c7),(__timezone_ptr_t)0x0);
    param_1[0x1c9] =
         (uint)local_c[5] << 0x10 | (uint)local_c[4] << 0x18 | (uint)local_c[7] |
         (uint)local_c[6] << 8;
    *local_c = ~((byte)~(byte)(((uint)*local_c << 0x19) >> 0x18) >> 1);
    uVar3 = param_1[4];
    param_1[4] = uVar3 + 1;
    local_c[3] = (byte)uVar3;
    local_c[2] = (byte)(uVar3 >> 8);
    uVar3 = param_1[3];
    local_c[8] = (byte)(uVar3 >> 0x18);
    local_c[9] = (byte)(uVar3 >> 0x10);
    local_c[10] = (byte)(uVar3 >> 8);
    local_c[0xb] = (byte)uVar3;
  }
  puVar1 = (undefined4 *)param_1[0x3e4];
  if ((puVar1 != (undefined4 *)0x0) && (*(code **)*puVar1 != (code *)0x0)) {
    param_3 = (**(code **)*puVar1)(puVar1,&local_c,param_3);
  }
  iVar2 = (**(code **)(*(int *)param_1[0x3e0] + 0x10))((int *)param_1[0x3e0],local_c,param_3);
  if ((-1 < iVar2) && ((*param_1 & 8) == 0)) {
    param_1[0x1c5] = param_1[0x1c5] + 1;
    param_1[0x1c6] = param_1[0x1c6] + ((*local_c & 0xf) + 3) * -4 + iVar2;
  }
  return;
}


