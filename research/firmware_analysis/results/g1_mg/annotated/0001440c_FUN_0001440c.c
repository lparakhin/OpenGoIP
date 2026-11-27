/* 0001440c FUN_0001440c */

int FUN_0001440c(int param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  uint *puVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *local_81c;
  byte local_818 [2048];
  
  local_81c = local_818;
  pbVar7 = local_818;
  iVar3 = (**(code **)(**(int **)(param_1 + 0xf80) + 0x1c))(*(int **)(param_1 + 0xf80),local_818,4);
  if (-1 < iVar3) {
    piVar4 = *(int **)(param_1 + 0xf90);
    if (((piVar4 == (int *)0x0) || (*(code **)(*piVar4 + 4) == (code *)0x0)) ||
       (iVar3 = (**(code **)(*piVar4 + 4))(piVar4,&local_81c,iVar3), -1 < iVar3)) {
      if ((iVar3 < 8) || (*local_81c >> 6 != 2)) {
        iVar3 = -5;
      }
      else if (local_818 < local_81c + iVar3) {
        pbVar6 = local_81c;
        do {
          bVar1 = pbVar6[2];
          bVar2 = pbVar6[3];
          puVar5 = (uint *)(param_1 + 0x728);
          do {
            if (*puVar5 ==
                ((uint)pbVar6[5] << 0x10 | (uint)pbVar6[4] << 0x18 | (uint)pbVar6[6] << 8 |
                (uint)pbVar6[7])) {
              if (puVar5 != (uint *)0x0) {
                switch(pbVar7[1]) {
                case 200:
                  FUN_000143f0(puVar5,pbVar7);
                  pbVar6 = local_81c;
                  break;
                case 0xc9:
                  FUN_00014400(puVar5,pbVar7);
                  break;
                case 0xca:
                  FUN_00014404(puVar5,pbVar7);
                  break;
                case 0xcb:
                  FUN_00014408(puVar5,pbVar7);
                }
              }
              break;
            }
            puVar5 = (uint *)puVar5[0x1d5];
          } while (puVar5 != (uint *)0x0);
          pbVar7 = pbVar7 + (uint)CONCAT11(bVar1,bVar2) * 4 + 4;
        } while (pbVar7 < pbVar6 + iVar3);
      }
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}


