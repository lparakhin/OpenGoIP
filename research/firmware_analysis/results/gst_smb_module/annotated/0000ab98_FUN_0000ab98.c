/* 0000ab98 FUN_0000ab98 */

void FUN_0000ab98(int param_1,char *param_2,int param_3)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  undefined4 local_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined1 auStack_4c [48];
  size_t local_1c;
  
  local_1c = 0x80;
  uVar2 = DAT_0000ace8;
  if (param_3 != 1) {
    uVar2 = DAT_0000ace4;
  }
  __s = strdup(param_2);
  pcVar1 = strchr(__s,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
  }
  if (*DAT_0000acec != 0) {
    uVar2 = uVar2 + 200;
  }
  iVar3 = FUN_0000aae8(__s,auStack_4c,0x2e);
  if (iVar3 == 0) {
    fprintf((FILE *)*DAT_0000acf0,DAT_0000acf4 /* "dns name error:%m\n" */);
    free(__s);
  }
  else {
    free(__s);
    FUN_000105b8(0,DAT_0000acfc /* "fixed_server" */,DAT_0000ad04 /* "cli.c" */,DAT_0000ad00,DAT_0000acf8 /* "server ip: %s:%d" */,auStack_4c,uVar2);
    memset(&local_cc,0,local_1c);
    iVar3 = FUN_000139bc(auStack_4c,&local_cc,&local_1c);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0x24) = local_cc;
      *(undefined4 *)(param_1 + 0x28) = uStack_c8;
      *(undefined4 *)(param_1 + 0x2c) = uStack_c4;
      *(undefined4 *)(param_1 + 0x30) = uStack_c0;
      *(size_t *)(param_1 + 0x34) = local_1c;
      *(ushort *)(param_1 + 0x26) = (ushort)(uVar2 << 8) | (ushort)(byte)(uVar2 >> 8);
      if (param_3 == 0) {
        if (*(char *)(param_1 + 0x8a8) == '\0') {
          FUN_0000bd98(param_1);
        }
        else {
          FUN_0000bfe4(param_1);
        }
      }
    }
  }
  return;
}


