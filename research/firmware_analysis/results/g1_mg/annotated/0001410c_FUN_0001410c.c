/* 0001410c FUN_0001410c */

void FUN_0001410c(int param_1,byte *param_2)

{
  size_t __n;
  uint uVar1;
  undefined4 uVar2;
  byte *pbVar3;
  char *__string;
  int iVar4;
  int iVar5;
  byte bVar6;
  
  bVar6 = 0;
  pbVar3 = param_2 + 8;
  iVar5 = 1;
  *param_2 = *param_2 | 0x80;
  uVar2 = *(undefined4 *)(param_1 + 0xc);
  param_2[4] = (byte)((uint)uVar2 >> 0x18);
  param_2[5] = (byte)((uint)uVar2 >> 0x10);
  param_2[6] = (byte)((uint)uVar2 >> 8);
  param_2[7] = (byte)uVar2;
  param_2[1] = 0xca;
  do {
    switch(iVar5) {
    case 1:
      __string = (char *)(param_1 + 0x14);
      break;
    case 2:
      __string = (char *)(param_1 + 0x114);
      break;
    case 3:
      __string = (char *)(param_1 + 0x214);
      break;
    case 4:
      __string = (char *)(param_1 + 0x314);
      break;
    case 5:
      iVar4 = param_1 + 0x410;
      goto LAB_00014248;
    case 6:
      iVar4 = param_1 + 0x510;
      goto LAB_00014248;
    case 7:
      iVar4 = param_1 + 0x610;
LAB_00014248:
      __string = (char *)(iVar4 + 4);
      break;
    default:
      goto switchD_00014160_default;
    }
    __n = strnlen(__string,0x100);
    if (0 < (int)__n) {
      *pbVar3 = (byte)iVar5;
      bVar6 = bVar6 + 1;
      pbVar3[1] = (byte)__n;
      memcpy(pbVar3 + 2,__string,__n);
      pbVar3 = pbVar3 + 2 + __n;
    }
switchD_00014160_default:
    iVar5 = iVar5 + 1;
    if (7 < iVar5) {
      *pbVar3 = 0;
      uVar1 = (int)(pbVar3 + 1) - (int)param_2;
      pbVar3 = pbVar3 + 1;
      while ((uVar1 & 3) != 0) {
        *pbVar3 = 0;
        uVar1 = (int)(pbVar3 + 1) - (int)param_2;
        pbVar3 = pbVar3 + 1;
      }
      iVar5 = (((int)(uVar1 + ((uint)((int)uVar1 >> 0x1f) >> 0x1e)) >> 2) + -1) * 0x10000;
      param_2[3] = (byte)((uint)iVar5 >> 0x10);
      *param_2 = *param_2 & 0xe0 | bVar6 & 0x1f;
      param_2[2] = (byte)((uint)iVar5 >> 0x18);
      return;
    }
  } while( true );
}


