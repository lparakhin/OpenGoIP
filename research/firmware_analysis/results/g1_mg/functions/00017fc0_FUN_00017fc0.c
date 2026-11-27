/* 00017fc0 FUN_00017fc0 */

undefined4 FUN_00017fc0(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar2 = (undefined4 *)malloc(0xc);
  puVar1 = DAT_00018010;
  uVar4 = 0xffffffff;
  if (puVar2 != (undefined4 *)0x0) {
    uVar3 = *DAT_00018010;
    puVar2[2] = 0;
    uVar4 = 0;
    *puVar1 = puVar2;
    puVar2[1] = param_1;
    puVar2[2] = param_2;
    *puVar2 = uVar3;
  }
  return uVar4;
}


