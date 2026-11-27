/* 0001c370 FUN_0001c370 */

int FUN_0001c370(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  
  iVar2 = 0;
  uVar3 = (uint)**(ushort **)(param_1 + 0x1c);
  if (uVar3 != (*param_2 & 0xffff)) {
    return -1;
  }
  if (uVar3 == 2) {
    uVar1 = param_2[1];
    uVar5 = *(uint *)(*(ushort **)(param_1 + 0x1c) + 2);
    uVar3 = *(uint *)(*(int *)(param_1 + 0x20) + 4);
    if ((uVar5 & uVar3) == (uVar1 & uVar3)) {
      iVar2 = 5;
    }
    else {
      uVar3 = 0xff;
      iVar4 = 2;
      do {
        if ((uVar5 & uVar3) == (uVar1 & uVar3)) {
          iVar2 = iVar2 + 1;
        }
        iVar4 = iVar4 + -1;
        uVar3 = uVar3 << 8 | 0xff;
      } while (-1 < iVar4);
      iVar4 = FUN_0001c33c(uVar5);
      if ((iVar4 == 0) && (iVar4 = FUN_0001c33c(uVar1), iVar4 == 0)) {
        iVar2 = iVar2 + 2;
      }
    }
  }
  return iVar2;
}


