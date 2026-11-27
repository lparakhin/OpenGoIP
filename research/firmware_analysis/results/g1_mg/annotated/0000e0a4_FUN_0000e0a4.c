/* 0000e0a4 FUN_0000e0a4 */

void FUN_0000e0a4(int param_1,char *param_2)

{
  size_t sVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  char *__s;
  byte local_78 [16];
  undefined1 auStack_68 [88];
  
  puVar4 = &stack0xfffffff0;
  __s = (char *)(param_1 + 4);
  FUN_0001a758(auStack_68);
  sVar1 = strlen(param_2);
  FUN_0001a798(auStack_68,param_2,sVar1);
  FUN_0001a864(local_78,auStack_68);
  iVar3 = 0xf;
  do {
    iVar2 = sprintf(__s,DAT_0000e118 /* "%2.2x" */,(uint)(byte)puVar4[-0x68]);
    iVar3 = iVar3 + -1;
    __s = __s + iVar2;
    puVar4 = puVar4 + 1;
  } while (-1 < iVar3);
  return;
}


