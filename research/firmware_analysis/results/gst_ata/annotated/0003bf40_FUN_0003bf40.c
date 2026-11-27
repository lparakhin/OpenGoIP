/* 0003bf40 FUN_0003bf40 */

void FUN_0003bf40(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = param_1;
  if (*DAT_0003bfcc != 0) {
    param_2 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
    param_3 = *(undefined4 *)(param_1 + 4);
    iVar1 = DAT_0003bfd0 /* "[human line%d type%d] %s" */;
    param_4 = DAT_0003bfdc /* "timeout!Failed!" */;
    FUN_000520dc(0,DAT_0003bfd4 /* "human_wait_timeout" */,DAT_0003bfd8 /* "human.c" */,0x10c,DAT_0003bfd0 /* "[human line%d type%d] %s" */,param_2,param_3,DAT_0003bfdc /* "timeout!Failed!" */);
  }
  FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003bfe0 /* "[L%d]%s" */,
               *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003bfdc /* "timeout!Failed!" */,iVar1,
               param_2,param_3,param_4);
  FUN_0003aa98(param_1,0xffffffff);
  return;
}


