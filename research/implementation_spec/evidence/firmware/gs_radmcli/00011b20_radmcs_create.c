/* 00011b20 radmcs_create */

int radmcs_create(undefined4 param_1,short *param_2,short *param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint16_t uVar1;
  void *pvVar2;
  FILE *pFVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  int *piVar7;
  
  piVar7 = DAT_00011cf4;
  pvVar2 = calloc(0xc,1);
  *piVar7 = (int)pvVar2;
  if (*param_2 != 0) {
    pFVar3 = (FILE *)_reent_stderr();
    pcVar4 = inet_ntoa((in_addr)*(in_addr_t *)(param_2 + 2));
    uVar1 = ntohs(param_2[1]);
    fprintf(pFVar3,DAT_00011cf8 /* RADMIN local addr: %s:%d\n */,pcVar4,(uint)uVar1);
    piVar7 = (int *)*DAT_00011cf4;
    iVar5 = radmc_create(param_1,param_2,param_4,param_5,1,param_6);
    *piVar7 = iVar5;
    if (*piVar7 == 0) {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00011cfc /* cannot create radmc\n */);
      return 0;
    }
  }
  if (*param_3 != 0) {
    pFVar3 = (FILE *)_reent_stderr();
    pcVar4 = inet_ntoa((in_addr)*(in_addr_t *)(param_3 + 2));
    uVar1 = ntohs(param_3[1]);
    fprintf(pFVar3,DAT_00011d00 /* RLOGIN local addr: %s:%d\n */,pcVar4,(uint)uVar1);
    iVar5 = *DAT_00011cf4;
    uVar6 = radmc_create(param_1,param_3,param_4,param_5,0,param_6);
    *(undefined4 *)(iVar5 + 4) = uVar6;
    if (*(int *)(iVar5 + 4) == 0) {
      pFVar3 = (FILE *)_reent_stderr();
      fprintf(pFVar3,DAT_00011cfc /* cannot create radmc\n */);
      return 0;
    }
  }
  return *DAT_00011cf4;
}


