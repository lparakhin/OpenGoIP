/* 00012eb4 FUN_00012eb4 */

void FUN_00012eb4(int *param_1,uint param_2,undefined4 param_3)

{
  ushort uVar1;
  ssize_t sVar2;
  int iVar3;
  ushort uVar4;
  undefined4 *puVar5;
  undefined1 auStack_a0 [4];
  ushort local_9c;
  
  if (((param_1[3] & 0x40000000U) == 0) || (param_1[2] == 0x95)) {
    while (sVar2 = read(*param_1,auStack_a0,0x7e), 0 < sVar2) {
      if (param_1[0x107] == 0) {
        uVar1 = *(ushort *)(param_1 + 5);
        uVar4 = uVar1;
        if (local_9c < uVar1) {
          uVar4 = *(ushort *)((int)param_1 + 0x16);
        }
        *(ushort *)(param_1 + 5) = local_9c;
        if (local_9c < uVar1) {
          *(ushort *)((int)param_1 + 0x16) = uVar4 + 1;
        }
      }
      iVar3 = (*(code *)param_1[0x10b])(param_1,auStack_a0);
      if (iVar3 == 0) {
        puVar5 = (undefined4 *)param_1[4];
        if (puVar5 != (undefined4 *)0x0) {
          (*(code *)puVar5[6])
                    (puVar5[5],*puVar5,1,
                     (uint)*(ushort *)((int)param_1 + 0x16) << 0x11 |
                     (uint)*(ushort *)(param_1 + 5) << 1);
          puVar5 = (undefined4 *)param_1[4];
        }
        param_1[0x106] = 0;
        param_1[0x107] = 0;
        puVar5[0xb] = 1;
        break;
      }
      if (*(int *)(param_1[4] + 0x2c) != 0) {
        *(undefined4 *)(param_1[4] + 0x2c) = 0;
        *(undefined4 *)(param_1[4] + 0x30) = 1;
      }
      if (param_1[0x107] == param_1[0x108]) {
        puVar5 = (undefined4 *)param_1[4];
        if (puVar5 != (undefined4 *)0x0) {
          (*(code *)puVar5[6])
                    (puVar5[5],*puVar5,1,
                     (uint)*(ushort *)((int)param_1 + 0x16) << 0x11 |
                     (uint)*(ushort *)(param_1 + 5) << 1);
        }
        param_1[0x106] = 0;
        param_1[0x107] = 0;
      }
    }
  }
  else {
    puVar5 = (undefined4 *)param_1[4];
    if (puVar5 != (undefined4 *)0x0) {
      (*(code *)puVar5[6])
                (puVar5[5],*puVar5,1,
                 (uint)*(ushort *)((int)param_1 + 0x16) << 0x11 |
                 (uint)*(ushort *)(param_1 + 5) << 1);
    }
    param_1[0x106] = 0;
    param_1[0x107] = 0;
  }
  if ((param_2 & 8) != 0) {
    FUN_0002848c(param_3);
  }
  return;
}


