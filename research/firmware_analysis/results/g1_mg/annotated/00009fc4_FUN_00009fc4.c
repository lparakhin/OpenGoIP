/* 00009fc4 FUN_00009fc4 */

undefined4 FUN_00009fc4(int param_1,byte *param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  byte *pbVar3;
  uint uVar4;
  uint uVar5;
  
  pbVar3 = param_2 + (*param_2 & 0xf) * 4 + 0xc;
  uVar1 = (uint)param_2[5] << 0x10 | (uint)param_2[4] << 0x18 | (uint)param_2[6] << 8 |
          (uint)param_2[7];
  do {
    if (param_2 + param_3 + -4 < pbVar3) {
      return 0;
    }
    uVar2 = (uint)*pbVar3;
    uVar5 = (uint)CONCAT11(pbVar3[2],pbVar3[3]);
    uVar4 = uVar1;
    if (uVar2 < 0x10) {
      if ((uVar2 == *(uint *)(param_1 + 0x25c)) && ((int)(uVar1 - *(uint *)(param_1 + 0x260)) < 1))
      {
        uVar4 = uVar1 + uVar5;
        if (uVar4 <= *(uint *)(param_1 + 0x260)) goto LAB_0000a058;
      }
      else {
        FUN_00009f30(param_1,uVar2,pbVar3[1] & 0x3f,uVar5);
        *(uint *)(param_1 + 0x25c) = uVar2;
      }
      uVar4 = uVar1 + uVar5;
      *(uint *)(param_1 + 0x260) = uVar4;
    }
LAB_0000a058:
    pbVar3 = pbVar3 + 4;
    uVar1 = uVar4;
  } while( true );
}


