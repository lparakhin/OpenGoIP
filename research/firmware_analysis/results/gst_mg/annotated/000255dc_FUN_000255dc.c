/* 000255dc FUN_000255dc */

undefined4 FUN_000255dc(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  puVar2 = (undefined4 *)malloc(0xc);
  iVar1 = DAT_00025618;
  if (puVar2 == (undefined4 *)0x0) {
    uVar3 = 0xffffffff;
  }
  else {
    puVar2[1] = param_1;
    uVar3 = *(undefined4 *)(iVar1 + 0x14);
    puVar2[2] = param_2;
    *puVar2 = uVar3;
    *(undefined4 **)(iVar1 + 0x14) = puVar2;
    uVar3 = 0;
  }
  return uVar3;
}


