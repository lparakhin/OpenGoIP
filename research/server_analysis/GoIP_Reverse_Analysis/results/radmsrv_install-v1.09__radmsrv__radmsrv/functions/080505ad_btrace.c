/* FUNCTION btrace @ 080505ad */

int btrace(void **array,int size)

{
  int iVar1;
  void *unaff_EBP;
  undefined1 auStackY_94 [128];
  
                    /* Unresolved local var: void * ebp@[???]
                       Unresolved local var: void * esp@[DW_OP_reg4(ESP)] */
  iVar1 = btrace_from(unaff_EBP,auStackY_94 + 0x88,array,size);
  return iVar1;
}



