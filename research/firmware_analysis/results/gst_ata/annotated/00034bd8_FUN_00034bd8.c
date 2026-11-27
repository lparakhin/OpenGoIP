/* 00034bd8 FUN_00034bd8 */

void FUN_00034bd8(int param_1,int param_2)

{
  undefined4 uVar1;
  char *__format;
  char acStack_b0 [128];
  char acStack_30 [32];
  
  memset(acStack_b0,0,0x80);
  thunk_FUN_00054f38(*(undefined4 *)(*(int *)(param_1 + 0x974) + 0x20));
  if (param_2 == -1) {
    uVar1 = FUN_00054aa0(DAT_00034ca8 /* "@time" */);
    __format = DAT_00034cac /* "%s,-1 FAIL %s" */;
  }
  else {
    if (param_2 != 200) {
      uVar1 = FUN_00054aa0(DAT_00034ca8 /* "@time" */);
      sprintf(acStack_b0,DAT_00034cb4 /* "%s,%d %s" */,uVar1,param_2,*(undefined4 *)(param_1 + 0x974));
      goto LAB_00034c74;
    }
    uVar1 = FUN_00054aa0(DAT_00034ca8 /* "@time" */);
    __format = DAT_00034cb0 /* "%s,200 OK %s" */;
  }
  sprintf(acStack_b0,__format,uVar1,*(undefined4 *)(param_1 + 0x974));
LAB_00034c74:
  sprintf(acStack_30,DAT_00034cb8 /* "LINE%d_%s" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,DAT_00034cbc /* "GPRS_STATE" */);
  FUN_00054b2c(acStack_30,acStack_b0);
  return;
}


