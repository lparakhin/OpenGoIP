/* 0000bed4 FUN_0000bed4 */

undefined4 FUN_0000bed4(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_1[0x112]) {
  case 0:
    iVar1 = 0;
    goto LAB_0000bf1c;
  default:
    goto switchD_0000bee4_caseD_1;
  case 2:
    iVar1 = FUN_0000ed90();
    break;
  case 3:
    iVar1 = FUN_0000e7b8();
    break;
  case 4:
    iVar1 = FUN_00017254(param_1[0x113] & 0xffff);
    break;
  case 5:
    iVar1 = FUN_0000de98(param_2,*(undefined2 *)(*param_1 + 0x24));
    break;
  case 6:
    iVar1 = FUN_0000f5e8(1,1);
    break;
  case 7:
    iVar1 = FUN_0000e11c();
  }
  if (iVar1 == 0) {
switchD_0000bee4_caseD_1:
    return 0xffffffff;
  }
LAB_0000bf1c:
  FUN_000134e0(param_2,iVar1);
  return 0;
}


