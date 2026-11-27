/* 00046ef8 client_create */

undefined4 * client_create(undefined4 param_1,char *param_2,undefined4 param_3)

{
  undefined4 *__s;
  char *pcVar1;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0x1c);
  if (__s == (undefined4 *)0x0) {
    __debug_log(1,DAT_00046f88 /* client_create */,DAT_00046f8c /* svr.c */,DAT_00046f90,DAT_00046f94 /* SYS ERROR: %m */);
  }
  else {
    memset(__s,0,0x1c);
    *__s = param_1;
    pcVar1 = strdup(param_2);
    __s[2] = pcVar1;
    __s[3] = param_3;
    uVar2 = create_timer(DAT_00046f9c,__s,DAT_00046f98);
    __s[1] = uVar2;
    start_timer(uVar2,0xffffffff);
  }
  return __s;
}


