/* 00025aac FUN_00025aac */

void FUN_00025aac(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  char *__s;
  char *__s_00;
  char acStack_198 [128];
  char acStack_118 [128];
  char acStack_98 [128];
  
  __s = *(char **)(param_1 + 0x6d8);
  if ((__s == (char *)0x0) || (*__s == '\0')) {
    iVar2 = FUN_000259ec(0);
    if (iVar2 != 0) {
      iVar2 = snprintf(acStack_98,0x80,DAT_00025c64 /* "RPID Anonymous" */);
      FUN_000310d4(param_1,acStack_98,iVar2);
      FUN_000520dc(0,DAT_00025c58 /* "send_call_party_id" */,DAT_00025c5c /* "fxo.c" */,DAT_00025c68,DAT_00025c54 /* "channel%d RPID: %s" */,
                   *(undefined4 *)(param_1 + 0x2ac),acStack_98);
    }
    FUN_00009d44(*(undefined4 *)(param_1 + 0x60c),DAT_00025c6c /* "AT+CLIP=1" */,0xffffffff);
    return;
  }
  __s_00 = *(char **)(param_1 + DAT_00025c44);
  if (__s_00 != (char *)0x0) {
    pcVar1 = strchr(__s_00,0x3a);
    if (pcVar1 == (char *)0x0) {
      iVar2 = snprintf(acStack_98,0x80,DAT_00025c4c /* "RPID %s%s" */,__s_00,__s);
      goto LAB_00025b70;
    }
    __s = acStack_118;
    snprintf(acStack_198,0x80,DAT_00025c48,__s_00);
    snprintf(__s,0x80,DAT_00025c48,*(undefined4 *)(param_1 + 0x6d8));
    FUN_00024770(__s,acStack_198,param_1 + 0x3f4);
  }
  iVar2 = snprintf(acStack_98,0x80,DAT_00025c50 /* "RPID %s" */,__s);
LAB_00025b70:
  free(*(void **)(param_1 + 0x6d8));
  *(undefined4 *)(param_1 + 0x6d8) = 0;
  iVar3 = FUN_000259ec();
  if (iVar3 != 0) {
    FUN_000310d4(param_1,acStack_98,iVar2);
  }
  FUN_000520dc(0,DAT_00025c58 /* "send_call_party_id" */,DAT_00025c5c /* "fxo.c" */,DAT_00025c60,DAT_00025c54 /* "channel%d RPID: %s" */,
               *(undefined4 *)(param_1 + 0x2ac),acStack_98);
  return;
}


