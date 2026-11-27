/* 00025348 FUN_00025348 */

undefined4 FUN_00025348(void *param_1,char *param_2)

{
  if (*param_2 == 'x' || *param_2 == 'X') {
    memset(param_1,0,4);
    return 0;
  }
  return 0xffffffff;
}


