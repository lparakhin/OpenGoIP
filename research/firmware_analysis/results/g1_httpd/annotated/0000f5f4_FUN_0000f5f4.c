/* 0000f5f4 FUN_0000f5f4 */

ssize_t FUN_0000f5f4(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  
  alarm(0xf);
  sVar1 = write(param_1,param_2,param_3);
  alarm(0);
  return sVar1;
}


