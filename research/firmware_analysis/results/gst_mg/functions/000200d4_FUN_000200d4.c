/* 000200d4 FUN_000200d4 */

int FUN_000200d4(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  byte *pbVar4;
  uint *puVar5;
  byte *pbVar6;
  byte local_81c [2048];
  byte *local_1c [2];
  
  pbVar6 = local_81c;
  local_1c[0] = pbVar6;
  iVar2 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x1c))(*(int **)(param_1 + 0xf80),pbVar6,4);
  if (-1 < iVar2) {
    piVar3 = *(int **)(param_1 + 0xf90);
    if (((piVar3 == (int *)0x0) || (*(code **)(*piVar3 + 4) == (code *)0x0)) ||
       (iVar2 = (**(code **)(*piVar3 + 4))(piVar3,local_1c), -1 < iVar2)) {
      if ((iVar2 < 8) || (pbVar4 = local_1c[0], *local_1c[0] >> 6 != 2)) {
        iVar2 = -5;
      }
      else {
LAB_0002017c:
        if (pbVar6 < pbVar4 + iVar2) {
          iVar1 = (CONCAT11(pbVar4[2],pbVar4[3]) + 1) * 4;
          puVar5 = (uint *)(param_1 + 0x728);
          do {
            if (*puVar5 ==
                ((uint)pbVar4[5] << 0x10 | (uint)pbVar4[4] << 0x18 | (uint)pbVar4[7] |
                (uint)pbVar4[6] << 8)) {
              if (pbVar6[1] == 200) {
                pbVar6 = pbVar6 + iVar1;
                gettimeofday((timeval *)(puVar5 + 0x1d3),(__timezone_ptr_t)0x0);
                pbVar4 = local_1c[0];
                goto LAB_0002017c;
              }
              break;
            }
            puVar5 = (uint *)puVar5[0x1d5];
          } while (puVar5 != (uint *)0x0);
          pbVar6 = pbVar6 + iVar1;
          goto LAB_0002017c;
        }
      }
    }
    else {
      iVar2 = -1;
    }
  }
  return iVar2;
}


