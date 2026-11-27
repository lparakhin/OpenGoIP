/* 000425fc FUN_000425fc */

void FUN_000425fc(int param_1,char *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = strncasecmp(param_2,DAT_00042678 /* "Discovery" */,9);
  if (iVar1 == 0) {
    thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x230));
    FUN_000423a4(param_1);
    return;
  }
  iVar1 = strncasecmp(param_2,DAT_0004267c /* "KeepAlive" */,9);
  if (iVar1 != 0) {
    return;
  }
  FUN_00042594(param_1,param_2);
  puVar2 = *(undefined4 **)(param_1 + 0x234);
  *puVar2 = DAT_00042680;
  FUN_00041600(puVar2,0xffffffff);
  return;
}


