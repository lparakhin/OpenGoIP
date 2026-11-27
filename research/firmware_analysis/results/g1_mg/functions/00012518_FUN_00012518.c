/* 00012518 FUN_00012518 */

int FUN_00012518(int param_1,void *param_2,int param_3,byte *param_4,undefined4 param_5,int param_6)

{
  byte *pbVar1;
  long lVar2;
  long lVar3;
  uint uVar4;
  int iVar5;
  undefined4 local_1c;
  
  local_1c = CONCAT13((char)((uint)param_5 >> 8),CONCAT12((char)param_5,(undefined2)local_1c));
  lVar2 = random();
  lVar3 = lVar2;
  if (param_3 < 0xe) {
    lVar3 = 0;
  }
  local_1c._0_2_ = (undefined2)lVar2;
  if (param_3 < 0xe) {
    return lVar3;
  }
  memcpy(param_2,(void *)(param_1 + 0x14),4);
  *(byte *)((int)param_2 + 3) = *(byte *)((int)param_2 + 3) & 0xfc | 1;
  memcpy((void *)((int)param_2 + 4),(void *)(param_6 + 4),4);
  memcpy((void *)((int)param_2 + 8),(void *)(param_6 + 2),2);
  memcpy((void *)((int)param_2 + 10),(void *)((int)&local_1c + 2),2);
  memcpy((void *)((int)param_2 + 0xc),&local_1c,2);
  if (*(int *)(param_1 + 0x48c) != 0) {
    iVar5 = 0;
    do {
      *(byte *)((int)param_2 + iVar5) =
           *(byte *)((int)param_2 + iVar5) ^ *(byte *)((int)param_2 + 0xc);
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0xc);
    if (*(int *)(param_1 + 0x48c) != 0) {
      iVar5 = FUN_00013240((byte *)((int)param_2 + 0xe),param_4,local_1c >> 0x10,
                           *(undefined4 *)(param_1 + 0x490));
      if (iVar5 < 0) {
        pbVar1 = (byte *)((int)param_2 + 0xe);
        for (uVar4 = local_1c >> 0x10; uVar4 != 0; uVar4 = uVar4 - 1) {
          *pbVar1 = *param_4 ^ *(byte *)(param_1 + 0x490);
          pbVar1 = pbVar1 + 1;
          param_4 = param_4 + 1;
        }
      }
      goto LAB_00012634;
    }
  }
  memcpy((void *)((int)param_2 + 0xe),param_4,local_1c >> 0x10);
LAB_00012634:
  return (local_1c >> 0x10) + 0xe;
}


