/* 00015474 FUN_00015474 */

void FUN_00015474(undefined4 *param_1)

{
  undefined2 uVar1;
  long lVar2;
  int iVar3;
  int iVar4;
  undefined4 local_14;
  
  lVar2 = random();
  iVar3 = param_1[0x403];
  uVar1 = FUN_000216cc(lVar2,iVar3 / 2);
  local_14 = CONCAT13((char)((ushort)uVar1 >> 8),CONCAT12((char)uVar1,(undefined2)local_14));
  memcpy((void *)((int)param_1 + iVar3 + 0xc),(void *)((int)&local_14 + 2),2);
  iVar4 = 0;
  iVar3 = param_1[0x403] + 2;
  param_1[0x403] = iVar3;
  if (local_14 >> 0x10 != 0) {
    do {
      *(byte *)((int)param_1 + iVar3 + 0xc) =
           *(byte *)((int)param_1 + iVar4 + 0xc) ^
           *(byte *)((int)param_1 + (local_14 >> 0x10) + iVar4 + 0xc);
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar4 < (int)(local_14 >> 0x10));
    param_1[0x403] = iVar3;
  }
  FUN_00012494(*(undefined4 *)(*(int *)(param_1[2] + 0x74) + 0x10),param_1 + 3,param_1[0x403],0);
  param_1[0x403] = 0;
  thunk_FUN_0001f920(*param_1);
  param_1[1] = 0;
  return;
}


