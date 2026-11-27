/* FUNCTION mysystem @ 0804c3c8 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */

void mysystem(void)

{
  sockaddr_in addr;
  __pid_t _Var1;
  undefined1 auStack_30 [4];
  undefined1 in_stack_ffffffd4 [12];
  undefined4 in_stack_ffffffe0;
  int iVar2;
  char *key;
  
  _Var1 = fork();
  if (_Var1 == -1) {
    fputs("fork failed",stderr);
    iVar2 = -1;
  }
  else {
    if (_Var1 != 0) {
      return;
    }
    iVar2 = httpport;
    key = ::key;
    memcpy(auStack_30 + 4,&::addr,0x10);
    addr.sin_zero[4] = (char)in_stack_ffffffe0;
    addr.sin_zero[5] = (char)((uint)in_stack_ffffffe0 >> 8);
    addr.sin_zero[6] = (char)((uint)in_stack_ffffffe0 >> 0x10);
    addr.sin_zero[7] = (char)((uint)in_stack_ffffffe0 >> 0x18);
    addr.sin_family = in_stack_ffffffd4._0_2_;
    addr.sin_port = in_stack_ffffffd4._2_2_;
    addr.sin_addr.s_addr = in_stack_ffffffd4._4_4_;
    addr.sin_zero[0] = in_stack_ffffffd4[8];
    addr.sin_zero[1] = in_stack_ffffffd4[9];
    addr.sin_zero[2] = in_stack_ffffffd4[10];
    addr.sin_zero[3] = in_stack_ffffffd4[0xb];
    radmsrv_main(addr,iVar2,key);
    iVar2 = 0;
  }
                    /* WARNING: Subroutine does not return */
  exit(iVar2);
}



