/* 000095b0 FUN_000095b0 */

void FUN_000095b0(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  int iVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x141c);
  __n = recv(*(int *)((int)param_1 + DAT_000096b8),__buf,0x1400,0);
  if (0 < (int)__n) {
    FUN_0000f354(*(undefined4 *)((int)param_1 + 8),__buf,__n);
    iVar3 = *(int *)((int)param_1 + 0xc);
    *(size_t *)((int)param_1 + DAT_000096c8) = __n;
    iVar3 = send(iVar3,__buf,__n,0x40);
    if (iVar3 < 0) {
      fprintf((FILE *)*DAT_000096bc,DAT_000096c0 /* "%s():%d: CHECK POINT\n" */,DAT_000096c4 /* "psock_read_callback" */,0xd9);
      piVar4 = __errno_location();
      if (*piVar4 != 0xb) goto LAB_00009510;
      iVar3 = 0;
    }
    iVar2 = DAT_000096cc;
    iVar1 = DAT_000096c8;
    iVar5 = *(int *)((int)param_1 + DAT_000096c8);
    *(int *)((int)param_1 + DAT_000096cc) = iVar3;
    if (iVar3 < iVar5) {
      FUN_0000b270(*(undefined4 *)((int)param_1 + DAT_000096b8),param_1,DAT_000096d0);
      FUN_0000b2b0(*(undefined4 *)((int)param_1 + 0xc),4,param_1,DAT_000096d4);
      return;
    }
    *(undefined4 *)((int)param_1 + iVar1) = 0;
    *(undefined4 *)((int)param_1 + iVar2) = 0;
    return;
  }
  fprintf((FILE *)*DAT_000096bc,DAT_000096c0 /* "%s():%d: CHECK POINT\n" */,DAT_000096c4 /* "psock_read_callback" */,0xcd);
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


