/* 0001e988 FUN_0001e988 */

undefined4 FUN_0001e988(int *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  FILE *__stream;
  sockaddr local_be4;
  undefined1 auStack_bd4 [2048];
  undefined1 auStack_3d4 [952];
  
  local_be4.sa_data[6] = '\0';
  local_be4.sa_data[7] = '\0';
  local_be4.sa_data[8] = '\0';
  local_be4.sa_data[9] = '\0';
  local_be4.sa_data[10] = '\0';
  local_be4.sa_data[0xb] = '\0';
  local_be4.sa_data[0xc] = '\0';
  local_be4.sa_data[0xd] = '\0';
  local_be4.sa_data[2] = '\0';
  local_be4.sa_data[3] = '\0';
  local_be4.sa_data[4] = '\0';
  local_be4.sa_data[5] = '\0';
  local_be4.sa_family = 2;
  local_be4.sa_data[0] = '\0';
  local_be4.sa_data[1] = '\0';
  if (*param_1 == -1) {
    iVar2 = socket(2,2,0);
    *param_1 = iVar2;
    if (iVar2 == -1) {
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __stream = (FILE *)*DAT_0001eaf0;
      uVar1 = 0xa8;
    }
    else {
      iVar2 = bind(iVar2,&local_be4,0x10);
      if (iVar2 == 0) goto LAB_0001e9f4;
      piVar3 = __errno_location();
      pcVar4 = strerror(*piVar3);
      __stream = (FILE *)*DAT_0001eaf0;
      uVar1 = 0xad;
    }
    fprintf(__stream,DAT_0001eaf4 /* "%s:%s():%d : %s\n" */,DAT_0001eaf8 /* "stunlib.c" */,DAT_0001eafc /* "send_bindingreq" */,uVar1,pcVar4);
    uVar1 = 0xffffffff;
  }
  else {
LAB_0001e9f4:
    FUN_0001e5f8(auStack_3d4,param_1 + 0x8d,0,0,0);
    uVar1 = FUN_0001e1e4(auStack_3d4,auStack_bd4,0x800,param_1 + 0xce,1);
    printf(DAT_0001eaec /* "About to send msg of len %d to " */,uVar1);
    FUN_0001eb00(param_1 + 3);
    uVar1 = FUN_0001ed84(*param_1,auStack_bd4,uVar1,param_1 + 3);
  }
  return uVar1;
}


