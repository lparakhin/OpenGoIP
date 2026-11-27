/* 0000d36c FUN_0000d36c */

void FUN_0000d36c(int param_1,char *param_2,int param_3)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  size_t local_cc;
  undefined1 auStack_c8 [48];
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  uVar2 = DAT_0000d4c8;
  if (param_3 == 1) {
    uVar2 = DAT_0000d4c4;
  }
  local_cc = 0x80;
  __s = strdup(param_2);
  pcVar1 = strchr(__s,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
  }
  if (*DAT_0000d4cc != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_0000d084(__s,auStack_c8,0x2e);
  if (iVar3 == 0) {
    fprintf((FILE *)*DAT_0000d4d0,DAT_0000d4d4 /* "dns name error:%m\n" */);
    free(__s);
  }
  else {
    free(__s);
    FUN_000116e0(0,DAT_0000d4e0 /* "fixed_server" */,DAT_0000d4e4 /* "cli.c" */,DAT_0000d4dc,DAT_0000d4d8 /* "server ip: %s:%d" */,auStack_c8,uVar2);
    memset(&local_98,0,local_cc);
    iVar3 = FUN_00015158(auStack_c8,&local_98,&local_cc);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x24) = local_98;
      *(undefined4 *)(param_1 + 0x28) = uStack_94;
      *(undefined4 *)(param_1 + 0x2c) = uStack_90;
      *(undefined4 *)(param_1 + 0x30) = uStack_8c;
      *(size_t *)(param_1 + 0x34) = local_cc;
      *(char *)(param_1 + 0x27) = (char)uVar2;
      *(char *)(param_1 + 0x26) = (char)(uVar2 >> 8);
      if (param_3 == 0) {
        if (*(char *)(param_1 + 0x8a8) == '\0') {
          FUN_0000b150(param_1);
        }
        else {
          FUN_0000aed8(param_1);
        }
      }
    }
  }
  return;
}


