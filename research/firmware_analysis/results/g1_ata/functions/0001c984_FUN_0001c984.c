/* 0001c984 FUN_0001c984 */

undefined4 FUN_0001c984(void *param_1,char *param_2)

{
  if (*param_2 == 'x' || *param_2 == 'X') {
    memset(param_1,0,4);
    return 0;
  }
  return 0xffffffff;
}


