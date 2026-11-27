/* 0003af60 FUN_0003af60 */

undefined4 FUN_0003af60(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  iVar1 = strcmp(DAT_0003b010,param_2);
  uVar2 = DAT_0003b014;
  uVar3 = DAT_0003b018;
  if (((iVar1 == 0) ||
      (iVar1 = strcmp(DAT_0003b01c,param_2), uVar2 = DAT_0003b014, uVar3 = DAT_0003b020, iVar1 == 0)
      ) || (iVar1 = strcmp(DAT_0003b024,param_2), uVar2 = DAT_0003b028, uVar3 = DAT_0003b018,
           iVar1 == 0)) {
    FUN_0003ae54(param_1,uVar2,uVar3);
  }
  else {
    iVar1 = strcmp(DAT_0003b02c,param_2);
    if (iVar1 != 0) {
      return 0;
    }
    FUN_00033ef8(*(undefined4 *)(param_1 + 0x294),1);
    usleep(DAT_0003b030);
  }
  return 2;
}


