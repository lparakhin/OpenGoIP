/* 0000aadc FUN_0000aadc */

int FUN_0000aadc(undefined4 param_1,uint *param_2,uint *param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6)

{
  int *piVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined4 *puVar8;
  
  pvVar2 = calloc(0xc,1);
  puVar8 = DAT_0000ac2c;
  piVar1 = DAT_0000ac28;
  uVar5 = *param_2;
  *DAT_0000ac28 = (int)pvVar2;
  if ((uVar5 & 0xffff) == 0) {
LAB_0000ab88:
    puVar8 = DAT_0000ac2c;
    uVar5 = *param_3;
    if ((uVar5 & 0xffff) != 0) {
      pcVar3 = inet_ntoa((in_addr)param_3[1]);
      fprintf((FILE *)*puVar8,DAT_0000ac38 /* "RLOGIN local addr: %s:%d\n" */,pcVar3,(uVar5 & 0xffff0000) >> 8 & 0xff00 | uVar5 >> 0x18
             );
      iVar7 = *piVar1;
      iVar4 = FUN_0000a9e4(param_1,param_3,param_4,param_5,0,param_6);
      pcVar3 = DAT_0000ac34 /* "cannot create radmc\n" */;
      *(int *)(iVar7 + 4) = iVar4;
      if (iVar4 == 0) goto LAB_0000ac04;
    }
    FUN_00009674();
    iVar4 = *DAT_0000ac28;
  }
  else {
    pcVar3 = inet_ntoa((in_addr)param_2[1]);
    fprintf((FILE *)*puVar8,DAT_0000ac30 /* "RADMIN local addr: %s:%d\n" */,pcVar3,(uVar5 & 0xffff0000) >> 8 & 0xff00 | uVar5 >> 0x18);
    piVar6 = (int *)*piVar1;
    iVar4 = FUN_0000a9e4(param_1,param_2,param_4,param_5,1,param_6);
    pcVar3 = DAT_0000ac34 /* "cannot create radmc\n" */;
    *piVar6 = iVar4;
    if (iVar4 != 0) goto LAB_0000ab88;
LAB_0000ac04:
    fputs(pcVar3,(FILE *)*puVar8);
  }
  return iVar4;
}


