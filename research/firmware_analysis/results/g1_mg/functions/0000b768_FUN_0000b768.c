/* 0000b768 FUN_0000b768 */

void FUN_0000b768(undefined4 param_1,undefined1 *param_2)

{
  uint uVar1;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 local_10d;
  undefined1 auStack_10c [252];
  
  uVar1 = *(uint *)(param_2 + 0xc);
  local_10f = *param_2;
  local_110 = 0xd;
  local_10d = (undefined1)(uVar1 >> 8);
  local_10e = (undefined1)uVar1;
  memcpy(auStack_10c,*(void **)(param_2 + 0x10),uVar1 & 0xffff);
  FUN_0000ca9c(param_1,&local_110,(*(uint *)(param_2 + 0xc) & 0xffff) + 4);
  return;
}


