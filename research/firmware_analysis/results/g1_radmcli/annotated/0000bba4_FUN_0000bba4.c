/* 0000bba4 FUN_0000bba4 */

undefined4 FUN_0000bba4(int param_1,char *param_2)

{
  char *pcVar1;
  
  if (*(void **)(param_1 + 0xc) != (void *)0x0) {
    free(*(void **)(param_1 + 0xc));
  }
  pcVar1 = strdup(param_2);
  *(char **)(param_1 + 0xc) = pcVar1;
  return 0;
}


