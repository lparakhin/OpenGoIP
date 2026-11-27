/* 0003e364 FUN_0003e364 */

void FUN_0003e364(int param_1)

{
  int iVar1;
  char *__s1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x268) == 0) {
    iVar2 = *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac);
    iVar1 = iVar2;
    if (*(int *)(DAT_0003e4b0 + 0x10) != 1) {
      iVar1 = *(int *)(param_1 + 0x250);
    }
    iVar1 = FUN_00034818(iVar1);
    if (iVar1 == 0) {
      if (*(int *)(param_1 + 0x244) != 0) {
        FUN_000520dc(0,DAT_0003e4b8 /* "detecting_sim" */,DAT_0003e4bc /* "main.c" */,0x9a,DAT_0003e4c8 /* "channel%d SIM uninserted!" */,iVar2 + 1);
        *(undefined4 *)(param_1 + 0x244) = 0;
        thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x984));
        thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x988));
        FUN_0000b1b4(param_1,DAT_0003e4cc /* "AT+CFUN=0" */);
        FUN_0000b1b4(param_1,DAT_0003e4d0 /* "AT+CFUN=1" */);
        if (0 < *(int *)(param_1 + 0x1ac)) {
          FUN_00009e94(param_1,3,0xffffffff);
          return;
        }
      }
    }
    else if ((*(char *)(param_1 + 0x270) == '\0') && (*(int *)(param_1 + 0x244) == 0)) {
      FUN_000520dc(0,DAT_0003e4b8 /* "detecting_sim" */,DAT_0003e4bc /* "main.c" */,0x8f,DAT_0003e4b4 /* "channel%d SIM detected!" */,iVar2 + 1);
      __s1 = (char *)FUN_00054aa0(DAT_0003e4c0 /* "IMEI_RANDOM" */);
      if ((__s1 != (char *)0x0) && (iVar1 = strcmp(__s1,DAT_0003e4c4), iVar1 == 0)) {
        FUN_000100d8(param_1,1);
      }
      thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x984));
      thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x988));
      FUN_0003869c(param_1,0);
      *(undefined4 *)(param_1 + 0x244) = 1;
    }
  }
  return;
}


