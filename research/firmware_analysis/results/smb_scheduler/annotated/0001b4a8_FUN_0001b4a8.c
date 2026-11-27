/* 0001b4a8 FUN_0001b4a8 */

int * FUN_0001b4a8(int param_1,int param_2,char param_3,undefined4 param_4,int *param_5,int param_6,
                  int param_7,int param_8,int param_9)

{
  undefined1 uVar1;
  undefined4 uVar2;
  int *piVar3;
  char *pcVar4;
  int iVar5;
  int *__s;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  
  pcVar4 = (char *)FUN_0000a420(param_1,param_2,param_3);
  if ((pcVar4 == (char *)0x0) || (iVar5 = FUN_0001c978(pcVar4,param_4), iVar5 != 0)) {
    if (param_7 == 1) {
      uVar10 = DAT_0001bb08;
      if (param_9 != 0) {
        uVar10 = DAT_0001bb04;
      }
      FUN_0001cf1c(param_8,param_1,uVar10);
      close(param_8);
    }
  }
  else {
    iVar5 = FUN_0000a488(param_1,param_2,param_3);
    if ((iVar5 != 0) && (*(char *)(iVar5 + 0x10) == '\0')) {
      __s = (int *)malloc(0x238);
      if (__s == (int *)0x0) {
        FUN_0001fa50(0,DAT_0001bb10 /* "client_create" */,DAT_0001bb14 /* "svr.c" */,DAT_0001bb1c);
        return (int *)0x0;
      }
      memset(__s,0,0x238);
      uVar10 = *(undefined4 *)(iVar5 + 8);
      *(char *)(__s + 10) = (char)((uint)uVar10 >> 0x10);
      *(char *)((int)__s + 0x29) = (char)((uint)uVar10 >> 0x18);
      uVar10 = *(undefined4 *)(iVar5 + 8);
      *(char *)((int)__s + 0x2b) = (char)((uint)uVar10 >> 8);
      *(char *)((int)__s + 0x2a) = (char)uVar10;
      uVar10 = *(undefined4 *)(iVar5 + 0xc);
      iVar6 = *(int *)(iVar5 + 0x14);
      *(char *)((int)__s + 0x2d) = (char)((uint)uVar10 >> 8);
      __s[0xc] = iVar6;
      *(char *)(__s + 0xb) = (char)uVar10;
      __s[9] = param_2;
      *__s = param_1;
      *(char *)((int)__s + 0x2e) = param_3;
      pcVar4 = strdup(pcVar4);
      uVar1 = *(undefined1 *)(iVar5 + 0x1c);
      __s[0x14] = (int)pcVar4;
      *(undefined1 *)(__s + 0x27) = uVar1;
      iVar6 = FUN_0000b500(*(uint *)(iVar5 + 8) >> 0x10);
      if (iVar6 != 0) {
        if (param_3 == '\x01') {
          iVar7 = *(int *)(iVar6 + 0x30);
        }
        else {
          iVar7 = *(int *)(iVar6 + 0x34);
        }
        iVar9 = *(int *)(iVar6 + 0x3c);
        if (param_3 == '\x01') {
          *(int *)(iVar6 + 0x30) = iVar7 + 1;
        }
        else {
          *(int *)(iVar6 + 0x34) = iVar7 + 1;
        }
        if (iVar9 != 0) {
          if (param_3 == '\x01') {
            iVar7 = FUN_000246a8((*(uint *)(iVar5 + 0xc) & 0xffff) - 1,*(undefined4 *)(iVar9 + 0xf0)
                                );
            iVar8 = *(int *)(iVar5 + 0x38);
            *(int **)(iVar9 + iVar7 * 4) = __s;
            if (iVar8 != 0) {
              __s[0x8a] = iVar8;
            }
          }
          else {
            *(int **)(iVar9 + 0xe8) = __s;
          }
          __s[1] = iVar6;
        }
      }
      if ((param_9 != 0) && (*(char **)(param_1 + 0x28) != (char *)0x0)) {
        pcVar4 = strdup(*(char **)(param_1 + 0x28));
        __s[0x16] = (int)pcVar4;
      }
      *(undefined1 *)(__s + 0x2a) = 5;
      __s[0xd] = param_7;
      __s[0xe] = param_8;
      if (param_7 == 0) {
        iVar7 = param_5[1];
        iVar9 = param_5[2];
        iVar8 = param_5[3];
        __s[0xf] = *param_5;
        __s[0x10] = iVar7;
        __s[0x11] = iVar9;
        __s[0x12] = iVar8;
        __s[0x13] = param_6;
      }
      *(undefined1 *)((int)__s + 0x2f) = 0x14;
      __s[0x1c] = 0x1e;
      uVar10 = DAT_0001bb20;
      if (param_7 != 0) {
        uVar10 = DAT_0001bb24;
      }
      iVar7 = FUN_00023da0(uVar10,__s,DAT_0001bb2c,DAT_0001bb28 /* "client_expiry" */);
      __s[2] = iVar7;
      FUN_00023df8(iVar7,0xffffffff);
      if (param_7 == 1) {
        iVar7 = FUN_00023da0(2000,__s,DAT_0001bb30,DAT_0001bb34 /* "tcp_sending_fail" */);
        __s[8] = iVar7;
      }
      if (*(char *)((int)__s + 0x2e) == '\x01') {
        if (*(char **)(iVar5 + 0x2c) == (char *)0x0) {
          if ((char)__s[0x27] == '\x03') {
            FUN_00017930(param_1,__s);
          }
        }
        else {
          pcVar4 = strdup(*(char **)(iVar5 + 0x2c));
          __s[0x15] = (int)pcVar4;
        }
        if (*(char **)(iVar5 + 0x30) != (char *)0x0) {
          pcVar4 = strdup(*(char **)(iVar5 + 0x30));
          __s[0x29] = (int)pcVar4;
        }
        __s[0x1e] = *(int *)(iVar5 + 0x20);
        __s[0x1f] = *(int *)(iVar5 + 0x24);
        *(undefined1 *)(__s + 0x20) = *(undefined1 *)(iVar5 + 0x18);
        *(undefined1 *)((int)__s + 0x81) = *(undefined1 *)(iVar5 + 0x19);
        *(undefined1 *)((int)__s + 0x82) = *(undefined1 *)(iVar5 + 0x1a);
        *(undefined1 *)((int)__s + 0x83) = *(undefined1 *)(iVar5 + 0x1b);
        iVar7 = FUN_0000f340(param_1,__s[10] & 0xffff);
        __s[0x26] = iVar7 + 1;
        FUN_0000f414(param_1,__s[10] & 0xffff);
        FUN_00016668(__s,0);
        if (*(int *)(iVar6 + 0x48) != 0) {
          FUN_00018cb8(iVar6,__s);
        }
        if (*(int *)(iVar6 + 0x44) != 0) {
          FUN_00018d0c(iVar6,__s);
        }
      }
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x3c) == 0)) {
        iVar7 = FUN_00023da0(DAT_0001bb40,__s,DAT_0001bb38,DAT_0001bb3c /* "mission_expiry" */);
        uVar2 = DAT_0001bb48 /* "mission_expiry2" */;
        uVar11 = DAT_0001bb44;
        uVar10 = DAT_0001bb40;
        __s[4] = iVar7;
        iVar7 = FUN_00023da0(uVar10,__s,uVar11,uVar2);
        __s[5] = iVar7;
        iVar7 = FUN_00023da0(DAT_0001bb40,__s,DAT_0001bb4c,DAT_0001bb50 /* "mission_expiry3" */);
        __s[6] = iVar7;
      }
      iVar7 = FUN_00023da0(DAT_0001bb5c,__s,DAT_0001bb54,DAT_0001bb58 /* "sleeping_expiry" */);
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      __s[7] = iVar7;
      FUN_000106d0(uVar10,__s[9],*(undefined1 *)((int)__s + 0x2e),0xb);
      piVar3 = DAT_0001bb60;
      if (*(char *)((int)__s + 0x2e) == '\x02') {
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),__s[9],2,0x14);
        FUN_000106d0(*(undefined4 *)(param_1 + 0x14),__s[9],*(undefined1 *)((int)__s + 0x2e),0x1e);
      }
      else if ((*(char *)((int)__s + 0x2e) == '\x01') && (*DAT_0001bb60 != 0)) {
        FUN_00011bcc(__s[9],DAT_0001bb64);
        FUN_00011b18(__s[9],DAT_0001bb68);
        if (*piVar3 != 0) {
          snprintf(DAT_0001bb70,0x20,DAT_0001bb6c /* "S%d_STATUS" */,__s[0xb] & 0xffff);
          FUN_00023748(DAT_0001bb70,DAT_0001bb74 /* "SLEEP" */);
          if (*piVar3 != 0) {
            snprintf(DAT_0001bb70,0x20,DAT_0001bb78 /* "S%d_GSM_R" */,__s[0xb] & 0xffff);
            FUN_00023748(DAT_0001bb70,DAT_0001bb64);
          }
        }
      }
      uVar10 = DAT_0001bb80 /* "Module" */;
      if (*(char *)((int)__s + 0x2e) == '\x01') {
        uVar10 = DAT_0001bb7c /* "SIM" */;
      }
      FUN_0001f944(0,DAT_0001bb10 /* "client_create" */,DAT_0001bb14 /* "svr.c" */,DAT_0001bb88,DAT_0001bb84 /* "cli gid=%d id=%d type=%s key=%s imei_type=%d" */,__s[10] & 0xffff,__s[9],
                   uVar10,__s[0x14],(char)__s[0x27]);
      if (*(char *)((int)__s + 0x2e) != '\x01') {
        return __s;
      }
      if ((iVar6 != 0) && (*(int *)(iVar6 + 0x3c) != 0)) {
        return __s;
      }
      iVar6 = FUN_00023da0(1000,__s,DAT_0001bb8c,DAT_0001bb90 /* "cli_schedule_update" */);
      iVar5 = *(int *)(iVar5 + 0x34);
      __s[0x23] = iVar6;
      __s[0x21] = iVar5;
      FUN_0000a834(__s,0);
      iVar6 = __s[0x24];
      uVar10 = *(undefined4 *)(param_1 + 0x14);
      iVar7 = __s[9];
      iVar5 = __s[0x1e];
      if (iVar6 == 0) {
        if (iVar5 != -1) {
          iVar5 = FUN_00024538(iVar5,0x3c);
        }
        uVar11 = 0xffffffff;
        iVar9 = -1;
      }
      else {
        if (iVar5 != -1) {
          iVar5 = FUN_00024538(iVar5,0x3c);
        }
        iVar9 = *(int *)(iVar6 + 0x1c);
        if (iVar9 != -1) {
          iVar9 = FUN_00024538(iVar9,0x3c);
        }
        uVar11 = *(undefined4 *)(iVar6 + 0x20);
      }
      FUN_00010890(uVar10,iVar7,iVar5,iVar9,uVar11,0,0,0);
      return __s;
    }
    if (iVar5 != 0 && param_3 == '\x01') {
      if (param_9 == 0) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(param_1 + 0x28);
      }
      FUN_00016838(param_8,param_5,param_6,param_2,1,param_7,uVar10);
    }
    FUN_0001f944(0,DAT_0001bb10 /* "client_create" */,DAT_0001bb14 /* "svr.c" */,DAT_0001bb18,DAT_0001bb0c /* "no dev matched! id=%d type=%d" */,param_2,param_3);
  }
  return (int *)0x0;
}


