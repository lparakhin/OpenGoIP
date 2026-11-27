/* 0000de1c FUN_0000de1c */

int * FUN_0000de1c(int param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *__s;
  int iVar4;
  
  __s = (int *)malloc(DAT_0000deac);
  if (__s == (int *)0x0) {
    FUN_000118fc(0,DAT_0000deb0 /* "reader_init" */,DAT_0000deb4 /* "sim_reader.c" */,DAT_0000deb8);
    return (int *)0x0;
  }
  memset(__s,0,DAT_0000deac);
  *(int **)(param_1 + 0x18) = __s;
  *__s = param_1;
  iVar4 = FUN_00015cb4(500,__s,DAT_0000debc,DAT_0000dec0 /* "sim_file_read" */);
  uVar3 = DAT_0000decc;
  uVar2 = DAT_0000dec8 /* "handle_sim_detected" */;
  uVar1 = DAT_0000dec4;
  __s[1] = iVar4;
  iVar4 = FUN_00015cb4(uVar3,__s,uVar1,uVar2);
  uVar1 = DAT_0000ded0;
  __s[3] = iVar4;
  FUN_0000d278(*(undefined4 *)(param_1 + 4),uVar1);
  return __s;
}


