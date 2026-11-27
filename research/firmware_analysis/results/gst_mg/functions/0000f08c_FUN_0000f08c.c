/* 0000f08c FUN_0000f08c */

void FUN_0000f08c(int param_1,void *param_2,size_t param_3)

{
  ssize_t sVar1;
  undefined2 local_1014;
  undefined1 auStack_1012 [4096];
  undefined2 local_12;
  
  local_1014 = (undefined2)param_3;
  local_12 = local_1014;
  memcpy(auStack_1012,param_2,param_3);
  sVar1 = send(*(int *)(param_1 + 0x14),&local_1014,param_3 + 2,0x100);
  if (sVar1 < 0) {
    FUN_0000ef94(param_1);
  }
  return;
}


