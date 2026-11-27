/* 000212ec FUN_000212ec */

int FUN_000212ec(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  iVar1 = FUN_0002126c();
  if (iVar1 < 0) {
    return iVar1;
  }
  if (param_2 != 0) {
    if (*(int *)(param_2 + 4) == DAT_00021360) {
      *(undefined4 *)(param_1 + 0x478) = 1;
    }
    else {
      *(undefined4 *)(param_1 + 0x478) = 0;
    }
  }
  if (param_3 == 0) {
    return 0;
  }
  if (*(int *)(param_3 + 4) == DAT_00021360) {
    *(undefined4 *)(param_1 + 0x47c) = 1;
  }
  else {
    *(undefined4 *)(param_1 + 0x47c) = 0;
  }
  return 0;
}


