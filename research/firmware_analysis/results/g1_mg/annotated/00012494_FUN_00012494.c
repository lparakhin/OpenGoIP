/* 00012494 FUN_00012494 */

ssize_t FUN_00012494(int param_1,void *param_2,size_t param_3,int param_4)

{
  ssize_t sVar1;
  int *piVar2;
  
  sVar1 = sendto(*(int *)(param_1 + 0xc),param_2,param_3,param_4,(sockaddr *)(param_1 + 0x74),0x10);
  if (sVar1 < 0) {
    piVar2 = __errno_location();
    *(int *)(param_1 + 0x48) = *piVar2;
  }
  else if (((*(int *)(param_1 + 0x20) != 0) && (*(int *)(param_1 + 0x60) != 0)) &&
          (*(int *)(param_1 + 0x5c) == 0)) {
    thunk_FUN_0001f920(*(undefined4 *)(param_1 + 0x58));
    FUN_00010adc(param_1);
  }
  return sVar1;
}


