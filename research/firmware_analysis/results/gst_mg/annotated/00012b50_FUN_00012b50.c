/* 00012b50 FUN_00012b50 */

undefined4 FUN_00012b50(int param_1,byte *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  char acStack_34 [16];
  
  pbVar4 = param_2 + ((*param_2 & 0xf) + 3) * 4;
  if (pbVar4 <= param_2 + param_3 + -4) {
    uVar6 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[7] |
            (uint)param_2[6] << 8;
    do {
      uVar5 = (uint)*pbVar4;
      bVar1 = pbVar4[2];
      bVar2 = pbVar4[3];
      uVar3 = uVar6;
      if (uVar5 < 0x10) {
        if ((*(uint *)(param_1 + 0x458) == uVar5) && ((int)(uVar6 - *(uint *)(param_1 + 0x45c)) < 1)
           ) {
          uVar3 = uVar6 + CONCAT11(bVar1,bVar2);
          if (uVar3 <= *(uint *)(param_1 + 0x45c)) goto LAB_00012c34;
        }
        else {
          if (uVar5 < 10) {
            uVar3 = uVar5 + 0x30 & 0xff;
LAB_00012c00:
            sprintf(acStack_34,DAT_00012c7c /* "DTMF %c" */,uVar3);
            sendto(*(int *)(param_1 + 0x470),acStack_34,6,0,(sockaddr *)(param_1 + 0x474),0x6e);
          }
          else {
            if (uVar5 == 10) {
              uVar3 = 0x2a;
              goto LAB_00012c00;
            }
            if (uVar5 == 0xb) {
              uVar3 = 0x23;
              goto LAB_00012c00;
            }
            if (uVar5 - 0xc < 4) {
              uVar3 = uVar5 + 0x35 & 0xff;
              goto LAB_00012c00;
            }
          }
          *(uint *)(param_1 + 0x458) = uVar5;
        }
        uVar3 = uVar6 + CONCAT11(bVar1,bVar2);
        *(uint *)(param_1 + 0x45c) = uVar3;
      }
LAB_00012c34:
      pbVar4 = pbVar4 + 4;
      uVar6 = uVar3;
    } while (pbVar4 <= param_2 + param_3 + -4);
  }
  return 0;
}


