/* 0001bbf8 FUN_0001bbf8 */

void FUN_0001bbf8(int param_1,int param_2,char param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  
  param_4 = param_4 & 0xff;
  if (param_3 == '\x01') {
    uVar3 = *(undefined4 *)(param_1 + 4);
  }
  else {
    uVar3 = *(undefined4 *)(param_1 + 8);
  }
  uVar4 = param_4;
  FUN_0001f944(0,DAT_0001bcd4 /* "cli_disable" */,DAT_0001bcd8 /* "svr.c" */,0x8b0,DAT_0001bcd0 /* "id:%d,type=%d,disable=%d" */,param_2,param_3,param_4);
  iVar1 = FUN_0001f16c(uVar3);
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_0001f184(iVar1);
    FUN_0001f944(0,DAT_0001bcd4 /* "cli_disable" */,DAT_0001bcd8 /* "svr.c" */,DAT_0001bce0,DAT_0001bcdc /* "cli->id=%d id=%d" */,*(undefined4 *)(iVar2 + 0x24)
                 ,param_2,uVar4);
    if ((iVar2 != 0) && (*(int *)(iVar2 + 0x24) == param_2)) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  FUN_00016668(iVar2,param_4);
  FUN_0001a8c0(iVar2);
  return;
}


