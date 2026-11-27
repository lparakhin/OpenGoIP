/* 0002e128 FUN_0002e128 */

uint FUN_0002e128(ushort *param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  
  if (param_2 < 2) {
    uVar2 = 0;
  }
  else {
    uVar1 = param_2 - 2U >> 1;
    uVar2 = 0;
    puVar4 = param_1;
    do {
      puVar5 = puVar4 + 1;
      uVar2 = uVar2 + *puVar4;
      puVar4 = puVar5;
    } while (puVar5 != param_1 + uVar1 + 1);
    param_1 = param_1 + uVar1 + 1;
    param_2 = (param_2 - 2U) + uVar1 * -2;
  }
  if (param_2 == 1) {
    uVar2 = uVar2 + (byte)*param_1;
  }
  iVar3 = (uVar2 & 0xffff) + ((int)uVar2 >> 0x10);
  return ~(iVar3 + (iVar3 >> 0x10)) & 0xffff;
}


