/* 0001096c FUN_0001096c */

byte * FUN_0001096c(byte *param_1,byte *param_2)

{
  byte bVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte bVar4;
  
  bVar1 = *param_1;
  bVar4 = param_1[1];
  pbVar2 = param_1 + 1;
  do {
    pbVar3 = pbVar2;
    if ((bVar4 == 0) || (bVar4 == bVar1)) goto LAB_00010a24;
    if (bVar4 == 0x5c) {
      pbVar3 = pbVar2 + 1;
      if (*pbVar3 == 0) {
LAB_00010a24:
        *param_2 = 0;
        return pbVar3 + 1;
      }
      bVar4 = *pbVar3;
      if (bVar4 == 0x6e) {
        bVar4 = 10;
      }
      else if (bVar4 < 0x6f) {
        if (bVar4 != 0x27) {
          if (bVar4 < 0x28) {
            if (bVar4 != 0x22) {
LAB_000109e4:
              bVar4 = *pbVar3;
            }
          }
          else if (bVar4 != 0x5c) goto LAB_000109e4;
        }
      }
      else if (bVar4 == 0x72) {
        bVar4 = 0xd;
      }
      else {
        if (bVar4 != 0x74) goto LAB_000109e4;
        bVar4 = 9;
      }
      *param_2 = bVar4;
      pbVar3 = pbVar2 + 2;
    }
    else {
      pbVar3 = pbVar2 + 1;
      *param_2 = *pbVar2;
    }
    param_2 = param_2 + 1;
    bVar4 = *pbVar3;
    pbVar2 = pbVar3;
  } while( true );
}


