/* 0001fcf4 FUN_0001fcf4 */

undefined4 FUN_0001fcf4(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  FUN_0001f920();
  puVar1 = (undefined4 *)*DAT_0001fd80;
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)malloc(0x14);
    if (puVar1 == (undefined4 *)0x0) {
      return 0xffffffff;
    }
  }
  else {
    *DAT_0001fd80 = puVar1[4];
  }
  *puVar1 = param_1;
  uVar2 = param_2[1];
  puVar1[1] = *param_2;
  puVar1[2] = uVar2;
  iVar3 = *DAT_0001fd84;
  puVar1[3] = 1;
  if (iVar3 == 0) {
    FUN_0001f88c(puVar1);
    return 0;
  }
  FUN_0001f9c8(puVar1);
  return 0;
}


