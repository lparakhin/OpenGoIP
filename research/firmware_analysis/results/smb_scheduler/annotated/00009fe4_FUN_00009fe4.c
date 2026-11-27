/* 00009fe4 FUN_00009fe4 */

undefined4 FUN_00009fe4(int param_1,int param_2,char param_3,char param_4)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  FUN_0001f944(0,DAT_0000a0a8 /* "dev_disable" */,DAT_0000a0ac /* "dev.c" */,0x9f,DAT_0000a0a4 /* "id=%d type=%d disable=%d" */,param_2,param_3,param_4);
  if (param_3 == '\x01') {
    uVar2 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar2 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar3 = FUN_0001f16c(uVar2);
  while( true ) {
    if (iVar3 == 0) {
      return 0xffffffff;
    }
    iVar4 = FUN_0001f184(iVar3);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == param_2)) break;
    iVar3 = FUN_0001f17c(iVar3);
  }
  cVar1 = *(char *)(iVar4 + 0x10);
  *(char *)(iVar4 + 0x10) = param_4;
  if (cVar1 != param_4) {
    FUN_0001bbf8(param_1,param_2,param_3,param_4);
  }
  return 0;
}


