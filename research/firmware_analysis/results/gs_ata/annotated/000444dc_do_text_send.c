/* 000444dc do_text_send */

undefined4
do_text_send(int *param_1,int param_2,int param_3,int param_4,int param_5,int param_6,int param_7)

{
  undefined4 uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  char local_6a4 [1664];
  
  iVar3 = 0;
  uVar5 = *(undefined4 *)(*param_1 + 0x5ac);
  if (param_4 == 0 || param_5 == 0) goto LAB_00044558;
  uVar1 = DAT_000446b8 /* AT%SMSSS=0,0,0,0 */;
  if (param_7 == 4) {
LAB_00044560:
    gsm_push_command(uVar5,uVar1,0xffffffff);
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
LAB_0004462c:
          iVar3 = iVar4 + 3;
          local_6a4[iVar4 + 2] = cVar2;
        }
        else {
          iVar3 = iVar4 + 1;
          if (cVar2 == '\x1b') {
            local_6a4[iVar4] = -1;
            cVar2 = -5;
            local_6a4[iVar4 + 1] = -1;
            goto LAB_0004462c;
          }
          local_6a4[iVar4] = cVar2;
        }
        iVar6 = iVar6 + 1;
      } while ((iVar3 < 0x640) && (iVar4 = iVar3, iVar6 < param_6));
    }
    snprintf(local_6a4 + 0x640,0x40,DAT_000446c4 /* AT%%CMGS="%s" */,param_4);
    gsm_push_command2(uVar5,local_6a4 + 0x640,500,0,0xd);
    gsm_push_command4(uVar5,local_6a4,0xffffffff,DAT_000446c8 /* %CMGSS */,0x1a,iVar3);
    start_timer(param_1[0xf],1);
    uVar5 = 0;
  }
  else {
    if (param_7 < 5) {
      uVar1 = DAT_000446c0 /* AT%SMSSS=0,0,1,0 */;
      if (param_7 == 1) goto LAB_00044560;
    }
    else {
      uVar1 = DAT_000446bc /* AT%SMSSS=0,0,6,0 */;
      if (param_7 == 8) goto LAB_00044560;
    }
LAB_00044558:
    uVar5 = 0xffffffff;
  }
  return uVar5;
}


