/* 00014fd8 FUN_00014fd8 */

void FUN_00014fd8(int param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  
  if (*(void **)(param_1 + 0x180) != (void *)0x0) {
    free(*(void **)(param_1 + 0x180));
  }
  *(undefined4 *)(param_1 + 0x180) = 0;
  if (*(void **)(param_1 + 0x184) != (void *)0x0) {
    free(*(void **)(param_1 + 0x184));
  }
  *(undefined4 *)(param_1 + 0x184) = 0;
  if (*(void **)(param_1 + 0x188) != (void *)0x0) {
    free(*(void **)(param_1 + 0x188));
  }
  uVar1 = DAT_00015030;
  puVar2 = *(undefined4 **)(param_1 + 0x118);
  *(undefined4 *)(param_1 + 0x19c) = 0;
  *(undefined4 *)(param_1 + 0x188) = 0;
  *puVar2 = uVar1;
  thunk_FUN_0004137c(puVar2);
  return;
}


