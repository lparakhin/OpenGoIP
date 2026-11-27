/* 0001d7d8 FUN_0001d7d8 */

void FUN_0001d7d8(int param_1,char *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_14 [4];
  
  memcpy(local_14,DAT_0001d8f4,2);
  iVar1 = atoi(param_2);
  local_14[0] = (undefined1)iVar1;
  if (iVar1 - 0x30U < 10) {
    FUN_0004de34(param_1,DAT_0001d8f8,local_14);
    iVar1 = *(int *)(param_1 + 0x2ac) + 1;
    uVar2 = DAT_0001d908;
  }
  else if (iVar1 == 0x23) {
    FUN_0004de34(param_1,DAT_0001d90c,local_14);
    iVar1 = *(int *)(param_1 + 0x2ac) + 1;
    uVar2 = DAT_0001d910;
  }
  else {
    if (iVar1 != 0x2a) {
      return;
    }
    FUN_0004de34(param_1,DAT_0001d914,local_14);
    iVar1 = *(int *)(param_1 + 0x2ac) + 1;
    uVar2 = DAT_0001d918;
  }
  FUN_000520dc(0,DAT_0001d900,DAT_0001d904,uVar2,DAT_0001d8fc,iVar1,local_14[0]);
  return;
}


