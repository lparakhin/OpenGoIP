/* FUNCTION _init @ 0002426c */

int __regparm3 _init(EVP_PKEY_CTX *ctx)

{
  int iVar1;
  undefined4 in_EDX;
  
  call_gmon_start(in_EDX,0x24277);
  frame_dummy();
  iVar1 = __do_global_ctors_aux();
  return iVar1;
}



