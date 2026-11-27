/* 0003a27c FUN_0003a27c */

void FUN_0003a27c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  size_t sVar6;
  char *pcVar7;
  int iVar8;
  undefined4 uVar9;
  int extraout_r3;
  int extraout_r3_00;
  int extraout_r3_01;
  void *__s;
  int iVar10;
  undefined4 *__s_00;
  char local_a8 [132];
  
  __s_00 = *(undefined4 **)(param_1 + 0x9a0);
  if (__s_00 == (undefined4 *)0x0) {
    __s_00 = (undefined4 *)malloc(0x14);
    uVar3 = DAT_0003a71c;
    if (__s_00 == (undefined4 *)0x0) {
LAB_0003a38c:
      FUN_000521e4(0,DAT_0003a714 /* "human_init" */,DAT_0003a718 /* "human.c" */,uVar3);
      return;
    }
    memset(__s_00,0,0x14);
    __s_00[3] = param_1;
    *(undefined4 **)(param_1 + 0x9a0) = __s_00;
  }
  iVar10 = param_2;
  iVar8 = param_2;
  if (param_2 == 0) {
    iVar10 = 1;
    iVar8 = 3;
  }
  do {
    if (iVar8 < iVar10) {
      if (param_2 == 0) {
        pcVar7 = (char *)FUN_00054aa0(DAT_0003a7a4 /* "H_NET_DAY" */);
        if (pcVar7 != (char *)0x0) {
          iVar8 = atoi(pcVar7);
          *DAT_0003a7a8 = iVar8;
        }
        FUN_000520dc(0,DAT_0003a714 /* "human_init" */,DAT_0003a718 /* "human.c" */,DAT_0003a7b0,DAT_0003a7ac /* "human init done" */);
      }
      return;
    }
    memset(local_a8,0,0x80);
    if (iVar10 == 1) {
      iVar1 = FUN_00039a74(DAT_0003a720 /* "H_DIAL_MIN" */,DAT_0003a724 /* "H_DIAL_MAX" */,10,0x3c);
      __s = (void *)*__s_00;
    }
    else if (iVar10 == 2) {
      iVar1 = FUN_00039a74(DAT_0003a728 /* "H_SMS_MIN" */,DAT_0003a72c /* "H_SMS_MAX" */,0x3c,0x3c);
      __s = (void *)__s_00[1];
    }
    else {
      iVar1 = FUN_00039a74(DAT_0003a730 /* "GPRS_INTERVAL" */,DAT_0003a734 /* "GPRS_INTERVAL_MAX" */,0x3c,0x3c);
      __s = (void *)__s_00[2];
    }
    if (__s == (void *)0x0) {
      __s = malloc(0x4c);
      if (__s == (void *)0x0) {
        uVar3 = 0x2e0;
        goto LAB_0003a38c;
      }
      memset(__s,0,0x4c);
    }
    *(int *)((int)__s + 0x40) = param_1;
    if (iVar10 == 1) {
      *__s_00 = __s;
    }
    else if (iVar10 == 2) {
      __s_00[1] = __s;
    }
    else {
      __s_00[2] = __s;
      pcVar7 = (char *)FUN_00031390(DAT_0003a738 /* "L%d_H_NET_R" */,*(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1);
      if ((pcVar7 == (char *)0x0) || (*pcVar7 == '\0')) {
        *(undefined4 *)((int)__s + 0x28) = 5;
      }
      else {
        iVar2 = atoi(pcVar7);
        *(int *)((int)__s + 0x28) = iVar2;
      }
    }
    *(int *)((int)__s + 4) = iVar10;
    if (*(int *)((int)__s + 0x34) == 0) {
      uVar3 = FUN_000551cc(DAT_0003a73c,__s,DAT_0003a740,DAT_0003a744 /* "human_wait_timeout" */);
      *(undefined4 *)((int)__s + 0x34) = uVar3;
    }
    iVar2 = *(int *)((int)__s + 0x38);
    if (iVar2 == 0) {
      uVar3 = FUN_000551cc(DAT_0003a73c,__s,DAT_0003a748,DAT_0003a74c /* "human_start" */);
      *(undefined4 *)((int)__s + 0x38) = uVar3;
      iVar2 = extraout_r3;
    }
    if (0 < iVar1) {
      **(int **)((int)__s + 0x38) = iVar1 * 1000;
      thunk_FUN_00054f38(*(undefined4 *)((int)__s + 0x38));
      FUN_00055218(*(undefined4 *)((int)__s + 0x38),1);
      iVar2 = extraout_r3_00;
    }
    uVar3 = DAT_0003a750 /* "H_DIAL_CT_MIN" */;
    uVar9 = DAT_0003a754 /* "H_DIAL_CT_MAX" */;
    if ((iVar10 == 1) || (uVar3 = DAT_0003a758 /* "H_SMS_CT_MIN" */, uVar9 = DAT_0003a75c /* "H_SMS_CT_MAX" */, iVar10 == 2)) {
      iVar4 = FUN_00039a74(uVar3,uVar9,0x1e,1);
      iVar2 = extraout_r3_01;
    }
    else {
      iVar4 = 0;
    }
    if (iVar4 < 1) {
      iVar2 = 0;
    }
    *(int *)((int)__s + 0x1c) = iVar4;
    uVar5 = 0;
    if (iVar4 < 1) {
      *(int *)((int)__s + 0x1c) = iVar2;
    }
    *(undefined4 *)((int)__s + 0x14) = 0;
    *(undefined4 *)((int)__s + 0x18) = 0;
    uVar3 = DAT_0003a760 /* "H_DIAL_ICD" */;
    if ((iVar10 == 1) || (uVar3 = DAT_0003a764 /* "H_SMS_ICD" */, iVar10 == 2)) {
      pcVar7 = (char *)FUN_00054aa0(uVar3);
      if (pcVar7 != (char *)0x0) {
        pcVar7 = (char *)atoi(pcVar7);
      }
      uVar3 = DAT_0003a768 /* "H_DIAL_CC_MIN" */;
      uVar9 = DAT_0003a76c /* "H_DIAL_CC_MAX" */;
      if ((iVar10 == 1) || (uVar3 = DAT_0003a770 /* "H_SMS_CC_MIN" */, uVar9 = DAT_0003a774 /* "H_SMS_CC_MAX" */, iVar10 == 2)) {
        uVar5 = FUN_00039a74(uVar3,uVar9,0x1e,1);
      }
      else {
        uVar5 = 0;
      }
      if (pcVar7 != (char *)0x1) goto LAB_0003a544;
      *(undefined4 *)((int)__s + 0x18) = 0;
      *(uint *)((int)__s + 0x14) = uVar5 & ~((int)uVar5 >> 0x1f);
    }
    else {
LAB_0003a544:
      *(undefined4 *)((int)__s + 0x14) = 0;
      *(uint *)((int)__s + 0x18) = uVar5 & ~((int)uVar5 >> 0x1f);
    }
    if (*(int *)((int)__s + 4) - 1U < 2) {
      if (((iVar1 != 0) || (*(int *)((int)__s + 0x1c) != 0)) || (*(int *)((int)__s + 0x14) != 0)) {
        strcpy(local_a8,DAT_0003a778 /* "next:" */);
        if (iVar1 != 0) {
          sVar6 = strlen(local_a8);
          sprintf(local_a8 + sVar6,DAT_0003a77c /* " %d S" */,iVar1);
        }
        iVar1 = *(int *)((int)__s + 0x1c);
        if (iVar1 != 0) {
          sVar6 = strlen(local_a8);
          uVar3 = DAT_0003a784;
          if (5 < sVar6) {
            uVar3 = DAT_0003a780 /* "or " */;
          }
          sprintf(local_a8 + sVar6,DAT_0003a788 /* " %s%d call duration" */,uVar3,iVar1);
        }
        iVar1 = *(int *)((int)__s + 0x14);
        if (iVar1 != 0) {
          sVar6 = strlen(local_a8);
          uVar3 = DAT_0003a784;
          if (5 < sVar6) {
            uVar3 = DAT_0003a780 /* "or " */;
          }
          sprintf(local_a8 + sVar6,DAT_0003a78c /* " %s%d call counts" */,uVar3,iVar1);
        }
      }
    }
    else if (iVar1 != 0) {
      sprintf(local_a8,DAT_0003a790 /* "next: %d S" */,iVar1);
    }
    if (local_a8[0] != '\0') {
      if (*DAT_0003a794 != 0) {
        FUN_000520dc(0,DAT_0003a714 /* "human_init" */,DAT_0003a718 /* "human.c" */,DAT_0003a79c,DAT_0003a798 /* "[human line%d type%d] %s" */,
                     *(int *)(*(int *)(*(int *)((int)__s + 0x40) + 0x10c) + 0x2ac) + 1,
                     *(undefined4 *)((int)__s + 4),local_a8);
      }
      FUN_00039890(*(undefined4 *)((int)__s + 4),DAT_0003a7a0 /* "[L%d]%s" */,
                   *(int *)(*(int *)(*(int *)((int)__s + 0x40) + 0x10c) + 0x2ac) + 1,local_a8);
    }
    iVar10 = iVar10 + 1;
  } while( true );
}


