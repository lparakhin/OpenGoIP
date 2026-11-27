/* 00012ac0 FUN_00012ac0 */

void FUN_00012ac0(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  size_t __n;
  uint uVar2;
  size_t sVar3;
  undefined4 *puVar4;
  undefined4 *__s;
  
  puVar4 = param_2 + 7;
  uVar2 = (int)param_2[5] >> 3 & 0x3f;
  iVar1 = -uVar2;
  sVar3 = iVar1 + 0x3f;
  *(undefined1 *)((int)param_2 + uVar2 + 0x1c) = 0x80;
  __s = (undefined4 *)((int)param_2 + uVar2 + 0x1d);
  __n = sVar3;
  if (7 < (int)sVar3) {
    __n = iVar1 + 0x37;
  }
  if (sVar3 == 7 || iVar1 + 0x38 < 0 != SBORROW4(sVar3,7)) {
    memset(__s,0,__n);
    FUN_00012990(puVar4,0x40,param_2[0x17]);
    FUN_000114e4(param_2,puVar4);
    __n = 0x38;
    __s = puVar4;
  }
  memset(__s,0,__n);
  param_2[0x15] = param_2[6];
  param_2[0x16] = param_2[5];
  FUN_00012990(param_2 + 7,0x38,param_2[0x17]);
  FUN_000114e4(param_2,param_2 + 7);
  FUN_00012b90(param_1,param_2,0x14);
  *param_2 = 0;
  return;
}


