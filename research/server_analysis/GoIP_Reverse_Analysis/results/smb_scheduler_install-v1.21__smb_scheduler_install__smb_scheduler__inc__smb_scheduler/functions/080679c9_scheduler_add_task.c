/* FUNCTION scheduler_add_task @ 080679c9 */

undefined4 scheduler_add_task(int param_1,int param_2,int param_3,int param_4)

{
  int *__s;
  undefined4 local_18;
  int *local_8;
  
  scheduler_delete_task(param_1,param_2,param_3);
  __s = malloc(0x60);
  if (__s == (int *)0x0) {
    local_18 = 0xffffffff;
  }
  else {
    memset(__s,0,0x60);
    __s[1] = param_2;
    __s[2] = param_3;
    *__s = param_4;
    memset(__s + 4,0,0x50);
    btrace(__s + 4,0x14);
    local_8 = *(int **)(param_1 + 4);
    if ((local_8 == (int *)0x0) || (param_4 < *local_8)) {
      __s[3] = *(int *)(param_1 + 4);
      *(int **)(param_1 + 4) = __s;
      if (local_8 == (int *)0x0) {
        scheduler_enable(param_1);
      }
    }
    else {
      for (; local_8[3] != 0; local_8 = (int *)local_8[3]) {
        if (*(int *)local_8[3] < param_4) {
          __s[3] = local_8[3];
          local_8[3] = (int)__s;
          return 0;
        }
      }
      local_8[3] = (int)__s;
      __s[3] = 0;
    }
    local_18 = 0;
  }
  return local_18;
}



