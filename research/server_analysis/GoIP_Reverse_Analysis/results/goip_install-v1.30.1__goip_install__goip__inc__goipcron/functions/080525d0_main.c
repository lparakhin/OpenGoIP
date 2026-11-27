/* FUNCTION main @ 080525d0 */

undefined4 main(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  byte *pbVar3;
  bool bVar4;
  bool bVar5;
  _union_1051 local_a8;
  sigset_t sStack_a4;
  undefined4 local_24;
  int local_1c;
  undefined4 local_18;
  undefined4 *puStack_14;
  
  puStack_14 = &param_1;
  local_1c = 0;
  local_18 = 1;
  if (1 < param_1) {
    bVar4 = 0xfffffffb < param_2;
    bVar5 = (undefined4 *)(param_2 + 4) == (undefined4 *)0x0;
    iVar1 = 3;
    pbVar2 = *(byte **)(param_2 + 4);
    pbVar3 = &DAT_0805d342;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pbVar2 < *pbVar3;
      bVar5 = *pbVar2 == *pbVar3;
      pbVar2 = pbVar2 + 1;
      pbVar3 = pbVar3 + 1;
    } while (bVar5);
    if ((!bVar4 && !bVar5) == bVar4) {
      local_1c = 1;
      real_argc = param_1 + -2;
      real_argv = param_2 + 8;
      goto LAB_080526a0;
    }
  }
  real_argc = param_1 + -1;
  real_argv = param_2 + 4;
LAB_080526a0:
  iVar1 = daemon(1,local_1c);
  if (iVar1 < 0) {
    perror("daemon");
                    /* WARNING: Subroutine does not return */
    exit(2);
  }
  local_a8.sa_handler = child_exit;
  sigemptyset(&sStack_a4);
  local_24 = 1;
  iVar1 = sigaction(0x11,(sigaction *)&local_a8,(sigaction *)0x0);
  if (iVar1 < 0) {
    fwrite("sigaction failed\n",1,0x11,stderr);
    return 1;
  }
  mysystem(real_argc,real_argv);
  do {
    pause();
  } while( true );
}



