/* 00014230 FUN_00014230 */

int FUN_00014230(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  if (0 < *(int *)(param_1 + 0x10)) {
    piVar2 = *(int **)(param_1 + 0x14);
    if (*piVar2 == 0) {
      iVar3 = 0;
    }
    else {
      iVar3 = 0;
      do {
        iVar3 = iVar3 + 1;
        if (*(int *)(param_1 + 0x10) <= iVar3) {
          return -1;
        }
        piVar2 = piVar2 + 1;
      } while (*piVar2 != 0);
    }
    piVar2 = (int *)malloc(0x44);
    if (piVar2 != (int *)0x0) {
      memset(piVar2,0,0x44);
      *piVar2 = param_1;
      piVar2[1] = *(int *)(param_1 + 0x18);
      piVar2[0xe] = param_3;
      if ((param_2 != 0) && (iVar1 = FUN_00013fc8(piVar2,param_2), iVar1 < 0)) {
        free(piVar2);
        return -1;
      }
      piVar2[0xc] = 1;
      piVar2[2] = -1;
      piVar2[3] = 0xd;
      *(int **)(*(int *)(param_1 + 0x14) + iVar3 * 4) = piVar2;
      return iVar3;
    }
  }
  return -1;
}


