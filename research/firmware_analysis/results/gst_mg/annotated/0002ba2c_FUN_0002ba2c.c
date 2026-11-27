/* 0002ba2c FUN_0002ba2c */

undefined4 FUN_0002ba2c(int *param_1)

{
  undefined4 uVar1;
  char *pcVar2;
  int iVar3;
  int *piVar4;
  FILE *pFVar5;
  undefined1 auStack_be0 [2048];
  undefined1 auStack_3e0 [952];
  sockaddr local_28;
  
  local_28.sa_data[6] = '\0';
  local_28.sa_data[7] = '\0';
  local_28.sa_data[8] = '\0';
  local_28.sa_data[9] = '\0';
  local_28.sa_data[10] = '\0';
  local_28.sa_data[0xb] = '\0';
  local_28.sa_data[0xc] = '\0';
  local_28.sa_data[0xd] = '\0';
  local_28.sa_family = 2;
  local_28.sa_data[2] = '\0';
  local_28.sa_data[3] = '\0';
  local_28.sa_data[4] = '\0';
  local_28.sa_data[5] = '\0';
  local_28.sa_data[0] = '\0';
  local_28.sa_data[1] = '\0';
  if (*param_1 == -1) {
    iVar3 = socket(2,2,0);
    *param_1 = iVar3;
    if (iVar3 == -1) {
      pFVar5 = (FILE *)*DAT_0002bbb4;
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      fprintf(pFVar5,DAT_0002bbb8 /* "%s:%s():%d : %s\n" */,DAT_0002bbbc /* "stunlib.c" */,DAT_0002bbc0 /* "send_bindingreq" */,0xa8,pcVar2);
      return 0xffffffff;
    }
    iVar3 = bind(iVar3,&local_28,0x10);
    if (iVar3 != 0) {
      pFVar5 = (FILE *)*DAT_0002bbb4;
      piVar4 = __errno_location();
      pcVar2 = strerror(*piVar4);
      fprintf(pFVar5,DAT_0002bbb8 /* "%s:%s():%d : %s\n" */,DAT_0002bbbc /* "stunlib.c" */,DAT_0002bbc0 /* "send_bindingreq" */,0xad,pcVar2);
      return 0xffffffff;
    }
  }
  FUN_0002b200(auStack_3e0,param_1 + 0x8c,0,0,0);
  uVar1 = FUN_0002ad5c(auStack_3e0,auStack_be0,0x800,(int)param_1 + 0x332,1);
  printf(DAT_0002bbac /* "About to send msg of len %d to " */,uVar1);
  pcVar2 = inet_ntoa((in_addr)param_1[4]);
  printf(DAT_0002bbb0 /* "%s \n" */,pcVar2);
  uVar1 = FUN_0002b634(*param_1,auStack_be0,uVar1,param_1 + 3);
  return uVar1;
}


