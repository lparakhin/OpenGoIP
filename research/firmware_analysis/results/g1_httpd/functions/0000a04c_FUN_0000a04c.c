/* 0000a04c FUN_0000a04c */

byte * FUN_0000a04c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  bool bVar5;
  
  bVar1 = *param_1;
  param_1 = param_1 + 1;
  bVar3 = *param_1;
  if ((bVar3 != 0) && (pbVar2 = param_1, bVar3 != bVar1)) {
    do {
      param_1 = pbVar2 + 1;
      if (bVar3 == 0x5c) {
        bVar3 = *param_1;
        if (bVar3 == 0) break;
        if (bVar3 == 0x6e) {
          bVar4 = 10;
LAB_0000a0e0:
          *param_2 = bVar4;
        }
        else {
          bVar4 = bVar3;
          if (0x6e < bVar3) {
            if (bVar3 != 0x72) {
              bVar5 = bVar3 == 0x74;
              if (bVar5) {
                bVar4 = 9;
              }
              goto LAB_0000a0cc;
            }
            bVar4 = 0xd;
            goto LAB_0000a0e0;
          }
          if (bVar3 == 0x27) goto LAB_0000a0e0;
          if (bVar3 < 0x28) {
            bVar5 = bVar3 == 0x22;
          }
          else {
            bVar5 = bVar3 == 0x5c;
          }
LAB_0000a0cc:
          if (bVar5) goto LAB_0000a0e0;
          *param_2 = bVar3;
        }
        param_1 = pbVar2 + 2;
      }
      else {
        *param_2 = bVar3;
      }
      param_2 = param_2 + 1;
      bVar3 = *param_1;
      if ((bVar3 == 0) || (pbVar2 = param_1, bVar3 == bVar1)) break;
    } while( true );
  }
  *param_2 = 0;
  return param_1 + 1;
}


