/* 00018f18 FUN_00018f18 */

void FUN_00018f18(int param_1,undefined4 param_2,int param_3,int param_4,undefined1 param_5)

{
  size_t __n;
  ssize_t sVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  char *__s;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [119];
  undefined1 uStack_1d;
  
  iVar2 = FUN_0001cbe8(*(undefined4 *)(param_1 + 8));
  if (iVar2 == 0) {
    return;
  }
  iVar3 = FUN_0001c978(*(undefined4 *)(iVar2 + 0x50),param_3);
  if (iVar3 == 0) {
    *(undefined1 *)(param_3 + param_4) = 0;
    __s = (char *)(param_3 + 0x20);
    iVar3 = *(int *)(param_1 + 0x14);
    uVar4 = *(undefined4 *)(iVar2 + 0x24);
    uStack_1d = param_5;
    if (__s != (char *)0x0 && iVar3 != 0) {
      __n = strlen(__s);
      memset(&uStack_a0,0,0x80);
      if (99 < (int)__n) {
        __n = 100;
      }
      uStack_a0 = DAT_000105d4;
      uStack_9c = uStack_1d;
      uStack_98 = uVar4;
      memcpy(auStack_94,__s,__n);
      sVar1 = sendto(*(int *)(iVar3 + 4),&uStack_a0,__n + 0xc,0x40,(sockaddr *)(iVar3 + 0xc),
                     *(socklen_t *)(iVar3 + 0x1c));
      if (sVar1 < 0) {
        FUN_0001f944(0,DAT_000105d8 /* "send_module_utils" */,DAT_000105dc /* "manager.c" */,DAT_000105e0,DAT_000105e4 /* "Send binding info: %m" */);
      }
    }
    return;
  }
  return;
}


