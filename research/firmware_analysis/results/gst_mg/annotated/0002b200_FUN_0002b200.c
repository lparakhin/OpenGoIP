/* 0002b200 FUN_0002b200 */

void FUN_0002b200(undefined2 *param_1,void *param_2,uint param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  undefined2 *puVar2;
  
  memset(param_1,0,0x3b8);
  *param_1 = 1;
  puVar2 = param_1;
  do {
    uVar1 = FUN_0002b1a8();
    *(char *)(puVar2 + 2) = (char)uVar1;
    *(char *)((int)puVar2 + 5) = (char)((uint)uVar1 >> 8);
    *(char *)(puVar2 + 3) = (char)((uint)uVar1 >> 0x10);
    *(char *)((int)puVar2 + 7) = (char)((uint)uVar1 >> 0x18);
    puVar2 = puVar2 + 2;
  } while (puVar2 != param_1 + 8);
  if (param_5 != 0) {
    *(char *)(param_1 + 2) = (char)param_5;
  }
  if (param_4 != 0) {
    param_4 = 4;
  }
  if (param_3 != 0) {
    param_3 = 2;
  }
  *(undefined4 *)(param_1 + 0x1a) = 1;
  *(uint *)(param_1 + 0x1c) = param_3 | param_4;
  if (*(short *)((int)param_2 + 0x100) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x2e) = 1;
  memcpy(param_1 + 0x30,param_2,DAT_0002b2b0);
  return;
}


