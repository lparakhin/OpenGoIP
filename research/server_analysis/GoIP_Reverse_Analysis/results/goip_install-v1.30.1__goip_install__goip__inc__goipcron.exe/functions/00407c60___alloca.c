/* FUNCTION __alloca @ 00407c60 */

void * __cdecl __alloca(size_t _Size)

{
  uint in_EAX;
  size_t *psVar1;
  void *unaff_retaddr;
  
  psVar1 = &_Size;
  for (; 0xfff < in_EAX; in_EAX = in_EAX - 0x1000) {
    psVar1 = psVar1 + -0x400;
    *psVar1 = *psVar1;
  }
  *(undefined4 *)((int)psVar1 - in_EAX) = *(undefined4 *)((int)psVar1 - in_EAX);
                    /* WARNING: Treating indirect jump as return */
  return unaff_retaddr;
}



