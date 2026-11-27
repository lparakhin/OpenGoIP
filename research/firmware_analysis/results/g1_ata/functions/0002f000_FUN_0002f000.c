/* 0002f000 FUN_0002f000 */

int FUN_0002f000(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  byte local_23 [31];
  
  if (param_1 != 0) {
    bVar1 = *param_2;
    if (param_3 == 0) {
      param_2 = param_2 + 1;
    }
    else {
      bVar1 = param_2[1] >> 3 | bVar1 << 5;
      iVar2 = 1;
      if (bVar1 != 0) {
        puVar4 = &stack0xfffffffd;
        do {
          puVar4[-0x20] = param_2[iVar2 + 1] >> 3 | param_2[iVar2] << 5;
          iVar2 = iVar2 + 1;
          puVar4 = puVar4 + 1;
        } while (iVar2 <= (int)(uint)bVar1);
      }
      param_2 = local_23;
    }
    uVar3 = (uint)bVar1;
    iVar2 = 0;
    if (uVar3 != 0) {
      while (bVar1 = *param_2, bVar1 != 8 && bVar1 != 0) {
        iVar2 = iVar2 + (uint)param_2[1] + 2;
        param_2 = param_2 + param_2[1] + 2;
        if ((uVar3 == 0) || ((int)uVar3 <= iVar2)) goto LAB_0002f0f8;
      }
      if (bVar1 == 0) {
        *(uint *)(param_1 + 0x508) = (uint)param_2[2];
        *(uint *)(param_1 + 0x50c) = (uint)param_2[3];
        bVar1 = param_2[4];
      }
      else {
        *(uint *)(param_1 + 0x508) = (uint)CONCAT11(param_2[3],param_2[2]);
        *(uint *)(param_1 + 0x50c) = (uint)param_2[4];
        bVar1 = param_2[5];
      }
      *(uint *)(param_1 + 0x510) = (uint)bVar1;
    }
LAB_0002f0f8:
    param_1 = uVar3 + 1;
  }
  return param_1;
}


