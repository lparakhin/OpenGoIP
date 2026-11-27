/* 00010a50 FUN_00010a50 */

void FUN_00010a50(int *param_1,int param_2,char param_3)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (param_3 == '\x01') {
    uVar1 = *(undefined4 *)(*param_1 + 4);
  }
  else {
    uVar1 = *(undefined4 *)(*param_1 + 8);
  }
  iVar2 = FUN_0001f16c(uVar1);
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = FUN_0001f184(iVar2);
    iVar4 = FUN_000244a0(*(undefined4 *)(iVar3 + 0x24),100);
    if (iVar4 == param_2) break;
    iVar2 = FUN_0001f17c(iVar2);
  }
  FUN_0001f944(0,DAT_00010b14 /* "machine_reboot" */,DAT_00010b18 /* "manager.c" */,DAT_00010b1c,DAT_00010b10 /* "cli %d machine reboot" */,*(undefined4 *)(iVar3 + 0x24));
  FUN_00019d68(iVar3,0x3c,0,0,1);
  FUN_0001a8c0(iVar3);
  return;
}


