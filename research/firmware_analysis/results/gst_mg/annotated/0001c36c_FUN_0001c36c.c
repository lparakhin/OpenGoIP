/* 0001c36c FUN_0001c36c */

void FUN_0001c36c(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  int iVar3;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  
  if (*(int *)(param_1 + 4) == 2) {
    iVar3 = *(int *)(param_1 + 0x10);
  }
  else {
    if (*(int *)(param_1 + 0x2c) == 0) {
      return;
    }
    iVar3 = *(int *)(param_1 + 0xc);
  }
  if ((*(int *)(param_1 + 0x5c) < 1) ||
     ((*(int *)(param_1 + 0x60) == 0 && (*(int *)(param_1 + 0x5c) < 0xb)))) {
    local_18 = 0;
    local_14 = 0;
    local_1c = 0x10000db;
    do {
      sVar1 = send(iVar3,&local_1c,10,0x40);
      if (-1 < sVar1) break;
      piVar2 = __errno_location();
      if (*piVar2 == 0xb) {
        **(undefined4 **)(param_1 + 0x58) = 200;
        FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),1);
        return;
      }
    } while (*piVar2 == 4);
    if ((*(int *)(param_1 + 4) == 2) && (*(int *)(param_1 + 0x60) == 0)) {
      FUN_0001c228(param_1);
    }
    else {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      **(undefined4 **)(param_1 + 0x58) = DAT_0001c4b0;
      FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),1);
    }
  }
  else {
    iVar3 = param_1;
    do {
      if (*(code **)(iVar3 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar3 + 0x4a8))
                  (*(undefined4 *)(iVar3 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != param_1 + 0x60);
  }
  return;
}


