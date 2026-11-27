/* 00009960 FUN_00009960 */

void FUN_00009960(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  int iVar6;
  int iVar7;
  
  iVar3 = DAT_00009a00;
  iVar2 = DAT_000099fc;
  sVar5 = send(*(int *)((int)param_1 + 0xc),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_000099fc) + 0x141c),
               *(int *)((int)param_1 + DAT_00009a00) - *(int *)((int)param_1 + DAT_000099fc),0);
  uVar4 = DAT_00009a04;
  iVar1 = DAT_0000978c;
  if (sVar5 < 0) {
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009788);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009790);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009794);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar1),param_1,DAT_00009798);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + iVar1));
    free(param_1);
    return;
  }
  iVar7 = *(int *)((int)param_1 + iVar3);
  iVar6 = *(int *)((int)param_1 + iVar2) + sVar5;
  *(int *)((int)param_1 + iVar2) = iVar6;
  iVar1 = DAT_00009a08;
  if (iVar6 != iVar7) {
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar3) = 0;
  FUN_0000adb8(*(undefined4 *)((int)param_1 + iVar1),1,param_1,uVar4);
  FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009a0c);
  return;
}


