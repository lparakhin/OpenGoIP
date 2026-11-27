/* 00010154 FUN_00010154 */

void FUN_00010154(undefined4 param_1,undefined1 *param_2)

{
  uint __n;
  undefined1 local_110;
  undefined1 local_10f;
  ushort local_10e;
  undefined1 auStack_10c [252];
  
  local_10e = *(ushort *)(param_2 + 0xc);
  __n = (uint)local_10e;
  local_10f = *param_2;
  local_110 = 0xd;
  memcpy(auStack_10c,*(void **)(param_2 + 0x10),__n);
  FUN_0000f08c(param_1,&local_110,__n + 4);
  return;
}


