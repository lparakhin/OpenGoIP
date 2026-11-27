/* 000153bc FUN_000153bc */

undefined4
FUN_000153bc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined2 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  iVar1 = FUN_00012518(*(undefined4 *)(*(int *)(param_2 + 0x74) + 0x10),
                       (int)param_1 + param_1[0x403] + 0xc,0x1000 - param_1[0x403],param_3,param_4,
                       param_5,param_6);
  uVar3 = 0xffffffff;
  if ((iVar1 != 0) && (param_1[0x403] = param_1[0x403] + iVar1, uVar3 = param_4, param_1[1] == 0)) {
    iVar1 = rand();
    uVar2 = FUN_000216cc(iVar1,0x28);
    puVar4 = (undefined4 *)*param_1;
    *puVar4 = uVar2;
    param_1[1] = 1;
    param_1[2] = param_2;
    FUN_0001fc90(puVar4,1);
  }
  return uVar3;
}


