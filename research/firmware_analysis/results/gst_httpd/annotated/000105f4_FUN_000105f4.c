/* 000105f4 FUN_000105f4 */

undefined4 FUN_000105f4(undefined4 param_1,undefined4 *param_2)

{
  char *pcVar1;
  char *__nptr;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int unaff_r5;
  int unaff_r6;
  char *__nptr_00;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  char acStack_34 [16];
  
  iVar5 = DAT_000107c0;
  __nptr_00 = (char *)*param_2;
  if ((__nptr_00 == (char *)0x0) || (__nptr = (char *)param_2[1], __nptr == (char *)0x0)) {
    uVar6 = 0xffffffff;
  }
  else {
    iVar7 = 0;
    pcVar8 = __nptr_00;
    pcVar10 = __nptr;
    do {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              do {
                pcVar1 = pcVar10;
                pcVar9 = pcVar8;
                pcVar10 = pcVar1 + 1;
                if (pcVar10 == (char *)0x1 || pcVar9 == (char *)0x0) goto LAB_00010768;
                pcVar8 = pcVar9 + 1;
              } while ((*pcVar9 != ':') || (*pcVar1 != ':'));
              *pcVar9 = '\0';
              *pcVar1 = '\0';
              if (iVar7 != 0) break;
              uVar2 = atoi(__nptr);
              uVar3 = atoi(__nptr_00);
              local_4c = uVar2 - uVar3;
              if (local_4c < 0) {
                uVar3 = uVar2;
              }
              unaff_r6 = DAT_000107c4;
              if ((uVar3 & 3) == 0) {
                unaff_r6 = iVar5;
              }
              iVar7 = 1;
              __nptr = pcVar10;
              __nptr_00 = pcVar8;
            }
            if (iVar7 != 1) break;
            iVar7 = atoi(__nptr);
            iVar4 = atoi(__nptr_00);
            local_48 = (local_4c * unaff_r6 + iVar7) - iVar4;
            iVar7 = 2;
            __nptr = pcVar10;
            __nptr_00 = pcVar8;
          }
          if (iVar7 != 2) break;
          iVar7 = atoi(__nptr);
          iVar4 = atoi(__nptr_00);
          unaff_r5 = iVar7 - iVar4;
          iVar7 = 3;
          __nptr = pcVar10;
          __nptr_00 = pcVar8;
        }
        if (iVar7 != 3) break;
        iVar7 = atoi(__nptr);
        iVar4 = atoi(__nptr_00);
        local_44 = iVar7 - iVar4;
        iVar7 = 4;
        __nptr = pcVar10;
        __nptr_00 = pcVar8;
      }
    } while (iVar7 != 4);
    iVar5 = atoi(__nptr);
    iVar7 = atoi(__nptr_00);
    local_40 = iVar5 - iVar7;
LAB_00010768:
    sprintf(acStack_34,DAT_000107cc,
            local_44 * 0x3c + DAT_000107c8 * local_48 + unaff_r5 * 0xe10 + local_40);
    uVar6 = FUN_00009e5c(param_1,param_2[2],acStack_34);
  }
  return uVar6;
}


