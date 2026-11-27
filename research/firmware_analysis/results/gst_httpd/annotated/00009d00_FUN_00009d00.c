/* 00009d00 FUN_00009d00 */

undefined8 FUN_00009d00(undefined4 param_1,byte *param_2,byte *param_3)

{
  byte bVar1;
  ushort uVar2;
  uint uVar3;
  char *__src;
  byte *pbVar4;
  uint uVar5;
  byte *pbVar6;
  byte *pbVar7;
  byte *local_1c;
  byte *pbStack_18;
  
  pbVar6 = param_2;
  do {
    pbVar7 = pbVar6;
    uVar3 = (uint)*pbVar7;
    uVar2 = *(ushort *)(*DAT_00009e58 + uVar3 * 2);
    pbVar6 = pbVar7 + 1;
  } while ((uVar2 & 0x20) != 0);
  if (uVar3 == 0x22 || uVar3 == 0x27) {
    pbVar4 = param_3 + 1;
    pbVar6 = pbVar7 + 1;
    do {
      uVar5 = (uint)*pbVar6;
      pbVar7 = pbVar6;
      if ((uVar5 == 0) || (uVar5 == uVar3)) goto LAB_00009dc8;
      pbVar7 = pbVar6 + 1;
      if (uVar5 == 0x5c) {
        bVar1 = *pbVar7;
        if (bVar1 == 0) goto LAB_00009dc8;
        if (bVar1 == 0x6e) {
          pbVar4[-1] = 10;
        }
        else if (bVar1 < 0x6f) {
LAB_00009da4:
          pbVar4[-1] = bVar1;
        }
        else if (bVar1 == 0x72) {
          pbVar4[-1] = 0xd;
        }
        else {
          if (bVar1 != 0x74) goto LAB_00009da4;
          pbVar4[-1] = 9;
        }
        pbVar7 = pbVar6 + 2;
      }
      else {
        pbVar4[-1] = *pbVar6;
      }
      param_3 = param_3 + 1;
      pbVar4 = pbVar4 + 1;
      pbVar6 = pbVar7;
    } while( true );
  }
  local_1c = param_2;
  pbStack_18 = param_3;
  if ((uVar2 & 8) == 0) {
    pbVar7 = (byte *)FUN_00009578(pbVar7,param_3);
    if (pbVar7 != (byte *)0x0) {
      __src = (char *)FUN_00009bb8(param_1,param_3);
      if (__src == (char *)0x0) {
        *param_3 = 0;
      }
      else {
        strncpy((char *)param_3,__src,0x400);
      }
    }
  }
  else {
    strtol((char *)pbVar7,(char **)&local_1c,0);
    for (; pbVar7 < local_1c; pbVar7 = pbVar7 + 1) {
      *param_3 = *pbVar7;
      param_3 = param_3 + 1;
    }
    *param_3 = 0;
  }
LAB_00009e50:
  return CONCAT44(param_1,pbVar7);
LAB_00009dc8:
  *param_3 = 0;
  pbVar7 = pbVar7 + 1;
  goto LAB_00009e50;
}


