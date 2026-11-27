/* 000455a4 strcmp16bit */

int strcmp16bit(ushort *param_1,ushort *param_2)

{
  ushort uVar1;
  ushort uVar2;
  
  uVar2 = *param_1;
  if ((uVar2 != 0) && (uVar1 = *param_2, uVar1 != 0)) {
    while (uVar2 == uVar1) {
      param_1 = param_1 + 1;
      uVar2 = *param_1;
      param_2 = param_2 + 1;
      if ((uVar2 == 0) || (uVar1 = *param_2, uVar1 == 0)) break;
    }
  }
  return (uint)*param_1 - (uint)*param_2;
}


