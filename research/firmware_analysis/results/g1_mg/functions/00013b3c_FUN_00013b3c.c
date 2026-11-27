/* 00013b3c FUN_00013b3c */

int FUN_00013b3c(uint *param_1,byte *param_2)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  byte *local_10;
  
  local_10 = param_2;
  iVar3 = (**(code **)(*(int *)param_1[0x3e0] + 0x14))();
  if (0 < iVar3) {
    piVar4 = (int *)param_1[0x3e4];
    if (((piVar4 == (int *)0x0) || (*(code **)(*piVar4 + 4) == (code *)0x0)) ||
       (iVar3 = (**(code **)(*piVar4 + 4))(piVar4,&local_10,iVar3), -1 < iVar3)) {
      if ((*param_1 & 8) == 0) {
        if ((iVar3 < 0xc) || (bVar1 = *local_10, bVar1 >> 6 != 2)) {
          iVar3 = -5;
        }
        else {
          if ((bVar1 & 0x20) != 0) {
            bVar2 = local_10[iVar3 + -1];
            *local_10 = bVar1 & 0xdf;
            iVar3 = iVar3 - (uint)bVar2;
          }
          iVar5 = FUN_00013a44(param_1,local_10,iVar3);
          if (iVar5 == 0) {
            iVar3 = 0;
          }
        }
      }
    }
    else {
      iVar3 = -1;
    }
  }
  return iVar3;
}


