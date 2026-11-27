/* 0002b2f0 FUN_0002b2f0 */

/* WARNING: Type propagation algorithm not settling */

void FUN_0002b2f0(int param_1,int param_2,sockaddr *param_3,undefined4 param_4,int param_5)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  ssize_t sVar5;
  int *piVar6;
  FILE *pFVar7;
  int local_30 [3];
  
  local_30[0] = param_2 + 1;
  local_30[1] = 0xff;
  if (param_3 != (sockaddr *)0xfffffffe) {
    iVar3 = setsockopt(param_1,0,2,local_30,4);
    puVar1 = DAT_0002b4a4;
    if (iVar3 == 0) {
      if (0 < param_5) {
        iVar3 = 0;
        do {
          iVar2 = local_30[0];
          pFVar7 = (FILE *)*puVar1;
          pcVar4 = inet_ntoa((in_addr)*(in_addr_t *)(param_3->sa_data + 2));
          fprintf(pFVar7,DAT_0002b4a8 /* " send try(ttl=%d) to %s:%d \n" */,iVar2,pcVar4,
                  (*(ushort *)param_3->sa_data & 0xff) << 8 |
                  (uint)(*(ushort *)param_3->sa_data >> 8));
          sVar5 = sendto(param_1,DAT_0002b4ac,2,0,param_3,0x10);
          iVar3 = iVar3 + 1;
          if (sVar5 < 0) {
            piVar6 = __errno_location();
            pFVar7 = (FILE *)*DAT_0002b4a4;
            pcVar4 = strerror(*piVar6);
            fprintf(pFVar7,DAT_0002b4b0 /* "%s:%s():%d : %s\n" */,DAT_0002b4b4 /* "stunlib.c" */,DAT_0002b4b8 /* "stun_trysend" */,0x45,pcVar4);
            setsockopt(param_1,0,2,local_30 + 1,4);
            return;
          }
        } while (iVar3 < param_5);
      }
      iVar3 = setsockopt(param_1,0,2,local_30 + 1,4);
      if (iVar3 != 0) {
        pFVar7 = (FILE *)*DAT_0002b4a4;
        piVar6 = __errno_location();
        pcVar4 = strerror(*piVar6);
        fprintf(pFVar7,DAT_0002b4b0 /* "%s:%s():%d : %s\n" */,DAT_0002b4b4 /* "stunlib.c" */,DAT_0002b4b8 /* "stun_trysend" */,0x4b,pcVar4);
      }
    }
    else {
      pFVar7 = (FILE *)*DAT_0002b4a4;
      piVar6 = __errno_location();
      pcVar4 = strerror(*piVar6);
      fprintf(pFVar7,DAT_0002b4b0 /* "%s:%s():%d : %s\n" */,DAT_0002b4b4 /* "stunlib.c" */,DAT_0002b4b8 /* "stun_trysend" */,0x3c,pcVar4);
    }
  }
  return;
}


