/* 0000cb44 FUN_0000cb44 */

void FUN_0000cb44(int param_1,char *param_2)

{
  size_t sVar1;
  uint uVar2;
  ssize_t sVar3;
  undefined1 local_110;
  undefined1 local_10f;
  undefined1 local_10e;
  undefined1 auStack_10c [252];
  
  memset(&local_110,0,0x100);
  local_10e = 0;
  sVar1 = strlen(param_2);
  uVar2 = sVar1 + 2;
  memcpy(auStack_10c,param_2,(uVar2 & 0xffff) - 1);
  local_110 = (char)uVar2;
  local_10f = (char)(uVar2 >> 8);
  sVar3 = send(*(int *)(param_1 + 0x3c),&local_110,(uVar2 & 0xffff) + 2,0x100);
  if (sVar3 < 0) {
    FUN_0000b2c8(param_1);
  }
  return;
}


