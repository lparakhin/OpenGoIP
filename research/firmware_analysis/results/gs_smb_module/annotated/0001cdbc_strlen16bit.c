/* 0001cdbc strlen16bit */

int strlen16bit(undefined1 *param_1)

{
  undefined1 *puVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = 0;
  uVar2 = *param_1;
  while (puVar1 = param_1 + 1, param_1 = param_1 + 2, CONCAT11(*puVar1,uVar2) != 0) {
    iVar3 = iVar3 + 1;
    uVar2 = *param_1;
  }
  return iVar3;
}


