/* 00010e98 FUN_00010e98 */

int FUN_00010e98(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r2;
  undefined4 uVar3;
  undefined4 extraout_r2_00;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  int iVar7;
  
  iVar1 = FUN_00026778(*param_1);
  do {
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = FUN_00026794(iVar1);
    iVar7 = *(int *)(iVar2 + 4);
    iVar4 = *(int *)(iVar7 + 8);
    if (0 < iVar4) {
      puVar6 = (undefined4 *)(iVar7 + 8);
      iVar5 = 0;
      uVar3 = extraout_r2;
      do {
        puVar6 = puVar6 + 1;
        iVar4 = FUN_00019bcc(*puVar6,param_2,uVar3,iVar4,param_4);
        iVar5 = iVar5 + 1;
        if (iVar4 == 0) {
          return iVar2;
        }
        iVar4 = *(int *)(iVar7 + 8);
        uVar3 = extraout_r2_00;
      } while (iVar5 < iVar4);
    }
    iVar1 = FUN_00026788(iVar1);
  } while( true );
}


