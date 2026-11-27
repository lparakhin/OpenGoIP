/* 00013484 FUN_00013484 */

undefined4 FUN_00013484(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(int *)(param_1 + 0xc) != 0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


