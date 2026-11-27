/* 00016c70 FUN_00016c70 */

void FUN_00016c70(int param_1,char *param_2)

{
  undefined4 uVar1;
  void *__ptr;
  char *pcVar2;
  time_t tVar3;
  time_t *ptVar4;
  int iVar5;
  
  if (*DAT_00016cd8 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x6a8) == 0) {
    uVar1 = FUN_00016c2c();
    *(undefined4 *)(param_1 + 0x6a8) = uVar1;
  }
  __ptr = *(void **)(*(int *)(param_1 + 0x6a8) + 0xc);
  if (__ptr != (void *)0x0) {
    free(__ptr);
  }
  iVar5 = *(int *)(param_1 + 0x6a8);
  pcVar2 = strdup(param_2);
  *(char **)(iVar5 + 0xc) = pcVar2;
  ptVar4 = *(time_t **)(param_1 + 0x6a8);
  tVar3 = time((time_t *)0x0);
  *ptVar4 = tVar3;
  return;
}


