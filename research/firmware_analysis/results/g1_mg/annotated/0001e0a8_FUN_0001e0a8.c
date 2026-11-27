/* 0001e0a8 FUN_0001e0a8 */

void FUN_0001e0a8(undefined4 param_1,uint *param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  
  uVar1 = FUN_0001df98(param_1,9);
  uVar1 = FUN_0001df98(uVar1,param_2[0x41] + 6 & 0xffff);
  puVar2 = (undefined1 *)FUN_0001df98(uVar1,*param_2 & 0xffff);
  *puVar2 = *(undefined1 *)((int)param_2 + 2);
  puVar2[1] = *(undefined1 *)((int)param_2 + 3);
  FUN_0001e020(puVar2 + 2,param_2 + 1,param_2[0x41] & 0xffff);
  return;
}


