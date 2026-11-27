/* 000157b0 FUN_000157b0 */

undefined4 FUN_000157b0(int param_1,int param_2,void *param_3,uint *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  uint uVar3;
  undefined4 uVar4;
  undefined4 local_20;
  
  uVar3 = 0;
  if ((0 < param_2) && (*param_4 != 0)) {
    do {
      sVar1 = recv(param_1,(void *)((int)&local_20 + 2),2,0);
      if (sVar1 < 0) {
        piVar2 = __errno_location();
        if (*piVar2 != 0xb) {
          __stream = (FILE *)*DAT_000158d8;
          uVar4 = 0xaa;
LAB_00015890:
          fprintf(__stream,DAT_000158dc /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_000158e0 /* "mdbcli.c" */,DAT_000158e4 /* "receive_ndata" */,uVar4);
          break;
        }
      }
      else {
        if (sVar1 == 0) break;
        memcpy(param_3,(void *)((int)&local_20 + 2),2);
        uVar3 = uVar3 + 2;
        param_3 = (void *)((int)param_3 + 2);
        if (local_20 >> 0x10 != 0) {
          sVar1 = recv(param_1,param_3,local_20 >> 0x10,0);
          if (sVar1 < 0) {
            piVar2 = __errno_location();
            if (*piVar2 == 0xb) goto LAB_000158b4;
            __stream = (FILE *)*DAT_000158d8;
            uVar4 = 0xbd;
            goto LAB_00015890;
          }
          if (sVar1 == 0) break;
          param_3 = (void *)((int)param_3 + (local_20 >> 0x10));
          uVar3 = uVar3 + (local_20 >> 0x10);
        }
        param_2 = param_2 + -1;
      }
LAB_000158b4:
      if ((param_2 < 1) || (*param_4 <= uVar3)) break;
    } while( true );
  }
  *param_4 = uVar3;
  return 0;
}


