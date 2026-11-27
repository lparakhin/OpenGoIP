/* 0000f604 FUN_0000f604 */

undefined4 FUN_0000f604(int param_1,undefined1 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  void *__s;
  
  __s = (void *)(param_1 + 0x42c);
  if (*(int *)(param_1 + 0xc) == 0) {
    memset(__s,0,DAT_0000f690);
    iVar3 = FUN_0000f4c8(*(undefined4 *)(param_1 + 8),__s,0x1000);
    *(int *)(param_1 + 0xc) = iVar3;
    iVar2 = DAT_0000f694;
    if (iVar3 < 1) {
      return 0;
    }
    *(undefined1 *)(iVar3 + param_1 + 0x42c) = 0;
    *(void **)(param_1 + iVar2) = __s;
  }
  uVar1 = **(undefined1 **)(param_1 + DAT_0000f694);
  *(undefined1 **)(param_1 + DAT_0000f694) = *(undefined1 **)(param_1 + DAT_0000f694) + 1;
  *param_2 = uVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + -1;
  return 1;
}


