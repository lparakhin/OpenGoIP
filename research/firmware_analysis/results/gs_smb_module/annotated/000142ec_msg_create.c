/* 000142ec msg_create */

undefined4 * msg_create(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 *__s;
  undefined4 uVar2;
  
  __s = (undefined4 *)malloc(0xc);
  if (__s == (undefined4 *)0x0) {
    logsyserr(0,DAT_00014360 /* msg_create */,DAT_00014364 /* cli.c */,DAT_00014368);
    return (undefined4 *)0x0;
  }
  memset(__s,0,0xc);
  uVar1 = DAT_00014370 /* msg_destory */;
  uVar2 = DAT_0001436c;
  *__s = param_2;
  __s[2] = param_1;
  uVar2 = _create_timer(2000,__s,uVar2,uVar1);
  __s[1] = uVar2;
  start_timer(uVar2,0xffffffff);
  return __s;
}


