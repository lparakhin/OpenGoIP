/* 0000ebb8 FUN_0000ebb8 */

undefined4 FUN_0000ebb8(int param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  void *__s;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    __s = (void *)(param_1 + 0x42c);
    memset(__s,0,DAT_0000ec44);
    iVar2 = FUN_0000ea7c(*(undefined4 *)(param_1 + 8),__s,0x1000);
    *(int *)(param_1 + 0xc) = iVar2;
    iVar1 = DAT_0000ec48;
    if (iVar2 < 1) {
      return 0;
    }
    *(undefined1 *)(param_1 + iVar2 + 0x42c) = 0;
    *(void **)(param_1 + iVar1) = __s;
  }
  iVar1 = DAT_0000ec48;
  puVar3 = *(undefined1 **)(param_1 + DAT_0000ec48);
  *param_2 = *puVar3;
  *(undefined1 **)(param_1 + iVar1) = puVar3 + 1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return 1;
}


