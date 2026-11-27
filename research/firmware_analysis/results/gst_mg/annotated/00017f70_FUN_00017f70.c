/* 00017f70 FUN_00017f70 */

void FUN_00017f70(int param_1,undefined2 *param_2,undefined2 *param_3)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  
  puVar1 = param_2;
  switch(param_1) {
  case 0:
    puVar1 = param_2 + 1;
    puVar2 = param_3 + 1;
    *param_3 = *param_2;
    iVar3 = 0xc;
    break;
  case 1:
    *param_3 = 0;
    param_3[1] = *param_2;
    iVar3 = 0xc;
    param_3 = param_3 + 2;
    goto LAB_0001801c;
  case 2:
    iVar3 = 0xd;
    puVar2 = param_3;
    break;
  case 3:
    *param_3 = 0;
    iVar3 = 0xd;
    puVar2 = param_3 + 1;
    break;
  default:
    goto switchD_00017f78_default;
  }
  while( true ) {
    *puVar2 = 0;
    puVar2[1] = 0;
    iVar3 = iVar3 + -1;
    puVar2[2] = *puVar1;
    param_3 = puVar2 + 3;
    param_2 = puVar1;
    if (iVar3 == 0) break;
LAB_0001801c:
    puVar1 = param_2 + 1;
    puVar2 = param_3;
  }
switchD_00017f78_default:
  if ((param_1 + 1) * 0x10000 < 0x30001) {
    puVar1 = param_3;
    do {
      puVar2 = puVar1 + 1;
      *puVar1 = 0;
      puVar1 = puVar2;
    } while (puVar2 != (undefined2 *)((int)param_3 + ((uint)((2 - param_1) * 0x10000) >> 0xf) + 2));
  }
  return;
}


