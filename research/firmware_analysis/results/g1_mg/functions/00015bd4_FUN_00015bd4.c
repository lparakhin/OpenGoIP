/* 00015bd4 FUN_00015bd4 */

void FUN_00015bd4(int *param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_2 + 0x10));
  FUN_00017cf0(uVar1,1,*(undefined4 *)(param_2 + 0x10),DAT_00015c70);
  uVar1 = FUN_0000fbac(*(undefined4 *)(param_2 + 0x18));
  FUN_00017cf0(uVar1,1,*(undefined4 *)(param_2 + 0x18),DAT_00015c70);
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    thunk_FUN_0001f920(*(undefined4 *)*param_1);
    iVar2 = *param_1;
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    memset((void *)(iVar2 + 0xc),0,0x1000);
    *(undefined4 *)(*param_1 + 0x100c) = 0;
  }
  if (*(int *)(param_2 + 4) == 3) {
    *(undefined4 *)(param_2 + 4) = 2;
  }
  return;
}


