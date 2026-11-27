/* 000130a0 FUN_000130a0 */

void FUN_000130a0(undefined4 param_1,undefined4 param_2,byte *param_3)

{
  byte bVar1;
  int *piVar2;
  FILE *__stream;
  char *pcVar3;
  int iVar4;
  byte *__s;
  undefined4 uStack_430;
  byte local_42c [1024];
  
  memset(local_42c,0,0x400);
  if (param_3 == (byte *)0x0) {
    sprintf((char *)local_42c,DAT_000131ac /* %s%s */,param_2,DAT_000131b0 /* /httpd.conf */);
    param_3 = local_42c;
  }
  piVar2 = (int *)csp_input_open(param_3);
  if (piVar2 == (int *)0x0) {
    __stream = (FILE *)_reent_stderr();
    fprintf(__stream,DAT_000131b4 /*  can't open: %s\n */,local_42c);
    return;
  }
  do {
    memset(local_42c,0,0x400);
    while( true ) {
      iVar4 = (**(code **)*piVar2)(piVar2,local_42c,0x400);
      if (iVar4 != 0) {
        (**(code **)(*piVar2 + 0xc))(piVar2);
        return;
      }
      __s = local_42c;
      while( true ) {
        bVar1 = *__s;
        iVar4 = isspace((uint)bVar1);
        if (iVar4 == 0) break;
        __s = __s + 1;
      }
      if (((bVar1 == 0x23) || (pcVar3 = strchr((char *)__s,0x2f), pcVar3 == (char *)0x0)) ||
         (pcVar3 = strchr(pcVar3,0x20), pcVar3 == (char *)0x0)) break;
      *pcVar3 = '\0';
      iVar4 = auth_httpd_dir(pcVar3 + 1,&uStack_430);
      if (iVar4 == 0) {
        FUN_00012f90(param_1,__s,uStack_430);
      }
      memset(local_42c,0,0x400);
    }
  } while( true );
}


