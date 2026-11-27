/* 00010dd0 FUN_00010dd0 */

undefined4 FUN_00010dd0(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  char *__nptr;
  char *__nptr_00;
  char *pcVar6;
  char *pcVar7;
  int iVar8;
  int unaff_r9;
  int unaff_r11;
  int local_44;
  int local_40;
  int local_3c;
  int local_38;
  char acStack_30 [12];
  
  iVar8 = 0;
  __nptr = (char *)*param_2;
  if ((__nptr == (char *)0x0) ||
     (__nptr_00 = (char *)param_2[1], pcVar6 = __nptr_00, pcVar7 = __nptr, __nptr_00 == (char *)0x0)
     ) {
    uVar1 = 0xffffffff;
  }
  else {
    do {
      if ((*pcVar7 == ':') && (*pcVar6 == ':')) {
        *pcVar7 = '\0';
        *pcVar6 = '\0';
        if (iVar8 == 0) {
          uVar2 = atoi(__nptr_00);
          uVar3 = atoi(__nptr);
          local_38 = uVar2 - uVar3;
          if (local_38 < 0) {
            uVar3 = uVar2;
          }
          local_44 = DAT_00010f84;
          if ((uVar3 & 3) == 0) {
            local_44 = DAT_00010f88;
          }
        }
        else if (iVar8 == 1) {
          iVar4 = atoi(__nptr_00);
          iVar5 = atoi(__nptr);
          unaff_r9 = (local_44 * local_38 + iVar4) - iVar5;
        }
        else if (iVar8 == 2) {
          iVar4 = atoi(__nptr_00);
          iVar5 = atoi(__nptr);
          unaff_r11 = iVar4 - iVar5;
        }
        else {
          if (iVar8 != 3) {
            if (iVar8 != 4) goto LAB_00010f20;
            iVar8 = atoi(__nptr_00);
            iVar4 = atoi(__nptr);
            local_40 = iVar8 - iVar4;
            break;
          }
          iVar4 = atoi(__nptr_00);
          iVar5 = atoi(__nptr);
          local_3c = iVar4 - iVar5;
        }
        iVar8 = iVar8 + 1;
        __nptr_00 = pcVar6 + 1;
        __nptr = pcVar7 + 1;
      }
LAB_00010f20:
      pcVar7 = pcVar7 + 1;
      pcVar6 = pcVar6 + 1;
    } while (pcVar6 != (char *)0x0 && pcVar7 != (char *)0x0);
    sprintf(acStack_30,DAT_00010f8c,
            unaff_r11 * 0xe10 + unaff_r9 * 0x15180 + local_3c * 0x3c + local_40);
    uVar1 = FUN_000098cc(param_1,param_2[2],acStack_30);
  }
  return uVar1;
}


