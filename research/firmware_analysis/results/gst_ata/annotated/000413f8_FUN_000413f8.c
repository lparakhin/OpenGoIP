/* 000413f8 FUN_000413f8 */

undefined8 FUN_000413f8(byte *param_1,int *param_2,undefined1 *param_3,int *param_4)

{
  byte *pbVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  
  pbVar1 = param_1;
  if (param_1 == (byte *)0x0) {
    iVar6 = 0;
  }
  else if (param_3 == (undefined1 *)0x0 || *param_2 == 0) {
    iVar6 = 0;
  }
  else {
    if (param_4 != (int *)0x0) {
      iVar6 = 0;
      iVar7 = 0;
      puVar2 = param_3;
LAB_00041574:
      if ((*param_2 <= iVar7) || (*param_4 <= iVar6)) goto LAB_0004158c;
      uVar4 = (uint)*pbVar1;
      if ((uVar4 + 0x20 & 0xff) < 0x10) {
        uVar4 = uVar4 & 0xf;
        iVar3 = 2;
      }
      else if ((uVar4 + 0x40 & 0xff) < 0x20) {
        uVar4 = uVar4 & 0x1f;
        iVar3 = 1;
      }
      else {
        if ((*pbVar1 & 0x80) != 0) {
          if ((uVar4 - 0x80 & 0xff) < 0x40) {
            uVar5 = 200;
LAB_0004150c:
            pbVar1 = DAT_0004159c /* "convert fail SEQ try gb2312\n" */;
            FUN_000520dc(0,DAT_000415a0 /* "utf8toucs2" */,DAT_000415a4 /* "pdu.c" */,uVar5,DAT_0004159c /* "convert fail SEQ try gb2312\n" */,param_2,param_3);
            FUN_00032cd8(param_1,param_2,param_3,param_4);
            iVar6 = 0;
            goto LAB_00041594;
          }
          param_1 = DAT_000415a8 /* "convert fail 0xF0 0xE0\n" */;
          FUN_000520dc(0,DAT_000415a0 /* "utf8toucs2" */,DAT_000415a4 /* "pdu.c" */,0xcd,DAT_000415a8 /* "convert fail 0xF0 0xE0\n" */,param_2,param_3);
LAB_0004158c:
          *param_4 = iVar6;
          *param_2 = iVar7;
          pbVar1 = param_1;
          goto LAB_00041594;
        }
        iVar3 = 0;
      }
      while( true ) {
        iVar7 = iVar7 + 1;
        pbVar1 = pbVar1 + 1;
        if (iVar3 < 1) break;
        if ((*pbVar1 & 0xc0) != 0x80) {
          uVar5 = 0xd4;
          goto LAB_0004150c;
        }
        uVar4 = *pbVar1 & 0x3f | (uVar4 & 0x3ff) << 6;
        iVar3 = iVar3 + -1;
      }
      if (*param_2 < iVar7) goto LAB_0004158c;
      *puVar2 = (char)(uVar4 >> 8);
      puVar2[1] = (char)uVar4;
      iVar6 = iVar6 + 2;
      puVar2 = puVar2 + 2;
      goto LAB_00041574;
    }
    iVar6 = 0;
  }
LAB_00041594:
  return CONCAT44(pbVar1,iVar6);
}


