/* 00010adc FUN_00010adc */

void FUN_00010adc(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int __fd;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  if (*(int *)(param_1 + 4) == 2) {
    __fd = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return;
    }
    __fd = *(int *)(param_1 + 0xc);
  }
  if ((*(int *)(param_1 + 0x5c) < 1) ||
     ((*(int *)(param_1 + 0x60) == 0 && (*(int *)(param_1 + 0x5c) < 0xb)))) {
    local_1c = 0x10000db;
    local_18 = 0;
    local_14 = 0;
    local_13 = 0;
    do {
      sVar1 = send(__fd,&local_1c,10,0x40);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 == 0xb) {
        puVar3 = *(undefined4 **)(param_1 + 0x58);
        *puVar3 = 200;
        goto LAB_00010bd4;
      }
    } while (*piVar2 == 4);
    if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0x60) == 0)) {
      FUN_000109b4(param_1);
    }
    else {
      puVar3 = *(undefined4 **)(param_1 + 0x58);
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      *puVar3 = 10000;
LAB_00010bd4:
      FUN_0001fc90(puVar3,1);
    }
  }
  else {
    FUN_00010894(param_1,8);
  }
  return;
}


