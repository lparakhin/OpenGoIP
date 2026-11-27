/* 0004d178 FUN_0004d178 */

undefined4
FUN_0004d178(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  char local_6a8 [1600];
  char acStack_68 [68];
  
  uVar6 = *(undefined4 *)(*param_1 + 0x60c);
  if ((param_4 == 0 || param_5 == 0) ||
     (((uVar2 = DAT_0004d334 /* "AT%SMSSS=0,0,0,0" */, param_7 != 4 && (uVar2 = DAT_0004d338 /* "AT%SMSSS=0,0,6,0" */, param_7 != 8)) &&
      (uVar2 = DAT_0004d33c /* "AT%SMSSS=0,0,1,0" */, param_7 != 1)))) {
    uVar6 = 0xffffffff;
  }
  else {
    FUN_00009d44(uVar6,uVar2,0xffffffff);
    param_1[0x17] = param_2;
    param_1[0x18] = param_3;
    memset(local_6a8,0,0x640);
    iVar5 = 0;
    for (iVar3 = 0; iVar4 = iVar5, iVar3 < param_6; iVar3 = iVar3 + 1) {
      cVar1 = *(char *)(param_5 + iVar3);
      if (cVar1 == '\x1a') {
        local_6a8[iVar5] = -1;
        local_6a8[iVar5 + 1] = -1;
        local_6a8[iVar5 + 2] = -6;
LAB_0004d298:
        iVar4 = iVar5 + 3;
      }
      else {
        iVar4 = iVar5 + 1;
        if (cVar1 == '\x1b') {
          local_6a8[iVar5] = -1;
          local_6a8[iVar5 + 1] = -1;
          local_6a8[iVar5 + 2] = -5;
          goto LAB_0004d298;
        }
        local_6a8[iVar5] = cVar1;
      }
      if (DAT_0004d340 < iVar4) break;
      iVar5 = iVar4;
    }
    snprintf(acStack_68,0x40,DAT_0004d344 /* "AT%%CMGS=\"%s\"" */,param_4);
    FUN_00009da8(uVar6,acStack_68,500,0,0xd,0xffffffff);
    FUN_00009edc(uVar6,local_6a8,0xffffffff,DAT_0004d348 /* "%CMGSS" */,0x1a,iVar4);
    FUN_00055218(param_1[0xf],1);
    uVar6 = 0;
  }
  return uVar6;
}


