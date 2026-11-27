/* 0002b5b0 FUN_0002b5b0 */

void FUN_0002b5b0(undefined2 *param_1,void *param_2)

{
  long lVar1;
  undefined2 *puVar2;
  
  memset(param_1,0,0x3b8);
  *param_1 = 2;
  puVar2 = param_1;
  do {
    lVar1 = random();
    *(char *)(puVar2 + 2) = (char)lVar1;
    *(char *)((int)puVar2 + 5) = (char)((uint)lVar1 >> 8);
    *(char *)(puVar2 + 3) = (char)((uint)lVar1 >> 0x10);
    *(char *)((int)puVar2 + 7) = (char)((uint)lVar1 >> 0x18);
    puVar2 = puVar2 + 2;
  } while (puVar2 != param_1 + 8);
  if (*(short *)((int)param_2 + 0x100) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2e) = 1;
  memcpy(param_1 + 0x30,param_2,DAT_0002b630);
  return;
}


