/* 0001397c FUN_0001397c */

void FUN_0001397c(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  timeval local_18;
  
  gettimeofday(&local_18,(__timezone_ptr_t)0x0);
  if (*(int *)(param_1 + 0x714) == 0) {
    iVar1 = FUN_0002155c((local_18.tv_usec + (local_18.tv_sec - *(int *)(param_1 + 0x724)) * 1000000
                         ) - *(int *)(param_1 + 0x728),0x7d);
    uVar2 = iVar1 - (param_2 - *(int *)(param_1 + 0x72c));
    if ((int)uVar2 < 0) {
      uVar2 = -uVar2;
    }
    if (*(uint *)(param_1 + 0x734) < uVar2) {
      *(uint *)(param_1 + 0x738) = uVar2;
      *(uint *)(param_1 + 0x734) = uVar2;
    }
    else if (*(uint *)(param_1 + 0x738) < uVar2) {
      *(uint *)(param_1 + 0x738) = uVar2;
    }
    *(uint *)(param_1 + 0x73c) = *(int *)(param_1 + 0x73c) + uVar2;
    *(uint *)(param_1 + 0x730) =
         *(int *)(param_1 + 0x730) + ((uVar2 - *(int *)(param_1 + 0x730)) - 8 >> 4);
  }
  *(int *)(param_1 + 0x72c) = param_2;
  *(__time_t *)(param_1 + 0x724) = local_18.tv_sec;
  *(__suseconds_t *)(param_1 + 0x728) = local_18.tv_usec;
  return;
}


