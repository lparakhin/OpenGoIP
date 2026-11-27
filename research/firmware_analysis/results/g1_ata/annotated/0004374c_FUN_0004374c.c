/* 0004374c FUN_0004374c */

size_t FUN_0004374c(int *param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  size_t sVar2;
  
  sVar2 = param_1[2];
  if ((int)sVar2 < (int)param_3) {
    if ((int)sVar2 < 1) {
      sVar2 = recv(*param_1,param_2,param_3,0);
    }
    else {
      memcpy(param_2,(void *)param_1[1],sVar2);
      sVar2 = param_1[2];
      param_1[2] = 0;
      sVar1 = recv(*param_1,(void *)((int)param_2 + sVar2),param_3 - sVar2,0);
      if (0 < sVar1) {
        sVar2 = sVar2 + sVar1;
      }
    }
  }
  else {
    memcpy(param_2,(void *)param_1[1],param_3);
    param_1[1] = param_1[1] + param_3;
    param_1[2] = param_1[2] - param_3;
    sVar2 = param_3;
  }
  return sVar2;
}


