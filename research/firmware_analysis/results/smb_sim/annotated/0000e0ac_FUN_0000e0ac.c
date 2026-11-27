/* 0000e0ac FUN_0000e0ac */

void FUN_0000e0ac(int *param_1,int param_2,int param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char acStack_41c [1024];
  
  if ((*DAT_0000e16c == *param_1) || (0x20 < *DAT_0000e16c)) {
    iVar2 = param_1[5];
    memset(acStack_41c,0,0x400);
    iVar2 = sprintf(acStack_41c,DAT_0000e170 /* "cli%d %s: " */,iVar2,param_4);
    iVar3 = 0;
    if (0 < param_3) {
      do {
        iVar1 = sprintf(acStack_41c + iVar2,DAT_0000e174 /* "%02x " */,(uint)*(byte *)(param_2 + iVar3));
        iVar3 = iVar3 + 1;
        iVar2 = iVar2 + iVar1;
      } while (iVar3 < param_3);
    }
    FUN_000117f0(0,DAT_0000e178 /* "data_dump" */,DAT_0000e17c /* "uart.c" */,0x5d,acStack_41c);
  }
  return;
}


