/* 00010b20 FUN_00010b20 */

void FUN_00010b20(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0001f16c(*(undefined4 *)(*param_1 + 8));
  while( true ) {
    if (iVar1 == 0) {
      return;
    }
    iVar2 = FUN_0001f184(iVar1);
    if (*(int *)(iVar2 + 0x24) == param_2) break;
    iVar1 = FUN_0001f17c(iVar1);
  }
  FUN_0001f944(0,DAT_00010bcc /* "module_reboot" */,DAT_00010bd0 /* "manager.c" */,DAT_00010bd4,DAT_00010bc8 /* "cli %d module reboot" */,*(undefined4 *)(iVar2 + 0x24));
  FUN_00019d68(iVar2,0x3d,0,0,1);
  FUN_0001a8c0(iVar2);
  return;
}


