/* 00012ee8 FUN_00012ee8 */

void FUN_00012ee8(int param_1,uint param_2)

{
  undefined4 uVar1;
  ssize_t sVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  char local_2c;
  char local_2b;
  
  if ((param_2 & 8) != 0) {
    FUN_00010894(param_1,8);
    return;
  }
  if ((((param_2 & 1) != 0) && (*(int *)(param_1 + 4) == 1)) && (*(int *)(param_1 + 0x2c) != 0)) {
    iVar5 = *(int *)(param_1 + 0xc);
    sVar2 = recv(iVar5,&local_2c,10,0x42);
    uVar1 = DAT_00013040;
    if (-1 < sVar2) {
      if (sVar2 == 0) {
        if (*(int *)(param_1 + 4) == 2) {
          puVar4 = *(undefined4 **)(param_1 + 0x58);
          *puVar4 = 5000;
          puVar4[2] = uVar1;
          FUN_0001fc90(puVar4,0xffffffff);
        }
      }
      else if ((sVar2 == 10) && (local_2c == -0x25)) {
        recv(iVar5,&local_2c,10,0);
        if (local_2b == '\0') {
          local_2b = 1;
          iVar5 = 9;
          do {
            sVar2 = send(*(int *)(param_1 + 0xc),&local_2c,10,0x40);
            iVar5 = iVar5 + -1;
            if (sVar2 == 0) {
              return;
            }
          } while (iVar5 != -1);
          return;
        }
        if (local_2b == '\x01') {
          piVar3 = *(int **)(param_1 + 0x58);
          *(undefined4 *)(param_1 + 0x60) = 1;
          *piVar3 = *(int *)(param_1 + 0x54) * 1000;
          FUN_0001fc90(piVar3,1);
          *(undefined4 *)(param_1 + 0x5c) = 0;
          return;
        }
      }
    }
  }
  FUN_00010840(param_1,param_2);
  return;
}


