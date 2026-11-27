/* 0001e6fc FUN_0001e6fc */

void FUN_0001e6fc(int param_1,int param_2,sockaddr *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  char *pcVar3;
  size_t __n;
  ssize_t sVar4;
  int *piVar5;
  FILE *__stream;
  uint uVar6;
  undefined4 uVar7;
  undefined4 local_24;
  int local_20;
  
  local_20 = param_2 + 1;
  local_24 = 0xff;
  if (param_3 != (sockaddr *)&SUB_fffffffe) {
    iVar2 = setsockopt(param_1,0,2,&local_20,4);
    puVar1 = DAT_0001e8a8;
    if (iVar2 == 0) {
      if (0 < param_5) {
        iVar2 = 0;
        do {
          uVar6._0_2_ = param_3->sa_family;
          uVar6._2_1_ = param_3->sa_data[0];
          uVar6._3_1_ = param_3->sa_data[1];
          pcVar3 = inet_ntoa((in_addr)*(in_addr_t *)(param_3->sa_data + 2));
          iVar2 = iVar2 + 1;
          fprintf((FILE *)*puVar1,DAT_0001e8ac /* " send try(ttl=%d) to %s:%d \n" */,local_20,pcVar3,
                  (uVar6 & 0xffff0000) >> 8 & 0xff00 | uVar6 >> 0x18);
          __n = strlen(DAT_0001e8b0);
          sVar4 = sendto(param_1,DAT_0001e8b0,__n,0,param_3,0x10);
          if (sVar4 < 0) {
            piVar5 = __errno_location();
            pcVar3 = strerror(*piVar5);
            fprintf((FILE *)*puVar1,DAT_0001e8b4 /* "%s:%s():%d : %s\n" */,DAT_0001e8b8 /* "stunlib.c" */,DAT_0001e8bc /* "stun_trysend" */,0x45,pcVar3);
            setsockopt(param_1,0,2,&local_24,4);
            return;
          }
        } while (iVar2 < param_5);
      }
      iVar2 = setsockopt(param_1,0,2,&local_24,4);
      if (iVar2 == 0) {
        return;
      }
      piVar5 = __errno_location();
      pcVar3 = strerror(*piVar5);
      __stream = (FILE *)*DAT_0001e8a8;
      uVar7 = 0x4b;
    }
    else {
      piVar5 = __errno_location();
      pcVar3 = strerror(*piVar5);
      __stream = (FILE *)*DAT_0001e8a8;
      uVar7 = 0x3c;
    }
    fprintf(__stream,DAT_0001e8b4 /* "%s:%s():%d : %s\n" */,DAT_0001e8b8 /* "stunlib.c" */,DAT_0001e8bc /* "stun_trysend" */,uVar7,pcVar3);
  }
  return;
}


