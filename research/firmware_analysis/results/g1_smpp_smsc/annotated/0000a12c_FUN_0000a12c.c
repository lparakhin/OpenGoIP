/* 0000a12c FUN_0000a12c */

void FUN_0000a12c(int *param_1,uint param_2)

{
  ssize_t sVar1;
  
  if ((param_2 & 8) != 0) {
    FUN_00009734();
    return;
  }
  memset(param_1 + 4,0,4000);
  sVar1 = recv(*param_1,param_1 + 4,4000,0);
  if (sVar1 < 1) {
    close(*param_1);
    return;
  }
  FUN_00009df8(param_1);
  return;
}


