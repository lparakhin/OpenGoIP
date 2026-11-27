/* 0000badc FUN_0000badc */

undefined4 FUN_0000badc(int param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  void *pvVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  char *__s1;
  char acStack_120 [256];
  
  if (((-1 < param_2) && (param_2 < *(int *)(param_1 + 8))) &&
     (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4), iVar5 != 0)) {
    if (((*(uint *)(iVar5 + 4) & 1) != 0) && (*(char **)(param_1 + 0x10) != (char *)0x0)) {
      snprintf(acStack_120,0x100,*(char **)(param_1 + 0x10),*param_3);
      iVar3 = open(acStack_120,0);
      if (iVar3 < 0) {
        return 0xffffffff;
      }
      if (-1 < *(int *)(iVar5 + 8)) {
        close(*(int *)(iVar5 + 8));
      }
      *(int *)(iVar5 + 8) = iVar3;
      iVar5 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4);
    }
    if (*(int *)(iVar5 + 0x44) != 0) {
      FUN_00019c08();
    }
    if ((*(short *)(param_3 + 5) == 0) &&
       (puVar4 = (undefined4 *)*DAT_0000bc20, puVar4 != (undefined4 *)0x0)) {
      cVar1 = *(char *)(param_3 + 1);
      if (*(char *)(puVar4 + 1) != cVar1) {
        __s1 = (char *)*param_3;
        puVar6 = DAT_0000bc20;
        do {
          iVar5 = strcmp(__s1,(char *)*puVar4);
          if (iVar5 == 0) break;
          puVar6 = puVar6 + 1;
          puVar4 = (undefined4 *)*puVar6;
          if (puVar4 == (undefined4 *)0x0) goto LAB_0000bba4;
        } while (*(char *)(puVar4 + 1) != cVar1);
      }
      *(undefined2 *)(param_3 + 5) = *(undefined2 *)(puVar4 + 5);
    }
LAB_0000bba4:
    pvVar2 = malloc(0x20);
    FUN_00019b6c(pvVar2,param_3);
    *(void **)(*(int *)(*(int *)(param_1 + 0xc) + param_2 * 4) + 0x44) = pvVar2;
  }
  return 0;
}


