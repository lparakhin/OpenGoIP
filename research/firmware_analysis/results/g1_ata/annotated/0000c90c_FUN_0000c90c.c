/* 0000c90c FUN_0000c90c */

void FUN_0000c90c(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x178);
  if (iVar5 == 0) {
    return;
  }
  if (*(int *)(param_1 + 0x1a4) == 0) {
    return;
  }
  cVar1 = *(char *)(iVar5 + 0x98);
  if (cVar1 == '\0') {
    return;
  }
  if (cVar1 == '\x02') {
    uVar3 = DAT_0000c9f4 /* "AT+GTBCCH=0" */;
    if (*DAT_0000c9ec != 0) {
      uVar3 = DAT_0000c9f0 /* "AT+QLOCKF=0" */;
    }
    FUN_00009d30(param_1,uVar3,2000);
  }
  else {
    if (cVar1 != '\x01') {
      return;
    }
    iVar2 = FUN_0000c77c();
    if (iVar2 == 0) {
      return;
    }
    if (*(int *)(iVar5 + 0x4c) < 1) {
      return;
    }
    uVar3 = DAT_0000c9f4 /* "AT+GTBCCH=0" */;
    if (*DAT_0000c9ec != 0) {
      uVar3 = DAT_0000c9f0 /* "AT+QLOCKF=0" */;
    }
    FUN_00009d30(param_1,uVar3,2000);
    iVar4 = *(int *)(iVar5 + 0x54) + 1;
    uVar3 = *(undefined4 *)(iVar5 + *(int *)(iVar5 + 0x54) * 4 + 0x20);
    *(int *)(iVar5 + 0x54) = iVar4;
    iVar2 = iVar4;
    if (*(int *)(iVar5 + 0x4c) <= iVar4) {
      iVar2 = 0;
    }
    *(undefined4 *)(iVar5 + 0x9c) = uVar3;
    if (*(int *)(iVar5 + 0x4c) <= iVar4) {
      *(int *)(iVar5 + 0x54) = iVar2;
    }
    FUN_00041600(*(undefined4 *)(iVar5 + 4),0xffffffff);
  }
  FUN_00041600(*(undefined4 *)(iVar5 + 0x10),0xffffffff);
  return;
}


