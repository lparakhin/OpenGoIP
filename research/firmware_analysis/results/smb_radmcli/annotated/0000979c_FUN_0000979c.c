/* 0000979c FUN_0000979c */

void FUN_0000979c(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  ssize_t sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar3 = DAT_0000983c;
  iVar2 = DAT_00009838;
  iVar1 = DAT_00009834;
  sVar5 = send(*(int *)((int)param_1 + DAT_0000983c),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_00009834) + 0x10),
               *(int *)((int)param_1 + DAT_00009838) - *(int *)((int)param_1 + DAT_00009834),0);
  uVar4 = DAT_00009840;
  iVar6 = DAT_0000978c;
  if (sVar5 < 0) {
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009788);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009790);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar6),param_1,DAT_00009794);
    FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar6),param_1,DAT_00009798);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + iVar6));
    free(param_1);
    return;
  }
  iVar8 = *(int *)((int)param_1 + iVar2);
  iVar6 = *(int *)((int)param_1 + iVar1) + sVar5;
  *(int *)((int)param_1 + iVar1) = iVar6;
  if (iVar6 != iVar8) {
    return;
  }
  uVar7 = *(undefined4 *)((int)param_1 + 0xc);
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  FUN_0000adb8(uVar7,1,param_1,uVar4);
  FUN_0000ad68(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_00009844);
  return;
}


