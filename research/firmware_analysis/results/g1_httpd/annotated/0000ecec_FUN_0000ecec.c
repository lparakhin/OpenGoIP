/* 0000ecec FUN_0000ecec */

void FUN_0000ecec(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  size_t sVar2;
  char acStack_281c [10240];
  undefined4 uStack_8;
  undefined4 uStack_4;
  
  iVar1 = DAT_0000ed70;
  uStack_8 = param_3;
  uStack_4 = param_4;
  if (*(char *)(param_1 + DAT_0000ed6c) == '\0') {
    FUN_0000ea10();
  }
  vsnprintf(acStack_281c,0x2800,param_2,&uStack_8);
  sVar2 = strlen(acStack_281c);
  *(size_t *)(param_1 + iVar1) = *(int *)(param_1 + iVar1) + sVar2;
  sVar2 = strlen(acStack_281c);
  FUN_0000f5f4(*(undefined4 *)(param_1 + 8),acStack_281c,sVar2);
  return;
}


