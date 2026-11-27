/* 0001e084 FUN_0001e084 */

int FUN_0001e084(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  void *__dest;
  uint uVar2;
  uint uStack_c;
  
  uVar1 = FUN_0001df98(param_1,3);
  __dest = (void *)FUN_0001df98(uVar1,4);
  uVar2 = *param_2;
  uStack_c = (uVar2 & 0xff0000) >> 8 | uVar2 >> 0x18 | (uVar2 & 0xff00) << 8 | uVar2 << 0x18;
  memcpy(__dest,&uStack_c,4);
  return (int)__dest + 4;
}


