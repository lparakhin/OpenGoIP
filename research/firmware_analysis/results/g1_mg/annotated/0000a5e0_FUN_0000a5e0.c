/* 0000a5e0 FUN_0000a5e0 */

undefined4 * FUN_0000a5e0(int param_1)

{
  char *__format;
  undefined4 *__s;
  int iVar1;
  __pid_t __pid;
  sched_param local_14;
  
  if (param_1 == 0) {
    local_14.__sched_priority = 0x50;
    __pid = getpid();
    iVar1 = sched_setscheduler(__pid,2,&local_14);
    if (iVar1 < 0) {
      fwrite(DAT_0000a704 /* "sched_setscheduler()\n" */,1,0x15,(FILE *)*DAT_0000a700);
    }
  }
  if (param_1 < 4) {
    __s = (undefined4 *)malloc(0x264);
    if (__s != (undefined4 *)0x0) {
      memset(__s,0,0x264);
      *__s = DAT_0000a6f4;
      __s[3] = param_1;
      iVar1 = socket(1,2,0);
      __format = DAT_0000a6f8 /* "/tmp/.ippui%d" */;
      __s[0x7a] = iVar1;
      *(undefined1 *)(__s + 0x7b) = 1;
      *(undefined1 *)((int)__s + 0x1ed) = 0;
      sprintf((char *)((int)__s + 0x1ee),__format,param_1);
      __s[2] = __s[2] | 1;
      iVar1 = FUN_00009730(__s + 0x35,param_1);
      if (iVar1 < 0) {
        free(__s);
        __s = (undefined4 *)0x0;
      }
      else {
        FUN_0000a454(__s,DAT_0000a6fc /* "fvdsp" */,param_1);
      }
    }
  }
  else {
    __s = (undefined4 *)0x0;
  }
  return __s;
}


