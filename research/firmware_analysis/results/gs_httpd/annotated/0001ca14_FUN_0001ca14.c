/* 0001ca14 FUN_0001ca14 */

undefined4 FUN_0001ca14(int param_1,int param_2,void *param_3,uint *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  FILE *__stream;
  undefined4 uVar3;
  uint uVar4;
  bool bVar5;
  bool bVar6;
  undefined4 local_2c;
  
  uVar4 = 0;
  bVar5 = param_2 < 0;
  bVar6 = param_2 == 0;
  do {
    if ((bVar6 || bVar5) || (*param_4 <= uVar4)) goto LAB_0001cb34;
    sVar1 = recv(param_1,(void *)((int)&local_2c + 2),2,0);
    if (sVar1 < 0) {
      piVar2 = __errno_location();
      if (*piVar2 != 0xb) {
        __stream = (FILE *)_reent_stderr();
        uVar3 = 0xaa;
LAB_0001cae0:
        fprintf(__stream,DAT_0001caf8 /* %s:%s:%d: SYSTEM ERROR: %m\n */,DAT_0001cafc /* mdbcli.c */,DAT_0001cb00 /* receive_ndata */,uVar3);
LAB_0001cb34:
        *param_4 = uVar4;
        return 0;
      }
    }
    else {
      if (sVar1 == 0) goto LAB_0001cb34;
      uVar4 = uVar4 + 2;
      memcpy(param_3,(void *)((int)&local_2c + 2),2);
      param_3 = (void *)((int)param_3 + 2);
      if (local_2c >> 0x10 == 0) {
        param_2 = param_2 + -1;
      }
      else {
        sVar1 = recv(param_1,param_3,local_2c >> 0x10,0);
        if (sVar1 < 0) {
          piVar2 = __errno_location();
          if (*piVar2 != 0xb) {
            __stream = (FILE *)_reent_stderr();
            uVar3 = 0xbd;
            goto LAB_0001cae0;
          }
        }
        else {
          if (sVar1 == 0) goto LAB_0001cb34;
          param_2 = param_2 + -1;
          uVar4 = uVar4 + (local_2c >> 0x10);
          param_3 = (void *)((int)param_3 + (local_2c >> 0x10));
        }
      }
    }
    bVar5 = param_2 < 0;
    bVar6 = param_2 == 0;
  } while( true );
}


