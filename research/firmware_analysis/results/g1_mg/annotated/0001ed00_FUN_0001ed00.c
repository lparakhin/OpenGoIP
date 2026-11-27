/* 0001ed00 FUN_0001ed00 */

void FUN_0001ed00(undefined1 *param_1,void *param_2)

{
  long lVar1;
  int iVar2;
  int iVar3;
  
  memset(param_1,0,0x3b8);
  *param_1 = 2;
  param_1[1] = 0;
  iVar2 = 0;
  do {
    lVar1 = random();
    iVar3 = iVar2 + 4;
    param_1[iVar2 + 7] = (char)((uint)lVar1 >> 0x18);
    param_1[iVar2 + 5] = (char)((uint)lVar1 >> 8);
    param_1[iVar2 + 6] = (char)((uint)lVar1 >> 0x10);
    param_1[iVar2 + 4] = (char)lVar1;
    iVar2 = iVar3;
  } while (iVar3 < 0x10);
  if ((*(uint *)((int)param_2 + 0x100) & 0xffff) == 0) {
    return;
  }
  *(undefined4 *)(param_1 + 0x5c) = 1;
  memcpy(param_1 + 0x60,param_2,0x104);
  return;
}


