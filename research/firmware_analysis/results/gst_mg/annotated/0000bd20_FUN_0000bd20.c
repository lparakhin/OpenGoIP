/* 0000bd20 FUN_0000bd20 */

int FUN_0000bd20(int param_1,undefined4 param_2,uint param_3,undefined4 param_4)

{
  void *pvVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  if (0 < *(int *)(param_1 + 8)) {
    piVar4 = *(int **)(param_1 + 0xc);
    if (*piVar4 == 0) {
      iVar3 = 0;
      iVar2 = 0;
    }
    else {
      iVar3 = 0;
      do {
        piVar4 = piVar4 + 1;
        iVar3 = iVar3 + 1;
        if (*(int *)(param_1 + 8) <= iVar3) {
          return -1;
        }
        iVar2 = iVar3 * 4;
      } while (*piVar4 != 0);
    }
    pvVar1 = malloc(0x48);
    *piVar4 = (int)pvVar1;
    if (pvVar1 != (void *)0x0) {
      memset(*(void **)(*(int *)(param_1 + 0xc) + iVar2),0,0x48);
      **(int **)(*(int *)(param_1 + 0xc) + iVar2) = param_1;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + 8) = 0xffffffff;
      *(undefined4 *)(*(int *)(*(int *)(param_1 + 0xc) + iVar2) + 0x20) = 0xffffffff;
      iVar2 = *(int *)(*(int *)(param_1 + 0xc) + iVar2);
      *(uint *)(iVar2 + 4) = param_3 & 3;
      iVar2 = FUN_0000badc(param_1,iVar3,param_2,iVar2,param_4);
      if (iVar2 < 0) {
        FUN_0000bc24(param_1,iVar3);
        return -1;
      }
      return iVar3;
    }
  }
  return -1;
}


