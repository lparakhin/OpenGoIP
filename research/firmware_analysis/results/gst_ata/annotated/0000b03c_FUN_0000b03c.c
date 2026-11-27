/* 0000b03c FUN_0000b03c */

void FUN_0000b03c(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  char *__s1;
  undefined1 auStack_28 [24];
  
  thunk_FUN_00054f38(*(undefined4 *)(param_1 + 0x118));
  **(undefined4 **)(param_1 + 0x118) = DAT_0000b190;
  __s1 = *(char **)(param_1 + 0x188);
  if (__s1 != (char *)0x0) {
    iVar1 = strncasecmp(__s1,DAT_0000b194 /* "+CMGS" */,5);
    if ((iVar1 == 0) || (iVar1 = strncasecmp(__s1,DAT_0000b198 /* "%CMGSS" */,6), iVar1 == 0)) {
      uVar3 = 0;
      FUN_00035564(param_1);
      *(undefined1 *)(param_1 + 0x194) = 0;
      FUN_0004d070(*(undefined4 *)(param_1 + 0x160),500,0xffffffff);
    }
    else {
      iVar1 = strncasecmp(__s1,DAT_0000b19c /* "+CUSD:" */,6);
      if (iVar1 == 0) {
        memcpy(auStack_28,DAT_0000b1a0 /* ",\"GSM no response!\",15" */,0x17);
        *(undefined4 *)(param_1 + 0x260) = 0;
        FUN_0003f66c(param_1,*(undefined4 *)(param_1 + 0x160),auStack_28);
        uVar3 = 0;
      }
      else {
        uVar3 = (uint)*(byte *)(param_1 + 0x272);
        if (uVar3 != 0) {
          uVar2 = strncasecmp(__s1,DAT_0000b1a4 /* "AT+COPS" */,7);
          uVar3 = 1 - uVar2;
          if (1 < uVar2) {
            uVar3 = 0;
          }
        }
      }
    }
    FUN_000520dc(0,DAT_0000b1ac /* "cmd_no_response" */,DAT_0000b1b0 /* "atcmd.c" */,0xf9,DAT_0000b1a8 /* "channel%d cmd no response: %s" */,
                 *(int *)(*(int *)(param_1 + 0x10c) + 0x2ac) + 1,*(undefined4 *)(param_1 + 0x188));
    FUN_0000afc0(param_1);
    FUN_00009e94(param_1,4,0xffffffff);
    if (uVar3 != 0) {
      FUN_000358d4(param_1);
    }
  }
  *(undefined4 *)(param_1 + 0x188) = 0;
  return;
}


