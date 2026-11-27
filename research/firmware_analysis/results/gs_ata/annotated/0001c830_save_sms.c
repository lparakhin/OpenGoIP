/* 0001c830 save_sms */

void save_sms(int param_1,char *param_2,char *param_3,int param_4)

{
  int iVar1;
  size_t __n;
  size_t sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined4 uVar7;
  bool bVar8;
  bool bVar9;
  
  if (*DAT_0001ccf0 == 0) {
    save_sms_in_syscfg();
    return;
  }
  __debug_log(4,DAT_0001ccf8 /* save_sms */,DAT_0001ccfc /* console.c */,DAT_0001cd00,DAT_0001ccf4 /* channel%d save sms! */,*(int *)(param_1 + 0x2ac) + 1);
  if (param_4 != 0) {
    write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2,0,0,param_4);
    return;
  }
  iVar4 = *(int *)(param_1 + 0x5bc);
  if (*DAT_0001cd04 != 0) {
    __n = strlen(param_3);
    if (*(int *)(iVar4 + 0x8b4) == 1) {
      iVar3 = *(int *)(iVar4 + 0x8b8);
      bVar9 = SBORROW4(iVar3,0x95);
      iVar1 = iVar3 + -0x95;
      bVar8 = iVar3 == 0x95;
    }
    else {
      iVar3 = *(int *)(iVar4 + 0x8b8);
      bVar9 = SBORROW4(iVar3,0x81);
      iVar1 = iVar3 + -0x81;
      bVar8 = iVar3 == 0x81;
    }
    if (bVar8 || iVar1 < 0 != bVar9) {
      iVar3 = strcmp(param_2,(char *)(iVar4 + 0xdc4));
      iVar1 = DAT_0001cd08;
      if ((iVar3 == 0) && (*(int *)(iVar4 + 0xdc0) == *(int *)(iVar4 + 0x8b4))) {
        iVar3 = *(int *)(iVar4 + DAT_0001cd08);
        if (iVar3 < 1) {
          write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2,iVar4 + 0x8dc,
                    *(undefined4 *)(iVar4 + 0x8b4),0);
          stop_timer(*(undefined4 *)(iVar4 + 8));
          *(undefined4 *)(iVar4 + 0xdc0) = 0xffffffff;
          *(undefined4 *)(iVar4 + iVar1) = 0;
          memset((char *)(iVar4 + 0xdc4),0,0x20);
          goto LAB_0001ccd4;
        }
        pcVar5 = (char *)(iVar4 + 0xde4);
        pcVar6 = (char *)(iVar4 + 0x8bc);
        if ((int)(__n + iVar3) < 0x26c) {
          memcpy((void *)(iVar4 + iVar3 + 0xde4),param_3,__n);
        }
        else {
          write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,pcVar5,pcVar6,iVar4 + 0x8dc,
                    *(undefined4 *)(iVar4 + 0x8b4),0);
          pcVar5 = param_3;
          pcVar6 = param_2;
        }
        iVar1 = *(int *)(param_1 + 0x2ac);
        uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
        param_3 = pcVar5;
        param_2 = pcVar6;
      }
      else {
        iVar1 = *(int *)(param_1 + 0x2ac);
        uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
      }
      write_sms(param_1,iVar1 + 1,param_3,param_2,iVar4 + 0x8dc,uVar7,0);
      stop_timer(*(undefined4 *)(iVar4 + 8));
      *(undefined4 *)(iVar4 + 0xdc0) = 0xffffffff;
      *(undefined4 *)(iVar4 + DAT_0001cd08) = 0;
    }
    else {
      pcVar5 = (char *)(iVar4 + 0xdc4);
      sVar2 = strlen(pcVar5);
      if ((sVar2 == 0) ||
         ((iVar3 = strcmp(param_2,pcVar5), iVar1 = DAT_0001cd08, iVar3 == 0 &&
          (*(int *)(iVar4 + 0xdc0) == *(int *)(iVar4 + 0x8b4))))) {
        iVar1 = DAT_0001cd08;
        if ((0 < *(int *)(iVar4 + DAT_0001cd08)) &&
           (0x26b < (int)(__n + *(int *)(iVar4 + DAT_0001cd08)))) {
          write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,(void *)(iVar4 + 0xde4),iVar4 + 0x8bc,
                    iVar4 + 0x8dc,*(undefined4 *)(iVar4 + 0x8b4),0);
          *(undefined4 *)(iVar4 + iVar1) = 0;
          memset((void *)(iVar4 + 0xde4),0,0x400);
        }
        iVar1 = DAT_0001cd08;
        memcpy((void *)(iVar4 + *(int *)(iVar4 + DAT_0001cd08) + 0xde4),param_3,__n);
        *(size_t *)(iVar4 + iVar1) = *(int *)(iVar4 + iVar1) + __n;
        sprintf(pcVar5,DAT_0001cd0c,iVar4 + 0x8bc);
        *(undefined4 *)(iVar4 + 0xdc0) = *(undefined4 *)(iVar4 + 0x8b4);
        goto LAB_0001ca88;
      }
      if (0 < *(int *)(iVar4 + DAT_0001cd08)) {
        write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,iVar4 + 0xde4,iVar4 + 0x8bc,iVar4 + 0x8dc,
                  *(undefined4 *)(iVar4 + 0x8b4),0);
      }
      write_sms(param_1,*(int *)(param_1 + 0x2ac) + 1,param_3,param_2,iVar4 + 0x8dc,
                *(undefined4 *)(iVar4 + 0x8b4),0);
      stop_timer(*(undefined4 *)(iVar4 + 8));
      *(undefined4 *)(iVar4 + 0xdc0) = 0xffffffff;
      *(undefined4 *)(iVar4 + iVar1) = 0;
    }
    memset((void *)(iVar4 + 0xdc4),0,0x20);
LAB_0001ccd4:
    memset((void *)(iVar4 + 0xde4),0,0x400);
    return;
  }
  if ((*(int *)(iVar4 + 0xdb8) == 0) || (*(int *)(iVar4 + 0xdb4) == 0)) {
    uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
    iVar1 = *(int *)(param_1 + 0x2ac);
  }
  else {
    iVar1 = push_long_sms(iVar4);
    if (-1 < iVar1) {
      save_long_sms(iVar4,0);
      goto LAB_0001ca88;
    }
    iVar1 = *(int *)(param_1 + 0x2ac);
    uVar7 = *(undefined4 *)(iVar4 + 0x8b4);
  }
  write_sms(param_1,iVar1 + 1,param_3,param_2,iVar4 + 0x8dc,uVar7,0);
LAB_0001ca88:
  start_timer(*(undefined4 *)(iVar4 + 8),0xffffffff);
  return;
}


