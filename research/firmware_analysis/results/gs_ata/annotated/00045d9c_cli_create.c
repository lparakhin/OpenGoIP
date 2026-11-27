/* 00045d9c cli_create */

int * cli_create(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  int iVar4;
  int *__s;
  size_t sVar5;
  int iVar6;
  
  pcVar3 = (char *)get_syscfg(DAT_00045f40 /* L%d_GROUP_MODE */,*(int *)(param_1 + 0x2ac) + 1);
  if ((pcVar3 != (char *)0x0) && (iVar4 = strcmp(pcVar3,DAT_00045f44 /* CLI */), iVar4 == 0)) {
    __s = (int *)malloc(0x238);
    if (__s == (int *)0x0) {
      __debug_log(1,DAT_00045f4c /* cli_create */,DAT_00045f50 /* cli.c */,0xbd,DAT_00045f48 /* SYS ERROR: %m */);
    }
    else {
      memset(__s,0,0x238);
      pcVar3 = (char *)get_syscfg(DAT_00045f54 /* L%d_GSM_NUMBER */,*(int *)(param_1 + 0x2ac) + 1);
      if ((pcVar3 == (char *)0x0) || (sVar5 = strlen(pcVar3), sVar5 == 0)) {
        free(__s);
      }
      else {
        pcVar3 = strdup(pcVar3);
        iVar4 = *(int *)(param_1 + 0x2ac);
        __s[0x84] = (int)pcVar3;
        iVar4 = socket_init(iVar4 - 0x2928U & 0xffff);
        *__s = iVar4;
        if (-1 < iVar4) {
          register_sock(iVar4,1,__s,DAT_00045f5c);
          uVar2 = DAT_00045f64;
          uVar1 = DAT_00045f60;
          __s[0x83] = param_1;
          iVar4 = create_timer(uVar2,__s,uVar1);
          __s[0x8d] = iVar4;
          iVar4 = create_timer(DAT_00045f6c,__s,DAT_00045f68);
          uVar1 = DAT_00045f70 /* L%d_GROUP_SVR */;
          iVar6 = *(int *)(param_1 + 0x2ac);
          __s[0x8c] = iVar4;
          pcVar3 = (char *)get_syscfg(uVar1,iVar6 + 1);
          if ((pcVar3 != (char *)0x0) && (sVar5 = strlen(pcVar3), sVar5 != 0)) {
            FUN_00045ca8(__s,pcVar3);
            return __s;
          }
          FUN_000458cc(__s);
          return __s;
        }
        free(__s);
        __debug_log(4,DAT_00045f4c /* cli_create */,DAT_00045f50 /* cli.c */,0xcb,DAT_00045f58 /* listen sock failed!: %m */);
      }
    }
  }
  return (int *)0x0;
}


