/* 0000f6c4 FUN_0000f6c4 */

void FUN_0000f6c4(int param_1,char *param_2)

{
  uint uVar1;
  size_t sVar2;
  ssize_t sVar3;
  undefined2 local_11c [2];
  undefined1 auStack_118 [254];
  undefined2 local_1a;
  
  memset(local_11c,0,0x100);
  sVar2 = strlen(param_2);
  uVar1 = sVar2 + 2 & 0xffff;
  local_1a = (undefined2)((sVar2 + 2) * 0x10000 >> 0x10);
  memcpy(auStack_118,param_2,uVar1 - 1);
  local_11c[0] = local_1a;
  sVar3 = send(*(int *)(param_1 + 0x14),local_11c,uVar1 + 2,0x100);
  if (sVar3 < 0) {
    FUN_0000ef94(param_1);
  }
  return;
}


