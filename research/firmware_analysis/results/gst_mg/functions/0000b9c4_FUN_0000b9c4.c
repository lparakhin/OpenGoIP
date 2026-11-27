/* 0000b9c4 FUN_0000b9c4 */

size_t FUN_0000b9c4(int param_1,int param_2,void *param_3,size_t param_4)

{
  int iVar1;
  void *pvVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  timeval local_20;
  int local_18;
  undefined2 local_12 [3];
  
  if (((param_2 < 0) || (*(int *)(param_1 + 8) <= param_2)) ||
     (iVar5 = *(int *)(*(int *)(param_1 + 0xc) + param_2 * 4), iVar5 == 0)) {
    param_4 = 0xffffffff;
  }
  else {
    pvVar2 = param_3;
    if (param_3 != (void *)0x0) {
      pvVar2 = (void *)0x1;
    }
    if (*(int *)(iVar5 + 0x20) < 0) {
      pvVar2 = (void *)0x0;
    }
    if ((pvVar2 != (void *)0x0) && (0 < (int)param_4)) {
      local_12[0] = (undefined2)param_4;
      gettimeofday(&local_20,(__timezone_ptr_t)0x0);
      local_18 = ((int)((longlong)local_20.tv_usec * (longlong)DAT_0000bad4 >> 0x26) -
                 (local_20.tv_usec >> 0x1f)) + local_20.tv_sec * 1000;
      write(*(int *)(iVar5 + 0x20),local_12,2);
      write(*(int *)(iVar5 + 0x20),&local_18,4);
      write(*(int *)(iVar5 + 0x20),param_3,param_4);
    }
    iVar1 = DAT_0000bad8;
    iVar3 = *(int *)(iVar5 + 0x2c);
    iVar4 = iVar3 + 5000;
    *(int *)(iVar5 + 0x2c) = iVar4;
    if (iVar1 < iVar4) {
      *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + 1;
      *(int *)(iVar5 + 0x2c) = iVar3 + -0xf2eb8;
    }
  }
  return param_4;
}


