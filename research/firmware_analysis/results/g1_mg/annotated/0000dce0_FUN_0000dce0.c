/* 0000dce0 FUN_0000dce0 */

size_t FUN_0000dce0(int param_1,undefined4 *param_2,size_t param_3)

{
  uint uVar1;
  undefined2 uVar2;
  void *pvVar3;
  int *piVar4;
  uint uVar5;
  size_t __size;
  undefined4 local_2c;
  undefined1 local_28 [2];
  undefined1 uStack_26;
  undefined1 uStack_25;
  
  __size = param_3 + 4;
  if (*(int *)(param_1 + 0xc) < (int)__size) {
    pvVar3 = realloc(*(void **)(param_1 + 8),__size);
    if (pvVar3 == (void *)0x0) {
      return 0xffffffff;
    }
    *(void **)(param_1 + 8) = pvVar3;
    *(size_t *)(param_1 + 0xc) = __size;
  }
  uVar2 = (undefined2)*(uint *)(param_1 + 0x10);
  if ((*(uint *)(param_1 + 0x10) & 0xffff) == 0) {
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar4 + 0x30))(piVar4,local_28);
    *(char *)(param_1 + 0x10) = (char)((uint)_local_28 >> 0x10);
    *(char *)(param_1 + 0x11) = (char)((uint)_local_28 >> 0x18);
    uVar5 = *(uint *)(param_1 + 0x10);
    if (uVar5 >> 0x10 == 0) {
      _local_28 = CONCAT12(0xf,local_28);
      _local_28 = CONCAT13(0xa1,_local_28);
    }
    else {
      _local_28 = CONCAT12((char)(uVar5 >> 0x18),local_28);
      _local_28 = CONCAT13((char)(uVar5 >> 0x10),_local_28);
    }
    piVar4 = *(int **)(*(int *)(param_1 + 4) + 0xf80);
    (**(code **)(*piVar4 + 0x24))(piVar4,local_28,0);
    uVar2 = (undefined2)*(undefined4 *)(param_1 + 0x10);
  }
  local_2c = (uint)local_2c._3_1_ << 0x18;
  local_2c = CONCAT22(local_2c._2_2_,uVar2);
  uVar1 = local_2c & 0x91ffffff;
  local_2c = uVar1 | 0x11000000;
  uVar5 = local_2c >> 0x18;
  local_2c = CONCAT13(~((byte)~(byte)((uVar5 << 0x19) >> 0x18) >> 1),(int3)uVar1);
  memcpy(*(void **)(param_1 + 8),&local_2c,4);
  memcpy((void *)(*(int *)(param_1 + 8) + 4),(void *)*param_2,param_3);
  *param_2 = *(undefined4 *)(param_1 + 8);
  return __size;
}


