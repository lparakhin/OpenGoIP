/* 00013a44 FUN_00013a44 */

int FUN_00013a44(int param_1,int param_2,int param_3)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  void *__s;
  uint uVar4;
  
  __s = (void *)(param_1 + 0x728);
  uVar4 = (uint)*(byte *)(param_2 + 9) << 0x10 | (uint)*(byte *)(param_2 + 8) << 0x18 |
          (uint)*(byte *)(param_2 + 10) << 8 | (uint)*(byte *)(param_2 + 0xb);
  if (*(uint *)(param_1 + 0x728) != uVar4) {
    memset(__s,0,0x758);
    *(uint *)(param_1 + 0x728) = uVar4;
    uVar1 = *(undefined1 *)(param_2 + 2);
    uVar2 = *(undefined1 *)(param_2 + 3);
    *(uint *)(param_1 + 0xe34) = CONCAT11(uVar1,uVar2) - 1;
    *(undefined1 *)(param_1 + 0xe2d) = uVar1;
    *(undefined4 *)(param_1 + 0xe38) = 0x10001;
    *(undefined4 *)(param_1 + 0xe48) = 0;
    *(undefined4 *)(param_1 + 0xe44) = 0;
    *(undefined4 *)(param_1 + 0xe3c) = 2;
    *(undefined1 *)(param_1 + 0xe2c) = uVar2;
    *(undefined4 *)(param_1 + 0xe30) = 0;
    *(undefined4 *)(param_1 + 0xe40) = 0;
  }
  FUN_0001397c(__s,(uint)*(byte *)(param_2 + 5) << 0x10 | (uint)*(byte *)(param_2 + 4) << 0x18 |
                   (uint)*(byte *)(param_2 + 6) << 8 | (uint)*(byte *)(param_2 + 7));
  iVar3 = FUN_00013830(__s,CONCAT11(*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 3)));
  if (iVar3 != 0) {
    iVar3 = 1;
    *(int *)(param_1 + 0xe70) = *(int *)(param_1 + 0xe70) + param_3;
  }
  return iVar3;
}


