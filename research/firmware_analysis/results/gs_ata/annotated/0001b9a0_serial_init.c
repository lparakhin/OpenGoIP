/* 0001b9a0 serial_init */

int * serial_init(int param_1)

{
  undefined4 uVar1;
  int *__s;
  int iVar2;
  undefined4 uVar3;
  
  __s = (int *)malloc(DAT_0001ba6c);
  if (__s == (int *)0x0) {
    __debug_log(1,DAT_0001ba70 /* serial_init */,DAT_0001ba74 /* console.c */,0xe3,DAT_0001ba78 /* SYS ERROR: %m */);
  }
  else {
    memset(__s,0,DAT_0001ba6c);
    uVar3 = *(undefined4 *)(param_1 + 0x2ac);
    *(int **)(param_1 + 0x5bc) = __s;
    *__s = param_1;
    iVar2 = open_uart(__s,uVar3);
    if (iVar2 < 0) {
      free(__s);
      __s = (int *)0x0;
    }
    else {
      iVar2 = create_timer(DAT_0001ba80,param_1,DAT_0001ba7c);
      uVar1 = DAT_0001ba88;
      uVar3 = DAT_0001ba84;
      __s[1] = iVar2;
      iVar2 = create_timer(uVar1,param_1,uVar3);
      uVar3 = DAT_0001ba8c;
      __s[2] = iVar2;
      register_sock(__s[3],1,__s,uVar3);
    }
  }
  return __s;
}


