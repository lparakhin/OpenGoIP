/* 0001e03c FUN_0001e03c */

int FUN_0001e03c(undefined4 param_1,undefined2 param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  void *__dest;
  uint uVar3;
  uint local_c;
  
  uVar1 = FUN_0001df98(param_1,param_2);
  puVar2 = (undefined1 *)FUN_0001df98(uVar1,8);
  *puVar2 = *param_3;
  puVar2[1] = 1;
  __dest = (void *)FUN_0001df98(puVar2 + 2,*(uint *)(param_3 + 4) & 0xffff);
  uVar3 = *(uint *)(param_3 + 8);
  local_c = (uVar3 & 0xff0000) >> 8 | uVar3 >> 0x18 | (uVar3 & 0xff00) << 8 | uVar3 << 0x18;
  memcpy(__dest,&local_c,4);
  return (int)__dest + 4;
}


