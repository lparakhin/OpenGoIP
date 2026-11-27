/* 00010bf8 FUN_00010bf8 */

void FUN_00010bf8(int param_1)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r8;
  undefined4 uVar5;
  char local_24;
  char local_23;
  
  iVar4 = *(int *)(param_1 + 0x10);
  sVar1 = recv(iVar4,&local_24,10,0x42);
  if (sVar1 < 1) {
    if (*(int *)(param_1 + 4) == 2) {
      if (*(int *)(param_1 + 0x60) == 0) {
        FUN_00017ca0(*(undefined4 *)(param_1 + 0x10),param_1,DAT_00010d94);
        close(*(int *)(param_1 + 0x10));
        uVar5 = DAT_00010d98;
        puVar3 = *(undefined4 **)(param_1 + 0x58);
        *(undefined4 *)(param_1 + 0x10) = 0xffffffff;
        puVar3[2] = uVar5;
        *puVar3 = 5000;
        FUN_0001fc90(puVar3);
        return;
      }
      uVar5 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0xc);
    }
  }
  else {
    if ((sVar1 == 10) && (local_24 == -0x25)) {
      recv(iVar4,&local_24,10,0);
      if (local_23 == '\0') {
        local_23 = 1;
        iVar4 = 9;
        do {
          sVar1 = send(*(int *)(param_1 + 0xc),&local_24,10,0x40);
          iVar4 = iVar4 + -1;
          if (sVar1 == 10) {
            return;
          }
        } while (iVar4 != -1);
        return;
      }
      if (local_23 != '\x01') {
        return;
      }
      piVar2 = *(int **)(param_1 + 0x58);
      *(undefined4 *)(param_1 + 0x60) = 1;
      *piVar2 = *(int *)(param_1 + 0x54) * 1000;
      FUN_0001fc90(piVar2,1);
      *(undefined4 *)(param_1 + 0x5c) = 0;
      return;
    }
    if (sVar1 < 0xb) {
      return;
    }
    recv(unaff_r8,&local_24,10,0);
    if (*(int *)(param_1 + 4) == 2) {
      uVar5 = *(undefined4 *)(param_1 + 0x10);
    }
    else {
      uVar5 = *(undefined4 *)(param_1 + 0xc);
    }
  }
  FUN_00017ca0(uVar5,param_1,DAT_00010d94);
  FUN_00010894(param_1,8);
  return;
}


