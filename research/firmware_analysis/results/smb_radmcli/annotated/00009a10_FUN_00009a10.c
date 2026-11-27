/* 00009a10 FUN_00009a10 */

void FUN_00009a10(void *param_1)

{
  int iVar1;
  int iVar2;
  size_t __n;
  ssize_t sVar3;
  int *piVar4;
  int iVar5;
  void *__buf;
  
  __buf = (void *)((int)param_1 + 0x141c);
  __n = recv(*(int *)((int)param_1 + DAT_00009b28),__buf,0x1400,0);
  if ((int)__n < 1) {
    fprintf((FILE *)*DAT_00009b34,DAT_00009b2c /* "%s():%d: CHECK POINT\n" */,DAT_00009b30 /* "psock_read_callback" */);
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
  FUN_0000fe04(*(undefined4 *)((int)param_1 + 8),__buf,__n,0xcd);
  *(size_t *)((int)param_1 + DAT_00009b38) = __n;
  sVar3 = send(*(int *)((int)param_1 + 0xc),__buf,__n,0x40);
  if (sVar3 < 0) {
    fprintf((FILE *)*DAT_00009b34,DAT_00009b2c /* "%s():%d: CHECK POINT\n" */,DAT_00009b30 /* "psock_read_callback" */,0xd9);
    piVar4 = __errno_location();
    sVar3 = 0;
    if (*piVar4 != 0xb) goto LAB_00009708;
  }
  iVar2 = DAT_00009b3c;
  iVar1 = DAT_00009b38;
  iVar5 = *(int *)((int)param_1 + DAT_00009b38);
  *(ssize_t *)((int)param_1 + DAT_00009b3c) = sVar3;
  if (sVar3 < iVar5) {
    FUN_0000ad68(*(undefined4 *)((int)param_1 + DAT_00009b28),param_1,DAT_00009b40);
    FUN_0000adb8(*(undefined4 *)((int)param_1 + 0xc),4,param_1,DAT_00009b44);
    return;
  }
  *(undefined4 *)((int)param_1 + iVar2) = 0;
  *(undefined4 *)((int)param_1 + iVar1) = 0;
  return;
}


