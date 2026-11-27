/* 000096d8 FUN_000096d8 */

void FUN_000096d8(void *param_1)

{
  int iVar1;
  int iVar2;
  ssize_t sVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = DAT_00009774;
  iVar1 = DAT_00009770;
  sVar3 = send(*(int *)((int)param_1 + 0xc),
               (void *)((int)param_1 + *(int *)((int)param_1 + DAT_00009770) + 0x141c),
               *(int *)((int)param_1 + DAT_00009774) - *(int *)((int)param_1 + DAT_00009770),0);
  iVar4 = DAT_000095a0;
  if (sVar3 < 0) {
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_0000959c);
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000095a4);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar4),param_1,DAT_000095a8);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar4),param_1,DAT_000095ac);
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
  iVar4 = sVar3 + *(int *)((int)param_1 + iVar1);
  iVar5 = *(int *)((int)param_1 + iVar2);
  *(int *)((int)param_1 + iVar1) = iVar4;
  if (iVar4 != iVar5) {
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  FUN_0000b2b0(*(undefined4 *)((int)param_1 + DAT_00009778),1,param_1,DAT_0000977c);
  FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009780);
  return;
}


