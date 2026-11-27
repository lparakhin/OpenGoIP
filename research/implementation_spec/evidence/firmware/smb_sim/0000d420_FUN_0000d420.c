/* 0000d420 FUN_0000d420 */

void FUN_0000d420(undefined4 *param_1,char *param_2,int param_3,char param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char acStack_dc [32];
  char acStack_bc [32];
  char acStack_9c [128];
  
  memset(acStack_9c,0,0x80);
  iVar5 = 0;
  if ((param_1 != (undefined4 *)0x0) &&
     (((*param_2 == -0x50 || (param_2[param_3 + -2] == -0x70)) || (param_2[param_3 + -1] == '\0'))))
  {
    if (param_4 == '\x01' && param_3 == 0xc) {
      iVar5 = sprintf(acStack_9c,DAT_0000d714,(uint)((byte)param_2[2] >> 4));
      iVar4 = 2;
      if (2 < param_3 + -3) {
        do {
          iVar2 = sprintf(acStack_9c + iVar5,DAT_0000d718 /* "%02X" */,
                          ((byte)param_2[iVar4 + 1] & 0xf) << 4 |
                          (uint)((byte)param_2[iVar4 + 1] >> 4));
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + iVar2;
        } while (iVar4 < param_3 + -3);
      }
      *(undefined1 *)((int)param_1 + 0x4a3) = 0;
      *(undefined1 *)((int)param_1 + 0x4a2) = 0;
      *(undefined1 *)((int)param_1 + 0x4a1) = 0;
      iVar5 = strncmp(acStack_9c,DAT_0000d71c /* "460" */,3);
      if (((iVar5 == 0) || (iVar5 = strncmp(acStack_9c,DAT_0000d720 /* "466" */,3), iVar5 == 0)) ||
         ((iVar5 = strncmp(acStack_9c,DAT_0000d724 /* "454" */,3), iVar5 == 0 ||
          (iVar5 = strncmp(acStack_9c,DAT_0000d728 /* "455" */,3), iVar5 == 0)))) {
        if (*DAT_0000d72c != 0) {
          sprintf(acStack_bc,DAT_0000d730 /* "S%d_FORBID" */,*param_1);
          FUN_0001565c(acStack_bc,DAT_0000d734);
          FUN_0000cad8(*param_1,DAT_0000d738);
          *(undefined1 *)((int)param_1 + 0x4a1) = 1;
          param_1[0x126] = 0;
        }
        *(undefined1 *)((int)param_1 + 0x4a3) = 1;
      }
      if (((char *)param_1[299] != (char *)0x0) &&
         (iVar5 = strcmp((char *)param_1[299],acStack_9c), iVar5 != 0)) {
        sprintf(acStack_dc,DAT_0000d73c /* "S%d_IMSI" */,*param_1);
        FUN_0001565c(acStack_dc,acStack_9c);
        FUN_00015854();
        *(undefined1 *)((int)param_1 + 0x4a2) = 1;
      }
      FUN_00015d0c(*(undefined4 *)(*(int *)(param_1[0x89] + 0x18) + 0xc),0xffffffff);
      if ((void *)param_1[299] != (void *)0x0) {
        free((void *)param_1[299]);
      }
      pcVar3 = strdup(acStack_9c);
      uVar1 = DAT_0000d740 /* "cli%d IMSI %s" */;
      param_1[299] = pcVar3;
      FUN_000117f0(0,DAT_0000d744 /* "print_binary_data" */,DAT_0000d748 /* "sim_reader.c" */,0xf0,uVar1,param_1[5],acStack_9c);
      FUN_0000d2b0(*(undefined4 *)(param_1[0x89] + 4));
      *(undefined4 *)(*(int *)(param_1[0x89] + 0x18) + DAT_0000d74c) = 1;
    }
    else if (param_4 == '\0' && param_3 == 0xd) {
      iVar4 = 0;
      if (0 < param_3 + -3) {
        do {
          iVar2 = sprintf(acStack_9c + iVar5,DAT_0000d718 /* "%02X" */,
                          ((byte)param_2[iVar4 + 1] & 0xf) << 4 |
                          (uint)((byte)param_2[iVar4 + 1] >> 4));
          iVar4 = iVar4 + 1;
          iVar5 = iVar5 + iVar2;
        } while (iVar4 < param_3 + -3);
      }
      if ((void *)param_1[300] != (void *)0x0) {
        free((void *)param_1[300]);
      }
      pcVar3 = strdup(acStack_9c);
      uVar1 = DAT_0000d750 /* "cli%d ICCID %s" */;
      param_1[300] = pcVar3;
      FUN_000117f0(0,DAT_0000d744 /* "print_binary_data" */,DAT_0000d748 /* "sim_reader.c" */,0xfa,uVar1,param_1[5],acStack_9c);
    }
  }
  return;
}


