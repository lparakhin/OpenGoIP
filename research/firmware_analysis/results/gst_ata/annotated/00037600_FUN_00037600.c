/* 00037600 FUN_00037600 */

undefined4 FUN_00037600(int param_1)

{
  char *__src;
  
  __src = (char *)FUN_00031390(DAT_0003765c /* "L%d_GSM_NUMBER" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
  if (__src == (char *)0x0) {
    return 0;
  }
  if (*__src != '\0') {
    if (*(char *)(param_1 + 0x284) != '\0') {
      return 1;
    }
    strncpy((char *)(param_1 + 0x284),__src,0x1e);
    return 1;
  }
  return 0;
}


