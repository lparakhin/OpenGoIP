/* 0002a5bc FUN_0002a5bc */

int FUN_0002a5bc(undefined4 param_1,undefined4 param_2,void *param_3)

{
  ushort uVar1;
  undefined4 uVar2;
  void *__dest;
  
  uVar2 = FUN_0002a58c();
  __dest = (void *)FUN_0002a58c(uVar2,*(undefined2 *)((int)param_3 + 0x100));
  uVar1 = *(ushort *)((int)param_3 + 0x100);
  memcpy(__dest,param_3,(uint)uVar1);
  return (int)__dest + (uint)uVar1;
}


