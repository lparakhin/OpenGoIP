/* 00016c04 _httpd_freeVariables */

void _httpd_freeVariables(undefined4 *param_1)

{
  undefined4 *puVar1;
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  _httpd_freeVariables(param_1[3]);
  param_1[3] = 0;
  do {
    puVar1 = (undefined4 *)param_1[2];
    free((void *)*param_1);
    free((void *)param_1[1]);
    free(param_1);
    param_1 = puVar1;
  } while (puVar1 != (undefined4 *)0x0);
  return;
}


