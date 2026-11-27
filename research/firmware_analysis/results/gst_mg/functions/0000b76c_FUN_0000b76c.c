/* 0000b76c FUN_0000b76c */

void FUN_0000b76c(undefined4 *param_1)

{
  uint uVar1;
  timeval local_10;
  
  if ((code *)param_1[0xd] != (code *)0x0) {
    (*(code *)param_1[0xd])(param_1[0xc],*param_1,4,param_1[0x10]);
  }
  gettimeofday(&local_10,(__timezone_ptr_t)0x0);
  uVar1 = ((int)((longlong)(param_1[0xb] - local_10.tv_usec) * (longlong)DAT_0000b7fc >> 0x26) -
          (param_1[0xb] - local_10.tv_usec >> 0x1f)) + -4 + (param_1[10] - local_10.tv_sec) * 1000;
  *(uint *)param_1[9] = uVar1 & ~((int)uVar1 >> 0x1f);
  FUN_0002c9d4(param_1[9],1);
  return;
}


