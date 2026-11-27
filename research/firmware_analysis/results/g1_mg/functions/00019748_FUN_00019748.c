/* 00019748 FUN_00019748 */

undefined4 FUN_00019748(int param_1,uint param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  bool bVar6;
  
  uVar2 = param_2 >> 0x1f;
  iVar1 = *(int *)(param_1 + 4);
  if (iVar1 <= (int)param_2) {
    uVar2 = 1;
  }
  if ((uVar2 == 0) && (puVar5 = *(undefined4 **)(param_1 + 0xc), puVar5 != (undefined4 *)0x0)) {
    puVar3 = (undefined4 *)puVar5[2];
    if (param_2 == 0) {
      puVar5[2] = puVar3[2];
      *(undefined4 **)(param_1 + 0xc) = puVar3;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      iVar1 = *(int *)(param_1 + 4);
      puVar5[2] = *(undefined4 *)(param_1 + 0x14);
      *(int *)(param_1 + 4) = iVar1 + -1;
      *(undefined4 **)(param_1 + 0x14) = puVar5;
      return 0;
    }
    uVar2 = 1;
    if (1 < iVar1) {
      do {
        puVar4 = puVar3;
        bVar6 = uVar2 == param_2;
        uVar2 = uVar2 + 1;
        if (bVar6) {
          puVar5[2] = puVar4[2];
          if (puVar4 == *(undefined4 **)(param_1 + 0x10)) {
            *(undefined4 **)(param_1 + 0x10) = puVar5;
          }
          *puVar4 = 0;
          puVar4[1] = 0;
          puVar4[2] = 0;
          iVar1 = *(int *)(param_1 + 4);
          puVar4[2] = *(undefined4 *)(param_1 + 0x14);
          *(int *)(param_1 + 4) = iVar1 + -1;
          *(undefined4 **)(param_1 + 0x14) = puVar4;
          return 0;
        }
        puVar3 = (undefined4 *)puVar4[2];
        puVar5 = puVar4;
      } while ((int)uVar2 < iVar1);
    }
  }
  return 0xffffffff;
}


