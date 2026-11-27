/* 0000b258 FUN_0000b258 */

void FUN_0000b258(int param_1)

{
  void *__s;
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  size_t __n;
  
  __s = *(void **)(param_1 + 0x24);
  iVar4 = *(int *)(param_1 + 4);
  puVar3 = *(undefined4 **)(param_1 + 8);
  if (__s == (void *)0x0) {
    __s = malloc(*(size_t *)(param_1 + 0x28));
    *(void **)(param_1 + 0x24) = __s;
  }
  iVar1 = *(int *)(iVar4 + 0x4c);
  if (iVar1 == 0) {
    memset(__s,0,*(size_t *)(param_1 + 0x28));
  }
  else {
    iVar2 = puVar3[3];
    if (*(int *)(iVar4 + 0x50) < (int)(*(size_t *)(param_1 + 0x28) + iVar2)) {
      __n = *(int *)(iVar4 + 0x50) - iVar2;
      memcpy(__s,(void *)(iVar1 + iVar2),__n);
      memcpy((void *)(*(int *)(param_1 + 0x24) + __n),*(void **)(iVar4 + 0x4c),
             *(int *)(param_1 + 0x28) - __n);
      puVar3[3] = 0;
    }
    else {
      memcpy(__s,(void *)(iVar1 + iVar2),*(size_t *)(param_1 + 0x28));
      puVar3[3] = puVar3[3] + *(int *)(param_1 + 0x28);
    }
  }
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_1 + 0x28);
  (**(code **)(param_1 + 0x10))
            (*(undefined4 *)(param_1 + 0xc),iVar4,1,*(undefined4 *)(param_1 + 0x30));
  iVar4 = (*(int *)(param_1 + 0x28) / 2) * 1000;
  *(undefined4 *)(param_1 + 0x20) = 0;
  iVar1 = DAT_0000b388;
  if (iVar4 < 0) {
    iVar4 = iVar4 + 7;
  }
  iVar4 = puVar3[2] + (iVar4 >> 3);
  puVar3[2] = iVar4;
  if (iVar1 < iVar4) {
    puVar3[1] = puVar3[1] + 1;
    puVar3[2] = iVar4 + -1000000;
  }
  FUN_0002ca2c(*puVar3,puVar3 + 1);
  return;
}


