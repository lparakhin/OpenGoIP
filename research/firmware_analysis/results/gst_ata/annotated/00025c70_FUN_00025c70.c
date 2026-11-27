/* 00025c70 FUN_00025c70 */

size_t FUN_00025c70(int param_1,char *param_2)

{
  size_t sVar1;
  size_t sVar2;
  char acStack_118 [260];
  
  memset(acStack_118,0,0x100);
  sVar1 = strlen(param_2);
  sVar2 = sVar1;
  if (sVar1 != 0) {
    strncpy(acStack_118,param_2,0x100);
    *(undefined4 *)(param_1 + 0x6c0) = 2;
    FUN_000310d4(param_1,DAT_00025cfc);
    FUN_00025aac(param_1);
    sVar2 = 1;
    FUN_000310d4(param_1,acStack_118,sVar1);
    *(undefined4 *)(param_1 + 0x6c4) = 1;
    FUN_00055e90(*(undefined4 *)(param_1 + 0x614));
  }
  return sVar2;
}


