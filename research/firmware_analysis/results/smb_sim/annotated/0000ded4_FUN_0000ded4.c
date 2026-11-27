/* 0000ded4 FUN_0000ded4 */

int * FUN_0000ded4(int param_1)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *__s;
  int iVar5;
  char acStack_30 [32];
  
  __s = (int *)malloc(DAT_0000e018);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000e01c /* "uart_create" */,DAT_0000e020 /* "uart.c" */,0x27);
  }
  else {
    memset(__s,0,DAT_0000e018);
    pcVar1 = DAT_0000e024 /* "/dev/smb%d" */;
    __s[1] = param_1;
    sprintf(acStack_30,pcVar1,param_1);
    FUN_000117f0(0,DAT_0000e01c /* "uart_create" */,DAT_0000e020 /* "uart.c" */,0x2e,DAT_0000e028 /* "open %s" */,acStack_30);
    iVar5 = open(acStack_30,DAT_0000e02c);
    uVar3 = DAT_0000e038 /* "pps_no_response" */;
    uVar2 = DAT_0000e034;
    pcVar1 = DAT_0000e030 /* "open /dev/smbx" */;
    *__s = iVar5;
    if (iVar5 < 0) {
      perror(pcVar1);
      free(__s);
      __s = (int *)0x0;
    }
    else {
      iVar5 = FUN_00015cb4(500,__s,uVar2,uVar3);
      uVar4 = DAT_0000e044;
      uVar3 = DAT_0000e040 /* "write_data" */;
      uVar2 = DAT_0000e03c;
      __s[4] = iVar5;
      iVar5 = FUN_00015cb4(uVar4,__s,uVar2,uVar3);
      uVar3 = DAT_0000e04c /* "data_readed" */;
      uVar2 = DAT_0000e048;
      __s[5] = iVar5;
      iVar5 = FUN_00015cb4(0x1e,__s,uVar2,uVar3);
      uVar3 = DAT_0000e054 /* "handle_uart_write" */;
      uVar2 = DAT_0000e050;
      __s[10] = iVar5;
      iVar5 = FUN_00015cb4(500,__s,uVar2,uVar3);
      uVar2 = DAT_0000e058;
      __s[7] = iVar5;
      FUN_0000eb6c(*__s,1,__s,uVar2);
      *(undefined1 *)((int)__s + 0x26) = 0xff;
    }
  }
  return __s;
}


