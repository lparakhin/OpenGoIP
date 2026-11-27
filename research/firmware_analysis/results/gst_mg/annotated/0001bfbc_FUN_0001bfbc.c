/* 0001bfbc FUN_0001bfbc */

void FUN_0001bfbc(int param_1,uint param_2)

{
  ssize_t sVar1;
  int iVar2;
  char local_2c;
  char local_2b;
  
  if ((param_2 & 8) != 0) {
    iVar2 = param_1;
    do {
      if (*(code **)(iVar2 + 0x4a8) != (code *)0x0) {
        (**(code **)(iVar2 + 0x4a8))
                  (*(undefined4 *)(iVar2 + 0x4a4),8,*(undefined4 *)(param_1 + 0xc));
      }
      iVar2 = iVar2 + 0xc;
    } while (iVar2 != param_1 + 0x60);
    return;
  }
  if ((((param_2 & 1) != 0) && (*(int *)(param_1 + 4) == 1)) && (*(int *)(param_1 + 0x2c) != 0)) {
    iVar2 = *(int *)(param_1 + 0xc);
    sVar1 = recv(iVar2,&local_2c,10,0x42);
    if (-1 < sVar1) {
      if (sVar1 == 0) {
        if (*(int *)(param_1 + 4) == 2) {
          *(undefined4 *)(*(int *)(param_1 + 0x58) + 8) = DAT_0001c164;
          **(undefined4 **)(param_1 + 0x58) = DAT_0001c168;
          FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58),0xffffffff);
        }
      }
      else if ((sVar1 == 10) && (local_2c == -0x25)) {
        recv(iVar2,&local_2c,10,0);
        if (local_2b == '\0') {
          local_2b = 1;
          iVar2 = 10;
          do {
            sVar1 = send(*(int *)(param_1 + 0xc),&local_2c,10,0x40);
            if (sVar1 == 0) {
              return;
            }
            iVar2 = iVar2 + -1;
          } while (iVar2 != 0);
          return;
        }
        if (local_2b == '\x01') {
          *(undefined4 *)(param_1 + 0x60) = 1;
          **(int **)(param_1 + 0x58) = *(int *)(param_1 + 0x54) * 1000;
          FUN_0002c9d4(*(undefined4 *)(param_1 + 0x58));
          *(undefined4 *)(param_1 + 0x5c) = 0;
          return;
        }
      }
    }
  }
  iVar2 = param_1;
  do {
    if ((*(code **)(iVar2 + 0x4a8) != (code *)0x0) && ((param_2 & *(uint *)(iVar2 + 0x4a0)) != 0)) {
      (**(code **)(iVar2 + 0x4a8))
                (*(undefined4 *)(iVar2 + 0x4a4),param_2,*(undefined4 *)(param_1 + 0xc));
    }
    iVar2 = iVar2 + 0xc;
  } while (iVar2 != param_1 + 0x60);
  return;
}


