/* 00009848 FUN_00009848 */

void FUN_00009848(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x10);
  __n = recv(*(int *)((int)param_1 + 0xc),__buf,0x1400,0);
  if (0 < (int)__n) {
    FUN_0000fe04(*(undefined4 *)((int)param_1 + 4),__buf);
    iVar1 = DAT_00009944;
    *(size_t *)((int)param_1 + DAT_00009940) = __n;
    sVar3 = send(*(int *)((int)param_1 + iVar1),__buf,__n,0);
    if (sVar3 < 0) {
      piVar4 = __errno_location();
      sVar3 = 0;
      if (*piVar4 != 0xb) goto LAB_00009708;
      fprintf((FILE *)*DAT_00009950,DAT_00009948 /* "%s():%d: CHECK POINT\n" */,DAT_0000994c /* "tsock_read_callback" */,0x8c);
    }
    iVar2 = DAT_00009954;
    iVar1 = DAT_00009940;
    iVar5 = *(int *)((int)param_1 + DAT_00009940);
    *(ssize_t *)((int)param_1 + DAT_00009954) = sVar3;
    if (sVar3 < iVar5) {
      FUN_0000ad68(*(undefined4 *)((int)param_1 + 0xc),param_1,DAT_00009958);
      FUN_0000adb8(*(undefined4 *)((int)param_1 + DAT_00009944),4,param_1,DAT_0000995c);
      return;
    }
    *(undefined4 *)((int)param_1 + iVar2) = 0;
    *(undefined4 *)((int)param_1 + iVar1) = 0;
    return;
  }
LAB_00009708:
  iVar1 = DAT_0000978c;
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


