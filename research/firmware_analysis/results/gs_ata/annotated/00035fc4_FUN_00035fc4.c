/* 00035fc4 FUN_00035fc4 */

undefined4 FUN_00035fc4(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x114);
  if (iVar3 == 0) {
    uVar2 = 100;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x118);
  }
  iVar1 = 1;
  if ((*DAT_0003605c == 0) && (iVar1 = iVar3, iVar3 != 0)) {
    iVar1 = 1;
  }
  LIGHT(*(undefined4 *)(param_1 + 0x10c),*(undefined4 *)(param_1 + 0x110),iVar1);
  _ata_load_state(param_1,DAT_00036060 /* LED BLINKING STATE */,DAT_00036064,uVar2 | 0x40000000,0,0);
  iVar3 = *(int *)(param_1 + 0x114) + 1;
  *(int *)(param_1 + 0x114) = iVar3;
  if (1 < iVar3) {
    *(undefined4 *)(param_1 + 0x114) = 0;
  }
  return 0;
}


