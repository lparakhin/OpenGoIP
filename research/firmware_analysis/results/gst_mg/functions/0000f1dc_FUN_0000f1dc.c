/* 0000f1dc FUN_0000f1dc */

undefined4 FUN_0000f1dc(int *param_1,undefined4 param_2)

{
  int iVar1;
  
  switch(param_1[0x108]) {
  case 0:
    iVar1 = 0;
    goto LAB_0000f234;
  case 2:
    iVar1 = FUN_0001b4a4();
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 3:
    iVar1 = FUN_0001af04();
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 4:
    iVar1 = FUN_000240c8(*(undefined2 *)((int)param_1 + DAT_0000f2dc));
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 5:
    iVar1 = FUN_0001a67c(param_2,*(undefined2 *)(*param_1 + 0x24));
    if (iVar1 != 0) {
      FUN_00020424(param_2);
      return 0;
    }
    break;
  case 6:
    iVar1 = FUN_0001bf34(1,1);
    if (iVar1 == 0) {
      return 0xffffffff;
    }
    goto LAB_0000f234;
  case 7:
    iVar1 = FUN_0001a860();
    if (iVar1 == 0) {
      return 0xffffffff;
    }
LAB_0000f234:
    FUN_00020424(param_2,iVar1);
    return 0;
  }
  return 0xffffffff;
}


