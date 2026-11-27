/* 0001c4b8 FUN_0001c4b8 */

void FUN_0001c4b8(int param_1)

{
  ssize_t sVar1;
  undefined4 uVar2;
  int iVar3;
  char local_24;
  char local_23;
  
  iVar3 = *(int *)(param_1 + 0x10);
  sVar1 = recv(iVar3,&local_24,10,0x42);
  if (sVar1 < 1) {
    if (*(int *)(param_1 + 4) == 2) {
      if (*(int *)(param_1 + 0x60) == 0) {
        FUN_000253d4(*(undefined4 *)(param_1 + 0x10),param_1,DAT_0001c694);
        close(*(int *)(param_1 + 0x10));
        uVar2 = DAT_0001c698;
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        *(undefined4 *)(*(int *)(param_1 + 0x58) + 8) = uVar2;
        **(undefined4 **)(param_1 + 0x58) = DAT_0001c69c;
        FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58));
        return;
      }
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
    }
    FUN_000253d4(uVar2,param_1,DAT_0001c694);
    iVar3 = param_1;
    do {
      if (*(code **)(iVar3 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar3 + 0x4a8))
                  (*(undefined4 *)(iVar3 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar3 = iVar3 + 0xc;
    } while (iVar3 != param_1 + 0x60);
  }
  else if (sVar1 == 10) {
    if (local_24 == -0x25) {
      recv(iVar3,&local_24,10,0);
      if (local_23 == '\0') {
        local_23 = 1;
        iVar3 = 10;
        do {
          sVar1 = send(*(int *)(param_1 + 0xc),&local_24,10,0x40);
          if (sVar1 == 10) {
            return;
          }
          iVar3 = iVar3 + -1;
        } while (iVar3 != 0);
      }
      else if (local_23 == '\x01') {
        *(undefined4 *)(param_1 + 0x60) = 1;
        **(int **)(param_1 + 0x58) = *(int *)(param_1 + 0x54) * 1000;
        FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58));
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
  }
  else if (10 < sVar1) {
    recv(0,&local_24,10,0);
    if (*(int *)(param_1 + 4) == 2) {
      uVar2 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar2 = *(undefined4 *)(param_1 + 0xc);
    }
    FUN_000253d4(uVar2,param_1,DAT_0001c694);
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


