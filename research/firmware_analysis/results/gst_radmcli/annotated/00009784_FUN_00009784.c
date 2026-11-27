/* 00009784 FUN_00009784 */

void FUN_00009784(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x10);
  __n = recv(*(int *)((int)param_1 + 0xc),__buf,0x1400,0);
  if ((int)__n < 1) {
LAB_00009510:
    iVar3 = DAT_000095a0;
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_0000959c);
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_000095a4);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_000095a8);
    FUN_0000b270(*(undefined4 *)((int)param_1 + iVar3),param_1,DAT_000095ac);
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
  FUN_0000f354(*(undefined4 *)((int)param_1 + 4),__buf,__n);
  iVar3 = DAT_00009870;
  *(size_t *)((int)param_1 + DAT_00009870) = __n;
  iVar3 = send(*(int *)((int)param_1 + iVar3 + 8),__buf,__n,0);
  if (iVar3 < 0) {
    piVar4 = __errno_location();
    if (*piVar4 != 0xb) goto LAB_00009510;
    fprintf((FILE *)*DAT_00009874,DAT_00009878 /* "%s():%d: CHECK POINT\n" */,DAT_0000987c /* "tsock_read_callback" */,0x8c);
    iVar3 = 0;
  }
  iVar2 = DAT_00009880;
  iVar1 = DAT_00009870;
  iVar5 = *(int *)((int)param_1 + DAT_00009870);
  *(int *)((int)param_1 + DAT_00009880) = iVar3;
  if (iVar3 < iVar5) {
    FUN_0000b270(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009884);
    FUN_0000b2b0(*(undefined4 *)((int)param_1 + DAT_00009888),4,param_1,DAT_0000988c);
    return;
  }
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  return;
}


