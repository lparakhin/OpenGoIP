/* 0001a56c FUN_0001a56c */

size_t FUN_0001a56c(int param_1,undefined4 *param_2,size_t param_3)

{
  int *piVar1;
  void *pvVar2;
  ushort uVar3;
  uint uVar4;
  size_t __size;
  undefined1 auStack_2c [2];
  undefined2 local_2a;
  uint local_1c;
  
  __size = param_3 + 4;
  if (*(int *)(param_1 + 0xc) < (int)__size) {
    pvVar2 = realloc(*(void **)(param_1 + 8),__size);
    if (pvVar2 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 8) = pvVar2;
    *(size_t *)(param_1 + 0xc) = __size;
  }
  uVar3 = *(ushort *)(param_1 + 0x10);
  if (uVar3 == 0) {
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar1 + 0x30))(piVar1,auStack_2c);
    uVar3 = *(ushort *)(param_1 + 0x12);
    *(undefined2 *)(param_1 + 0x10) = local_2a;
    uVar4 = DAT_0001a678;
    if (uVar3 != 0) {
      uVar4 = (uint)uVar3 << 8 | (uint)(uVar3 >> 8);
    }
    local_2a = (undefined2)uVar4;
    piVar1 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar1 + 0x24))(piVar1,auStack_2c,0);
    uVar3 = *(ushort *)(param_1 + 0x10);
  }
  local_1c._0_3_ = (uint3)uVar3;
  local_1c = local_1c & 0x80ffffff | 0x91000000;
  memcpy(*(void **)(param_1 + 8),&local_1c,4);
  memcpy((void *)(*(int *)(param_1 + 8) + 4),(void *)*param_2,param_3);
  *param_2 = *(undefined4 *)(param_1 + 8);
  return __size;
}


