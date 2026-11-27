/* 0000e6dc FUN_0000e6dc */

void FUN_0000e6dc(int param_1,char *param_2,int param_3)

{
  ssize_t sVar1;
  int iVar2;
  undefined4 *puVar3;
  char cVar4;
  undefined4 uStack_4c8;
  undefined4 uStack_4c4;
  undefined2 uStack_4c0;
  undefined2 uStack_4be;
  undefined4 uStack_4bc;
  undefined4 uStack_4b8;
  undefined4 uStack_4b4;
  undefined4 uStack_4b0;
  undefined4 uStack_4ac;
  undefined1 uStack_4a4;
  char acStack_88 [64];
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  size_t sStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  undefined2 uStack_1a;
  int local_18;
  char *local_14;
  
  local_18 = param_1;
  local_14 = param_2;
  iVar2 = strcmp(param_2,DAT_0000e758 /* "RST" */);
  if (iVar2 != 0) {
    for (; 0 < param_3; param_3 = param_3 + -1) {
      FUN_0000e6b4(*(undefined4 *)(param_1 + 8),*param_2,1);
      param_2 = param_2 + 1;
    }
    return;
  }
  local_18 = DAT_0000e75c /* "id=%d RST received!" */;
  local_14 = (char *)**(undefined4 **)(param_1 + 8);
  FUN_000105b8(0,DAT_0000e760 /* "handle_uart_callback" */,DAT_0000e764 /* "uart.c" */,0x65);
  puVar3 = *(undefined4 **)(param_1 + 8);
  uStack_20 = DAT_0000c858;
  uStack_1a = 0x32;
  uStack_1c = 2;
  uStack_24 = puVar3[5];
  iVar2 = snprintf(acStack_88,0x40,DAT_0000c85c /* "%s%d%x" */,puVar3[6],uStack_24,uStack_24);
  FUN_00011548(acStack_88,iVar2,&uStack_48);
  uStack_4c8 = uStack_20;
  uStack_4c4 = uStack_24;
  uStack_4c0 = uStack_1a;
  uStack_4bc = puVar3[5];
  uStack_4be = uStack_1c;
  uStack_4b8 = uStack_48;
  uStack_4b4 = uStack_44;
  uStack_4b0 = uStack_40;
  uStack_4ac = uStack_3c;
  sStack_28 = 0x20;
  puVar3[0x22c] = 1;
  iVar2 = *DAT_0000c860;
  if (iVar2 != 0) {
    if (puVar3[3] == 1) {
      memmove(&uStack_4c0,&uStack_4c4,0x1c);
      sStack_28 = 0x24;
      uStack_4c4 = 0x24;
      uStack_4a4 = 0;
    }
    FUN_00013464(&uStack_4c8,sStack_28,iVar2);
  }
  if (puVar3[3] == 1) {
    if ((-1 < (int)puVar3[1]) && (sVar1 = send(puVar3[1],&uStack_4c8,sStack_28,0x40), sVar1 < 0)) {
      FUN_000105b8(0,DAT_0000c868 /* "simReset" */,DAT_0000c86c /* "cli.c" */,DAT_0000c870,DAT_0000c864 /* "id:%d,send error:%m" */,*puVar3);
      FUN_0000f144(puVar3[1],puVar3,DAT_0000c874);
      close(puVar3[1]);
      puVar3[1] = 0xffffffff;
      FUN_000145c8(puVar3[0x12],1);
    }
  }
  else {
    sVar1 = sendto(puVar3[1],&uStack_4c8,sStack_28,0x40,(sockaddr *)(puVar3 + 9),puVar3[0xd]);
    if (sVar1 < 0) {
      FUN_000105b8(0,DAT_0000c868 /* "simReset" */,DAT_0000c86c /* "cli.c" */,0x104,DAT_0000c878 /* "Send simrst: %m" */);
      cVar4 = *(char *)((int)puVar3 + 0x895) + -1;
      *(char *)((int)puVar3 + 0x895) = cVar4;
      if (cVar4 == '\0') {
        FUN_0000ad08(puVar3);
        return;
      }
    }
    else {
      *(undefined1 *)((int)puVar3 + 0x895) = 10;
    }
    thunk_FUN_00014320(puVar3[0x10]);
    FUN_0000a748(puVar3);
  }
  return;
}


