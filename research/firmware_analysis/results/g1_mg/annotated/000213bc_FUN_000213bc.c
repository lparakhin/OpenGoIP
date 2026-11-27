/* 000213bc FUN_000213bc */

int FUN_000213bc(int param_1,uint *param_2,int param_3,int param_4)

{
  uint *puVar1;
  int iVar2;
  uint *puVar3;
  uint uVar4;
  bool bVar5;
  
  iVar2 = 0;
  puVar1 = (uint *)(param_1 - 0xc);
  if (0 < param_4) {
    while (param_2 <= puVar1) {
      puVar3 = (uint *)*puVar1;
      *(uint *)(param_3 + iVar2 * 4) = puVar1[2];
      uVar4 = (int)puVar3 - (int)puVar1;
      iVar2 = iVar2 + 1;
      if (puVar3 == (uint *)0x0) {
        return iVar2;
      }
      bVar5 = puVar3 < puVar1;
      puVar1 = puVar3 + -3;
      if (bVar5) {
        return iVar2;
      }
      if (0x100000 < uVar4) {
        return iVar2;
      }
      if (param_4 <= iVar2) {
        return iVar2;
      }
    }
  }
  return iVar2;
}


