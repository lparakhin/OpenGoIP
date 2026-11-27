/* FUNCTION btrace @ 08052bea */

/* WARNING: Variable defined which should be unmapped: ebp */

int btrace(void **array,int size)

{
  int iVar1;
  void *unaff_EBP;
  void *ebp;
  
                    /* Unresolved local var: void * esp@[DW_OP_reg4(ESP)] */
  iVar1 = btrace_from(unaff_EBP,(void *)((int)register0x00000010 + -0xc),array,size);
  return iVar1;
}



