/* 00010bd8 FUN_00010bd8 */

void FUN_00010bd8(int param_1)

{
  char *__s;
  char *pcVar1;
  ulong uVar2;
  int iVar3;
  size_t local_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  
  local_9c = 0x80;
  __s = (char *)FUN_0001e2c0(DAT_00010cfc /* "server" */,0);
  if (__s == (char *)0x0) {
    __s = DAT_00010d00 /* "127.0.0.1" */;
  }
  pcVar1 = strchr(__s,0x3a);
  uVar2 = DAT_00010d04;
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1 + 1,(char **)0x0,0);
    *pcVar1 = '\0';
  }
  pcVar1 = (char *)FUN_0001e2c0(DAT_00010d08 /* "port" */,0);
  if (pcVar1 != (char *)0x0) {
    uVar2 = strtoul(pcVar1,(char **)0x0,0);
  }
  FUN_0001f944(0,DAT_00010d14 /* "server_setting" */,DAT_00010d18 /* "manager.c" */,DAT_00010d10,DAT_00010d0c /* "manager svr=%s port=%d" */,__s,uVar2);
  memset(&local_98,0,local_9c);
  iVar3 = FUN_00023354(__s,&local_98,&local_9c);
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0xc) = local_98;
    *(undefined4 *)(param_1 + 0x10) = uStack_94;
    *(undefined4 *)(param_1 + 0x14) = uStack_90;
    *(undefined4 *)(param_1 + 0x18) = uStack_8c;
    *(size_t *)(param_1 + 0x1c) = local_9c;
    *(char *)(param_1 + 0xf) = (char)uVar2;
    *(char *)(param_1 + 0xe) = (char)(uVar2 >> 8);
    FUN_000102a4(param_1);
    FUN_00023df8(*(undefined4 *)(param_1 + 8),0xffffffff);
  }
  return;
}


