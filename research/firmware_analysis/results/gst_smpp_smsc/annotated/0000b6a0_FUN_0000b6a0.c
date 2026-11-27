/* 0000b6a0 FUN_0000b6a0 */

undefined8 FUN_0000b6a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  void *pvVar4;
  int *piVar5;
  size_t sVar6;
  char *__s;
  undefined4 uVar7;
  int iVar8;
  char *__s_00;
  undefined4 uVar9;
  
  pcVar2 = (char *)FUN_0000fdbc(DAT_0000b834 /* "SMPP_ENABLE" */);
  uVar7 = DAT_0000b848;
  uVar9 = DAT_0000b83c /* "smpp server not enable!" */;
  if ((pcVar2 != (char *)0x0) &&
     (iVar3 = strcmp(pcVar2,DAT_0000b838), uVar7 = DAT_0000b848, uVar9 = DAT_0000b83c /* "smpp server not enable!" */, iVar3 == 0))
  {
    pcVar2 = (char *)FUN_0000fdbc(DAT_0000b84c /* "TELPORT" */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *DAT_0000b850 = iVar3;
    }
    pcVar2 = (char *)FUN_0000fdbc(DAT_0000b854 /* "SMPP_GNUM_EN" */);
    if (pcVar2 != (char *)0x0) {
      iVar3 = atoi(pcVar2);
      *(int *)(DAT_0000b858 + 0xc) = iVar3;
    }
    pcVar2 = (char *)FUN_0000fdbc(DAT_0000b85c /* "SMPP_ID" */);
    if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
      pvVar4 = calloc(0x2c,1);
      pcVar2 = strdup(pcVar2);
      *(char **)((int)pvVar4 + 0x18) = pcVar2;
      pcVar2 = (char *)FUN_0000fdbc(DAT_0000b864 /* "SMPP_KEY" */);
      if ((pcVar2 != (char *)0x0) || (cRam00000000 != '\0')) {
        pcVar2 = strdup(pcVar2);
        *(char **)((int)pvVar4 + 0x1c) = pcVar2;
      }
      uVar7 = DAT_0000b868 /* "id:%s" */;
      piVar1 = DAT_0000b850;
      for (iVar3 = 1; iVar3 <= *piVar1; iVar3 = iVar3 + 1) {
        piVar5 = (int *)calloc(0x2c,1);
        __s_00 = *(char **)((int)pvVar4 + 0x18);
        *piVar5 = iVar3;
        sVar6 = strlen(__s_00);
        __s = (char *)malloc(sVar6 + 3);
        pcVar2 = DAT_0000b86c /* "%s%02d" */;
        piVar5[6] = (int)__s;
        sprintf(__s,pcVar2,__s_00,iVar3);
        param_1 = uVar7;
        FUN_0000cffc(0,DAT_0000b840 /* "smsc_init" */,DAT_0000b844 /* "smsc.c" */,DAT_0000b870,uVar7,piVar5[6]);
        pcVar2 = strdup(*(char **)((int)pvVar4 + 0x1c));
        iVar8 = *(int *)((int)pvVar4 + 0x28);
        piVar5[7] = (int)pcVar2;
        piVar5[10] = iVar8;
        *(int **)((int)pvVar4 + 0x28) = piVar5;
      }
      return CONCAT44(param_1,pvVar4);
    }
    uVar7 = 0x208;
    uVar9 = DAT_0000b860 /* "smpp id is null!" */;
  }
  FUN_0000cffc(0,DAT_0000b840 /* "smsc_init" */,DAT_0000b844 /* "smsc.c" */,uVar7,uVar9,param_2,param_3);
                    /* WARNING: Subroutine does not return */
  exit(-1);
}


