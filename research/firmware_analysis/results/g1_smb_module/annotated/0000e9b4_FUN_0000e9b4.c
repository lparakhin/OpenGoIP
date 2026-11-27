/* 0000e9b4 FUN_0000e9b4 */

void FUN_0000e9b4(int param_1,char *param_2,int param_3)

{
  int *piVar1;
  ssize_t sVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  size_t __n;
  undefined4 uStack_4c0;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  char acStack_4a0 [64];
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 uStack_458;
  undefined1 uStack_454;
  undefined1 uStack_453;
  undefined1 uStack_452;
  undefined1 uStack_451;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined4 uStack_448;
  undefined4 uStack_444;
  undefined4 uStack_440;
  undefined1 uStack_438;
  undefined4 local_1c;
  undefined4 local_18;
  
  iVar3 = strcmp(param_2,DAT_0000ea44 /* "RST" */);
  if (iVar3 != 0) {
    iVar3 = 0;
    if (0 < param_3) {
      do {
        param_3 = param_3 + -1;
        FUN_0000eae8(*(undefined4 *)(param_1 + 8),param_2[iVar3],1);
        iVar3 = iVar3 + 1;
      } while (0 < param_3);
    }
    return;
  }
  local_1c = DAT_0000ea48 /* "id=%d RST received!" */;
  local_18 = **(undefined4 **)(param_1 + 8);
  FUN_000116e0(0,DAT_0000ea4c /* "handle_uart_callback" */,DAT_0000ea50 /* "uart.c" */,0x65);
  puVar4 = *(undefined4 **)(param_1 + 8);
  __n = 0x20;
  uVar5 = puVar4[5];
  uStack_460 = 0x320002;
  iVar3 = snprintf(acStack_4a0,0x40,DAT_0000ac2c /* "%s%d%x" */,puVar4[6],uVar5,uVar5);
  FUN_00012778(acStack_4a0,iVar3,&uStack_4c0);
  uStack_450 = puVar4[5];
  uStack_45c = DAT_0000ac30;
  uStack_453 = (undefined1)((uint)uStack_460 >> 0x18);
  uStack_451 = (undefined1)((uint)uStack_460 >> 8);
  uStack_454 = (undefined1)((uint)uStack_460 >> 0x10);
  uStack_452 = (undefined1)uStack_460;
  puVar4[0x22c] = 1;
  piVar1 = DAT_0000ac34;
  uStack_44c = uStack_4c0;
  uStack_448 = uStack_4bc;
  uStack_444 = uStack_4b8;
  uStack_440 = uStack_4b4;
  uStack_458 = uVar5;
  if (*DAT_0000ac34 != 0) {
    if (puVar4[3] == 1) {
      __n = 0x24;
      memmove(&uStack_454,&uStack_458,0x1c);
      uStack_438 = 0;
      uStack_458 = 0x24;
    }
    FUN_000149b0(&uStack_45c,__n,*piVar1);
  }
  iVar3 = puVar4[1];
  if (puVar4[3] == 1) {
    if ((-1 < iVar3) && (sVar2 = send(iVar3,&uStack_45c,__n,0x40), sVar2 < 0)) {
      FUN_000116e0(0,DAT_0000ac40 /* "simReset" */,DAT_0000ac44 /* "cli.c" */,DAT_0000ac3c,DAT_0000ac38 /* "id:%d,send error:%m" */,*puVar4);
      FUN_0000ecb8(puVar4[1],puVar4,DAT_0000ac48);
      close(puVar4[1]);
      puVar4[1] = 0xffffffff;
      FUN_00015bfc(puVar4[0x12],1);
    }
  }
  else {
    sVar2 = sendto(iVar3,&uStack_45c,__n,0x40,(sockaddr *)(puVar4 + 9),puVar4[0xd]);
    if (sVar2 < 0) {
      FUN_000116e0(0,DAT_0000ac40 /* "simReset" */,DAT_0000ac44 /* "cli.c" */,0x104,DAT_0000ac4c /* "Send simrst: %m" */);
      *(char *)((int)puVar4 + 0x895) = *(char *)((int)puVar4 + 0x895) + -1;
      if (*(char *)((int)puVar4 + 0x895) == '\0') {
        FUN_0000d4e8(puVar4);
        return;
      }
    }
    else {
      *(undefined1 *)((int)puVar4 + 0x895) = 10;
    }
    thunk_FUN_000159b0(puVar4[0x10]);
    FUN_0000a9c4(puVar4);
  }
  return;
}


