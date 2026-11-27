/* 0000a84c FUN_0000a84c */

undefined8
FUN_0000a84c(undefined4 param_1,short *param_2,short *param_3,undefined4 param_4,undefined4 param_5,
            short *param_6)

{
  undefined4 *puVar1;
  void *pvVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  int *piVar6;
  FILE *pFVar7;
  undefined4 uVar8;
  short *psVar9;
  short *psVar10;
  
  uVar8 = param_1;
  psVar9 = param_2;
  psVar10 = param_3;
  pvVar2 = calloc(0xc,1);
  piVar6 = DAT_0000a99c;
  *DAT_0000a99c = (int)pvVar2;
  puVar1 = DAT_0000a9a0;
  if (*param_2 != 0) {
    pFVar7 = (FILE *)*DAT_0000a9a0;
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_2 + 2));
    fprintf(pFVar7,DAT_0000a9a4 /* "RADMIN local addr: %s:%d\n" */,pcVar3,
            ((ushort)param_2[1] & 0xff) << 8 | (uint)((ushort)param_2[1] >> 8),uVar8,psVar9,psVar10)
    ;
    piVar6 = (int *)*piVar6;
    uVar8 = 1;
    psVar9 = param_6;
    iVar4 = FUN_0000a764(param_1,param_2,param_4,param_5,1,param_6);
    *piVar6 = iVar4;
    if (iVar4 == 0) {
      fputs(DAT_0000a9a8 /* "cannot create radmc\n" */,(FILE *)*puVar1);
      iVar4 = 0;
      goto LAB_0000a998;
    }
  }
  puVar1 = DAT_0000a9a0;
  if (*param_3 != 0) {
    pFVar7 = (FILE *)*DAT_0000a9a0;
    pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_3 + 2));
    fprintf(pFVar7,DAT_0000a9ac /* "RLOGIN local addr: %s:%d\n" */,pcVar3,
            ((ushort)param_3[1] & 0xff) << 8 | (uint)((ushort)param_3[1] >> 8),uVar8,psVar9,psVar10)
    ;
    iVar5 = *DAT_0000a99c;
    uVar8 = 0;
    iVar4 = FUN_0000a764(param_1,param_3,param_4,param_5,0,param_6);
    *(int *)(iVar5 + 4) = iVar4;
    if (iVar4 == 0) {
      fputs(DAT_0000a9a8 /* "cannot create radmc\n" */,(FILE *)*puVar1);
      iVar4 = 0;
      goto LAB_0000a998;
    }
  }
  FUN_0000947c();
  iVar4 = *DAT_0000a99c;
LAB_0000a998:
  return CONCAT44(uVar8,iVar4);
}


