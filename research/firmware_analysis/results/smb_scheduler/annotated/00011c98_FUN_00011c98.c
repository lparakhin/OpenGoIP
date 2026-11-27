/* 00011c98 FUN_00011c98 */

void FUN_00011c98(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = 0;
  for (iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0xc)); iVar1 != 0; iVar1 = FUN_0001f17c(iVar1)
      ) {
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 4) == param_2) {
      iVar1 = *(int *)(iVar2 + 0x14);
      if (param_3 == 0) {
        iVar3 = *(int *)(iVar2 + 0x14);
      }
      *(int *)(iVar2 + 0x14) = param_3;
      if (iVar1 != param_3) {
        FUN_0001bb94(param_1,param_2,1);
      }
      break;
    }
  }
  iVar1 = FUN_0001f16c(*(undefined4 *)(param_1 + 0x10));
  if (iVar1 == 0) {
    return;
  }
  do {
    iVar2 = FUN_0001f184(iVar1);
    if (param_3 == 0) {
      if (*(int *)(iVar2 + 4) == iVar3) {
        iVar1 = *(int *)(iVar2 + 0x14);
        *(undefined4 *)(iVar2 + 0x14) = 0;
        if (iVar1 == 0) {
          return;
        }
        goto LAB_00011d9c;
      }
    }
    else if (*(int *)(iVar2 + 4) == param_3) {
      iVar1 = *(int *)(iVar2 + 0x14);
      *(int *)(iVar2 + 0x14) = param_2;
      if (iVar1 == param_2) {
        return;
      }
LAB_00011d9c:
      FUN_0001bb94(param_1,param_3,2);
      return;
    }
    iVar1 = FUN_0001f17c(iVar1);
    if (iVar1 == 0) {
      return;
    }
  } while( true );
}


