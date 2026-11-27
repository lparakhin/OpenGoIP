/* 00009890 FUN_00009890 */

void FUN_00009890(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  ssize_t sVar4;
  int iVar5;
  int iVar6;
  
  iVar3 = DAT_0000992c;
  iVar2 = DAT_00009928;
  iVar1 = DAT_00009924;
  sVar4 = send(*(int *)((int)param_1 + DAT_0000992c),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_00009924) + 0x10),
               *(int *)((int)param_1 + DAT_00009928) - *(int *)((int)param_1 + DAT_00009924),0);
  iVar5 = DAT_000095a0;
  if (sVar4 < 0) {
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_0000959c);
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000095a4);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar5),param_1,DAT_000095a8);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar5),param_1,DAT_000095ac);
    if (*(void **)((int)param_1 + 4) != (void *)0x0) {
      free(*(void **)((int)param_1 + 4));
    }
    if (*(void **)((int)param_1 + 8) != (void *)0x0) {
      free(*(void **)((int)param_1 + 8));
    }
    close(*(int *)((int)param_1 + 0xc));
    close(*(int *)((int)param_1 + DAT_000095a0));
    free(param_1);
    return;
  }
  iVar5 = sVar4 + *(int *)((int)param_1 + iVar1);
  iVar6 = *(int *)((int)param_1 + iVar2);
  *(int *)((int)param_1 + iVar1) = iVar5;
  if (iVar5 != iVar6) {
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  FUN_0000b2b0(*(undefined4 *)((int)param_1 + 0xc),1,param_1,DAT_00009930);
  FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_00009934);
  return;
}


