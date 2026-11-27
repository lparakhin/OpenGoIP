/* 00017930 FUN_00017930 */

void FUN_00017930(undefined4 param_1,int param_2)

{
  long lVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  char acStack_98 [128];
  
  memset(acStack_98,0,0x80);
  if (*(char *)(param_2 + 0x2e) == '\x01') {
    if (*(void **)(param_2 + 0x54) != (void *)0x0) {
      free(*(void **)(param_2 + 0x54));
    }
    lVar1 = random();
    uVar2 = FUN_000246a8(lVar1,DAT_000179e4);
    lVar1 = random();
    sprintf(acStack_98,DAT_000179e8 /* "%.4d%.10d" */,uVar2,lVar1);
    pcVar3 = strdup(acStack_98);
    *(char **)(param_2 + 0x54) = pcVar3;
    iVar4 = FUN_0000a488(param_1,*(undefined4 *)(param_2 + 0x24),1);
    if (iVar4 != 0) {
      if (*(void **)(iVar4 + 0x2c) != (void *)0x0) {
        free(*(void **)(iVar4 + 0x2c));
      }
      pcVar3 = strdup(acStack_98);
      *(char **)(iVar4 + 0x2c) = pcVar3;
    }
  }
  return;
}


