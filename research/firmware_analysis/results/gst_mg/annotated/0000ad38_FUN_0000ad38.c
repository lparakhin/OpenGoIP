/* 0000ad38 FUN_0000ad38 */

void FUN_0000ad38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ssize_t sVar1;
  int iVar2;
  void *pvVar3;
  int iVar4;
  
  pvVar3 = *(void **)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 4);
  if (pvVar3 == (void *)0x0) {
    pvVar3 = malloc(*(size_t *)(param_1 + 0x28));
    *(void **)(param_1 + 0x24) = pvVar3;
  }
  sVar1 = read(*(int *)(iVar4 + 0x54),(void *)((int)pvVar3 + *(int *)(param_1 + 0x20)),
               *(int *)(param_1 + 0x28) - *(int *)(param_1 + 0x20));
  if (sVar1 < 0) {
    return;
  }
  iVar2 = sVar1 + *(int *)(param_1 + 0x20);
  *(int *)(param_1 + 0x20) = iVar2;
  if (iVar2 != *(int *)(param_1 + 0x28)) {
    return;
  }
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0xc),iVar4,1,*(undefined4 *)(param_1 + 0x30),param_4);
  *(undefined4 *)(param_1 + 0x20) = 0;
  return;
}


