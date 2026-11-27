/* 000123b0 FUN_000123b0 */

ssize_t FUN_000123b0(int param_1,void *param_2,size_t param_3,int param_4)

{
  ssize_t sVar1;
  int *piVar2;
  
  if ((*(int *)(param_1 + 0x4c) == 4) && (*(int *)(param_1 + 0x2c) == 0)) {
    if (*(int *)(param_1 + 4) == 2) {
      sVar1 = FUN_00012a90();
    }
    else {
      sVar1 = recv(*(int *)(param_1 + 0xc),param_2,param_3,param_4);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        *(int *)(param_1 + 0x48) = *piVar2;
      }
      if ((0 < sVar1) && (*(int *)(param_1 + 0x48c) != 0)) {
        FUN_000131e0(param_2,sVar1,*(undefined4 *)(param_1 + 0x490));
      }
    }
  }
  else {
    sVar1 = -1;
    *(undefined4 *)(param_1 + 0x48) = 0x19;
  }
  return sVar1;
}


