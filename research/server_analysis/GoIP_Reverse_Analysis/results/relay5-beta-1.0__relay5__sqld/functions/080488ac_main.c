/* FUNCTION main @ 080488ac */

undefined4 main(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piStack_d4;
  int *local_c0 [7];
  _union_1051 local_a4;
  sigset_t sStack_a0;
  undefined4 local_20;
  undefined4 *local_18;
  int local_14;
  int *local_10;
  
  local_c0[0] = &param_1;
  local_c0[3] = (int *)(local_c0 + -4);
  piStack_d4 = (int *)0x80488e3;
  local_10 = local_c0[0];
  iVar2 = daemon(0,0);
  if (iVar2 < 0) {
    piStack_d4 = (int *)0x80488f3;
    perror("daemon");
                    /* WARNING: Subroutine does not return */
    piStack_d4 = (int *)0x80488ff;
    exit(2);
  }
  if (*(int *)(*local_c0[0] * 4 + local_c0[0][1]) == 0) {
    piStack_d4 = (int *)0x8048949;
    fprintf(stderr,"argv[argc]:%s\n",*(char **)(*local_c0[0] * 4 + local_c0[0][1]));
  }
  piStack_d4 = (int *)0x804896e;
  fwrite("sdsdsd\n",1,7,stderr);
  local_a4.sa_handler = child_exit;
  piStack_d4 = (int *)0x8048989;
  sigemptyset(&sStack_a0);
  local_20 = 1;
  piStack_d4 = (int *)0x80489ae;
  iVar2 = sigaction(0x11,(sigaction *)&local_a4,(sigaction *)0x0);
  if (iVar2 < 0) {
    piStack_d4 = (int *)0x80489d7;
    fwrite("sigaction failed\n",1,0x11,stderr);
    return 1;
  }
  iVar1 = -((*local_c0[0] + 1) * 4 + 0x1eU & 0xfffffff0);
  local_c0[2] = (int *)((int)local_c0 + iVar1);
  local_18 = local_c0[2];
  puVar3 = local_c0[2];
  webp = local_c0[2];
  for (iVar2 = (*local_c0[0] + 1) * 4; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar3 = 0;
    puVar3 = (undefined4 *)((int)puVar3 + 1);
  }
  *local_c0[2] = (int)"sqlwebd";
  for (local_14 = 1; local_14 < *local_c0[0]; local_14 = local_14 + 1) {
    local_c0[2][local_14] = *(undefined4 *)(local_14 * 4 + local_c0[0][1]);
  }
  for (local_14 = 0; local_14 < *local_c0[0] + 1; local_14 = local_14 + 1) {
    *(undefined4 *)((int)local_c0 + iVar1 + -8) = local_18[local_14];
    *(undefined **)((int)local_c0 + iVar1 + -0xc) = &DAT_08048c4e;
    *(FILE **)((int)local_c0 + iVar1 + -0x10) = stderr;
    *(undefined4 *)((int)local_c0 + iVar1 + -0x14) = 0x8048abc;
    fprintf(*(FILE **)((int)local_c0 + iVar1 + -0x10),*(char **)((int)local_c0 + iVar1 + -0xc));
  }
  *(undefined4 *)((int)local_c0 + iVar1 + -0x14) = 0x8048ad5;
  mysystem();
  do {
    *(undefined4 *)((int)local_c0 + iVar1 + -0x14) = 0x8048ada;
    pause();
  } while( true );
}



