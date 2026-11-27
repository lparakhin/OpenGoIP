/* 00010670 FUN_00010670 */

void FUN_00010670(int param_1,void *param_2,size_t param_3)

{
  undefined4 *__s;
  void *__s_00;
  
  if (*(int *)(param_1 + 0x150) != 0 && 0 < (int)param_3) {
    __s = (undefined4 *)malloc(8);
    if (__s != (undefined4 *)0x0) {
      memset(__s,0,8);
      __s[1] = param_3;
      __s_00 = malloc(param_3 + 1);
      *__s = __s_00;
      memset(__s_00,0,param_3 + 1);
      memcpy((void *)*__s,param_2,param_3);
      datalist_append(*(undefined4 *)(param_1 + 0x150),__s);
      return;
    }
    __debug_log(1,DAT_00010738 /* wdata_buffering */,DAT_0001073c /* atcmd.c */,0xf6,DAT_00010734 /* SYS ERROR: %m */);
  }
  return;
}


