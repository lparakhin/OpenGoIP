/* 000105ac do_forward */

void do_forward(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5)

{
  FILE *__stream;
  undefined4 *__s;
  
  __stream = (FILE *)_reent_stderr();
  fprintf(__stream,DAT_00010678 /* do_forwrd: tsock=%d psock=%d\n */,param_2,param_3);
  __s = (undefined4 *)malloc(0x424);
  memset(__s,0,0x424);
  __s[3] = param_2;
  __s[0x86] = param_3;
  __s[2] = param_4;
  __s[1] = param_5;
  *__s = param_1;
  register_sock(param_2,1,__s,DAT_0001067c);
  register_sock(param_3,1,__s,DAT_00010680);
  return;
}


