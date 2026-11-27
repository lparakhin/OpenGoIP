/* 0000a038 FUN_0000a038 */

void FUN_0000a038(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  char *__s1;
  undefined4 *puVar4;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined1 local_14;
  undefined1 local_13;
  undefined1 local_12;
  
  thunk_FUN_0004137c(*(undefined4 *)(param_1 + 0x118));
  __s1 = *(char **)(param_1 + 0x180);
  **(undefined4 **)(param_1 + 0x118) = DAT_0000a1a0;
  if (__s1 != (char *)0x0) {
    iVar2 = strncasecmp(__s1,DAT_0000a1a4 /* "+CMGS" */,5);
    if ((iVar2 == 0) || (iVar2 = strncasecmp(__s1,DAT_0000a1a8 /* "%CMGSS" */,6), iVar2 == 0)) {
      FUN_00027a18(param_1);
      *(undefined1 *)(param_1 + 0x18c) = 0;
      FUN_0003a3b0(*(undefined4 *)(param_1 + 0x16c),500,0xffffffff);
    }
    else {
      iVar2 = strncasecmp(__s1,DAT_0000a1ac /* "+CUSD:" */,6);
      puVar1 = DAT_0000a1b0 /* ",\"GSM no response!\",15" */;
      if (iVar2 == 0) {
        local_28 = *DAT_0000a1b0 /* ",\"GSM no response!\",15" */;
        uStack_24 = DAT_0000a1b0 /* ",\"GSM no response!\",15" */[1];
        uStack_20 = DAT_0000a1b0 /* ",\"GSM no response!\",15" */[2];
        uStack_1c = DAT_0000a1b0 /* ",\"GSM no response!\",15" */[3];
        puVar4 = DAT_0000a1b0 /* ",\"GSM no response!\",15" */ + 4;
        *(undefined4 *)(param_1 + 0x250) = 0;
        uStack_18 = *puVar4;
        uVar3 = puVar1[5];
        local_14 = (undefined1)uVar3;
        local_12 = (undefined1)((uint)uVar3 >> 0x10);
        local_13 = (undefined1)((uint)uVar3 >> 8);
        FUN_0002d1e4(param_1,*(undefined4 *)(param_1 + 0x16c),&local_28);
      }
      else if ((*(char *)(param_1 + 0x262) != '\0') &&
              (iVar2 = strncasecmp(__s1,DAT_0000a1b4 /* "AT+COPS" */,7), iVar2 == 0)) {
        FUN_00041600(*(undefined4 *)(param_1 + 0x17c),0xffffffff);
      }
    }
    FUN_0003e1e4(0,DAT_0000a1bc /* "cmd_no_response" */,DAT_0000a1c0 /* "atcmd.c" */,0xf2,DAT_0000a1b8 /* "channel%d cmd no response: %s" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2a4) + 1,*(undefined4 *)(param_1 + 0x180));
    FUN_0000aea4(param_1);
    FUN_00009e38(param_1,5,0xffffffff);
  }
  *(undefined4 *)(param_1 + 0x180) = 0;
  return;
}


