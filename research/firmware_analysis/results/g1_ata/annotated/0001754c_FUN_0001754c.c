/* 0001754c FUN_0001754c */

void FUN_0001754c(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_c;
  undefined1 local_b;
  
  local_b = (undefined1)((ushort)*DAT_00017640 >> 8);
  local_c = (undefined1)*DAT_00017640;
  iVar1 = atoi(param_2);
  local_c = (undefined1)iVar1;
  if (iVar1 - 0x30U < 10) {
    FUN_0003b0d4(param_1,DAT_00017644 /* "DTMFKeyPress" */,&local_c);
    iVar1 = *(int *)(param_1 + 0x2a4);
    uVar2 = DAT_00017650;
  }
  else if (iVar1 == 0x23) {
    FUN_0003b0d4(param_1,DAT_00017654 /* "PoundKeyPress" */,&local_c);
    iVar1 = *(int *)(param_1 + 0x2a4);
    uVar2 = DAT_00017658;
  }
  else {
    if (iVar1 != 0x2a) {
      return;
    }
    FUN_0003b0d4(param_1,DAT_0001765c /* "StarKeyPress" */,&local_c);
    iVar1 = *(int *)(param_1 + 0x2a4);
    uVar2 = DAT_00017660;
  }
  FUN_0003e1e4(0,DAT_00017648 /* "handle_dtmf" */,DAT_0001764c /* "console.c" */,uVar2,DAT_00017664 /* "channel%d %c" */,iVar1 + 1,local_c);
  return;
}


