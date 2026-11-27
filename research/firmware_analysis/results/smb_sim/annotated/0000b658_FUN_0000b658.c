/* 0000b658 FUN_0000b658 */

void FUN_0000b658(int param_1,char *param_2,int param_3)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  size_t local_d0;
  undefined1 auStack_cc [48];
  undefined4 local_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  
  uVar2 = DAT_0000b7a0;
  if (param_3 == 1) {
    uVar2 = DAT_0000b79c;
  }
  local_d0 = 0x80;
  __s = strdup(param_2);
  pcVar1 = strchr(__s,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
  }
  if (*DAT_0000b7a4 != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_0000b394(__s,auStack_cc,0x2e);
  if (iVar3 == 0) {
    fprintf((FILE *)*DAT_0000b7ac,DAT_0000b7a8 /* "dns name error:%m\n" */);
    free(__s);
  }
  else {
    free(__s);
    FUN_000117f0(0,DAT_0000b7b8 /* "fixed_server" */,DAT_0000b7bc /* "cli.c" */,DAT_0000b7b4,DAT_0000b7b0 /* "server ip: %s:%d" */,auStack_cc,uVar2);
    memset(&local_9c,0,local_d0);
    iVar3 = FUN_00015268(auStack_cc,&local_9c,&local_d0);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x228) = local_9c;
      *(undefined4 *)(param_1 + 0x22c) = uStack_98;
      *(undefined4 *)(param_1 + 0x230) = uStack_94;
      *(undefined4 *)(param_1 + 0x234) = uStack_90;
      *(size_t *)(param_1 + 0x238) = local_d0;
      *(char *)(param_1 + 0x22b) = (char)uVar2;
      *(char *)(param_1 + 0x22a) = (char)(uVar2 >> 8);
      if (param_3 != 1) {
        FUN_0000a278(param_1);
      }
    }
  }
  return;
}


