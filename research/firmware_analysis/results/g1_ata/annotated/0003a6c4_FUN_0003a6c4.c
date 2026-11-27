/* 0003a6c4 FUN_0003a6c4 */

undefined4
FUN_0003a6c4(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char local_6a4 [1664];
  
  iVar3 = 0;
  uVar5 = *(undefined4 *)(*param_1 + 0x5c4);
  if (param_4 == 0 || param_5 == 0) goto LAB_0003a740;
  uVar1 = DAT_0003a8a0 /* "AT%SMSSS=0,0,0,0" */;
  if (param_7 == 4) {
LAB_0003a748:
    FUN_00009d30(uVar5,uVar1,0xffffffff);
    param_1[0x17] = param_2;
    param_1[0x18] = param_3;
    memset(local_6a4,0,0x640);
    iVar6 = 0;
    iVar4 = iVar3;
    if (0 < param_6) {
      do {
        cVar2 = *(char *)(param_5 + iVar6);
        if (cVar2 == '\x1a') {
          local_6a4[iVar4] = -1;
          local_6a4[iVar4 + 1] = -1;
          cVar2 = -6;
LAB_0003a814:
          iVar3 = iVar4 + 3;
          local_6a4[iVar4 + 2] = cVar2;
        }
        else {
          iVar3 = iVar4 + 1;
          if (cVar2 == '\x1b') {
            local_6a4[iVar4] = -1;
            cVar2 = -5;
            local_6a4[iVar4 + 1] = -1;
            goto LAB_0003a814;
          }
          local_6a4[iVar4] = cVar2;
        }
        iVar6 = iVar6 + 1;
      } while ((iVar3 < 0x640) && (iVar4 = iVar3, iVar6 < param_6));
    }
    snprintf(local_6a4 + 0x640,0x40,DAT_0003a8ac /* "AT%%CMGS=\"%s\"" */,param_4);
    FUN_00009db4(uVar5,local_6a4 + 0x640,500,0,0xd);
    FUN_00009e68(uVar5,local_6a4,0xffffffff,DAT_0003a8b0 /* "%CMGSS" */,0x1a,iVar3);
    FUN_00041600(param_1[0xf],1);
    uVar5 = 0;
  }
  else {
    if (param_7 < 5) {
      uVar1 = DAT_0003a8a8 /* "AT%SMSSS=0,0,1,0" */;
      if (param_7 == 1) goto LAB_0003a748;
    }
    else {
      uVar1 = DAT_0003a8a4 /* "AT%SMSSS=0,0,6,0" */;
      if (param_7 == 8) goto LAB_0003a748;
    }
LAB_0003a740:
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


