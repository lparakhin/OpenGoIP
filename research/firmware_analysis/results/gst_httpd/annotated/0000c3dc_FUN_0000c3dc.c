/* 0000c3dc FUN_0000c3dc */

void FUN_0000c3dc(undefined4 param_1,byte *param_2)

{
  ushort uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  byte *pbVar5;
  int *piVar6;
  char *__s;
  int iVar7;
  byte *__s_00;
  char *pcVar8;
  byte abStack_52c [1024];
  char acStack_12c [256];
  uint local_2c [2];
  
  memset(abStack_52c,0,0x400);
  if (param_2 == (byte *)0x0) {
    sprintf((char *)abStack_52c,DAT_0000c5fc /* "%s%s" */,DAT_0000c600,DAT_0000c604 /* "/httpd.conf" */);
    param_2 = abStack_52c;
  }
  piVar6 = (int *)FUN_00009b50(param_2);
  if (piVar6 == (int *)0x0) {
    fprintf((FILE *)*DAT_0000c608,DAT_0000c60c /* " can't open: %s\n" */,abStack_52c);
  }
  else {
    memset(abStack_52c,0,0x400);
    puVar3 = DAT_0000c608;
    while (iVar7 = (**(code **)*piVar6)(piVar6,abStack_52c,0x400), iVar7 == 0) {
      pbVar5 = abStack_52c;
      do {
        __s_00 = pbVar5;
        uVar1 = *(ushort *)(*DAT_0000c624 + (uint)*__s_00 * 2);
        pcVar8 = (char *)(uVar1 & 0x20);
        pbVar5 = __s_00 + 1;
      } while ((uVar1 & 0x20) != 0);
      __s = pcVar8;
      if (((*__s_00 != 0x23) && (__s = strchr((char *)__s_00,0x2f), __s != (char *)0x0)) &&
         (__s = strchr(__s,0x20), __s != (char *)0x0)) {
        *__s = (char)pcVar8;
        iVar7 = FUN_0000bf78(__s + 1,local_2c);
        uVar4 = local_2c[0];
        if (iVar7 == 0) {
          if ((local_2c[0] & 1) == 0) {
            uVar2 = DAT_0000c620;
            if ((local_2c[0] & 2) != 0) {
              sprintf(acStack_12c,DAT_0000c5fc /* "%s%s" */,DAT_0000c600,__s_00);
              FUN_0000dda0(param_1,__s_00,0,acStack_12c);
              fprintf((FILE *)*puVar3,DAT_0000c61c /* "add directory: %s\n" */,__s_00);
              uVar2 = DAT_0000c620;
            }
          }
          else {
            uVar2 = DAT_0000c618;
            if ((local_2c[0] & 2) != 0) {
              FUN_0000ded8(param_1,__s_00,0,DAT_0000c610);
              fprintf((FILE *)*puVar3,DAT_0000c614 /* "add C directory: %s\n" */,__s_00);
              uVar2 = DAT_0000c618;
            }
          }
          if ((uVar4 & 4) != 0) {
            FUN_0000ded8(param_1,__s_00,0,uVar2);
            fprintf((FILE *)*puVar3,DAT_0000c614 /* "add C directory: %s\n" */,__s_00);
          }
        }
        __s = (char *)0x0;
      }
      memset(abStack_52c,(int)__s,0x400);
    }
    (**(code **)(*piVar6 + 0xc))(piVar6);
  }
  return;
}


