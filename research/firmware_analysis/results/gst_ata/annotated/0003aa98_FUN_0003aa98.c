/* 0003aa98 FUN_0003aa98 */

undefined8 FUN_0003aa98(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = param_1;
  iVar2 = param_2;
  if (*(int *)(param_1 + 0x34) != 0) {
    thunk_FUN_00054f38();
  }
  iVar1 = *(int *)(param_1 + 0x40);
  if (*(int *)(*(int *)(iVar1 + 0x9a0) + 0x10) == 1) {
    *(undefined4 *)(iVar1 + 0x1ac) = 0xffffffff;
    *(undefined4 *)(*(int *)(iVar1 + 0x10c) + 0x2b0) = 0xffffffff;
    FUN_00009e94(iVar1,3);
  }
  *(undefined4 *)(*(int *)(*(int *)(param_1 + 0x40) + 0x9a0) + 0x10) = 0;
  if (param_2 == 0) {
    if (*DAT_0003abb0 != 0) {
      iVar2 = *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1;
      param_3 = *(undefined4 *)(param_1 + 4);
      iVar3 = DAT_0003abb4 /* "[human line%d type%d] %s" */;
      param_4 = DAT_0003abc0 /* "plan done" */;
      FUN_000520dc(0,DAT_0003abb8 /* "_human_done" */,DAT_0003abbc /* "human.c" */,0xda,DAT_0003abb4 /* "[human line%d type%d] %s" */,iVar2,param_3,DAT_0003abc0 /* "plan done" */);
    }
    FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003abc4 /* "[L%d]%s" */,
                 *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003abc0 /* "plan done" */,iVar3
                 ,iVar2,param_3,param_4);
    FUN_0003a27c(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0xc) = 0;
    *(undefined4 *)(param_1 + 0x10) = 0;
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  else {
    *(undefined4 *)(param_1 + 0x44) = 0;
    FUN_0003a27c(*(undefined4 *)(param_1 + 0x40),*(undefined4 *)(param_1 + 4));
    *(undefined4 *)(param_1 + 0x20) = 0;
  }
  return CONCAT44(iVar2,iVar3);
}


