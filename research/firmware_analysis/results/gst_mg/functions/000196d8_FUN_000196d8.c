/* 000196d8 FUN_000196d8 */

void FUN_000196d8(int param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined2 local_30 [10];
  
  uVar3 = *(ushort *)(param_1 + 0x26c) ^ 1;
  iVar1 = param_1 + 0x24c + ((int)((uint)*(ushort *)(param_1 + 0x26c) << 0x10) >> 0xc);
  *(ushort *)(param_1 + 0x26c) = uVar3;
  iVar2 = param_1 + 0x24c + ((int)((uint)uVar3 << 0x10) >> 0xc);
  FUN_0001894c(param_2,iVar1);
  FUN_00018fec(iVar2,iVar1,local_30);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0xd,param_3,param_4);
  FUN_000190c4(iVar2,iVar1,local_30);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0xe,param_3 + 0x1a,param_4 + 0x1a);
  FUN_00019148(iVar2,iVar1,local_30);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0xd,param_3 + 0x36,param_4 + 0x36);
  iVar2 = 0;
  do {
    *(undefined2 *)((int)local_30 + iVar2) = *(undefined2 *)(iVar1 + iVar2);
    iVar2 = iVar2 + 2;
  } while (iVar2 != 0x10);
  FUN_00019220(local_30);
  FUN_00019458(param_1,local_30,0x78,param_3 + 0x50,param_4 + 0x50);
  return;
}


