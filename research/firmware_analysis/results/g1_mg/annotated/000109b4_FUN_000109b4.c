/* 000109b4 FUN_000109b4 */

void FUN_000109b4(int param_1)

{
  ssize_t sVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  undefined4 local_1c;
  undefined4 local_18;
  undefined1 local_14;
  undefined1 local_13;
  
  if (*(int *)(param_1 + 4) == 2) {
    sVar1 = recv(*(int *)(param_1 + 0xc),&local_1c,10,0x42);
    if ((sVar1 == 10) && ((char)local_1c == -0x25)) {
      recv(*(int *)(param_1 + 0xc),&local_1c,10,0);
      if (local_1c._1_1_ == '\0') {
        iVar3 = FUN_00010948(param_1);
        if (iVar3 != 0) {
          piVar4 = __errno_location();
          *(int *)(param_1 + 0x48) = *piVar4;
        }
      }
      else if (local_1c._1_1_ == '\x01') {
        *(undefined4 *)(param_1 + 0x5c) = 0;
      }
    }
    if (*(int *)(param_1 + 0x5c) < 0xb) {
      *(int *)(param_1 + 0x5c) = *(int *)(param_1 + 0x5c) + 1;
      local_18 = 0;
      local_14 = 0;
      local_13 = 0;
      local_1c = 0x10000db;
      sendto(*(int *)(param_1 + 0xc),&local_1c,10,0,(sockaddr *)(param_1 + 0x74),0x10);
      puVar2 = *(undefined4 **)(param_1 + 0x58);
      *puVar2 = 5000;
      FUN_0001fc90(puVar2,1);
    }
    else {
      FUN_00010894(param_1,8);
    }
  }
  return;
}


