/* 0000a5f0 FUN_0000a5f0 */

void FUN_0000a5f0(int param_1)

{
  int iVar1;
  void *__s;
  
  __s = (void *)(param_1 + 0x274);
  thunk_FUN_00015ac0(*(undefined4 *)(param_1 + 0x270));
  if (0 < *(int *)(param_1 + 0x474)) {
    iVar1 = FUN_0000a570(param_1,__s,*(int *)(param_1 + 0x474));
    if (iVar1 == 0) {
      FUN_00009e00(param_1,__s,*(undefined4 *)(param_1 + 0x474));
    }
    *(undefined4 *)(param_1 + 0x474) = 0;
    memset(__s,0,0x200);
  }
  **(undefined4 **)(param_1 + 0x270) = 0x6e;
  return;
}


