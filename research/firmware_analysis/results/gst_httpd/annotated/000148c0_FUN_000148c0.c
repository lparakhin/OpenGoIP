/* 000148c0 FUN_000148c0 */

undefined4 FUN_000148c0(int param_1,int param_2,void *param_3,uint *param_4)

{
  ssize_t sVar1;
  int *piVar2;
  undefined4 uVar3;
  uint uVar4;
  ushort local_22 [3];
  
  uVar4 = 0;
  do {
    while( true ) {
      while( true ) {
        if ((param_2 < 1) || (*param_4 <= uVar4)) goto LAB_000149b4;
        sVar1 = recv(param_1,local_22,2,0);
        if (-1 < sVar1) break;
        piVar2 = __errno_location();
        if (*piVar2 != 0xb) {
          uVar3 = 0xaa;
          goto LAB_0001496c;
        }
      }
      if (sVar1 == 0) goto LAB_000149b4;
      memcpy(param_3,local_22,2);
      uVar4 = uVar4 + 2;
      param_3 = (void *)((int)param_3 + 2);
      if (local_22[0] != 0) break;
LAB_0001499c:
      param_2 = param_2 + -1;
    }
    sVar1 = recv(param_1,param_3,(uint)local_22[0],0);
    if (-1 < sVar1) {
      if (sVar1 != 0) {
        uVar4 = uVar4 + local_22[0];
        param_3 = (void *)((int)param_3 + (uint)local_22[0]);
        goto LAB_0001499c;
      }
      goto LAB_000149b4;
    }
    piVar2 = __errno_location();
  } while (*piVar2 == 0xb);
  uVar3 = 0xbd;
LAB_0001496c:
  fprintf((FILE *)*DAT_000149c4,DAT_000149c8 /* "%s:%s:%d: SYSTEM ERROR: %m\n" */,DAT_000149cc /* "mdbcli.c" */,DAT_000149d0 /* "receive_ndata" */,uVar3);
LAB_000149b4:
  *param_4 = uVar4;
  return 0;
}


