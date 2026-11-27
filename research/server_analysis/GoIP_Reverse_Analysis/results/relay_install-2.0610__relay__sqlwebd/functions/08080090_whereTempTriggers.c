/* FUNCTION whereTempTriggers @ 08080090 */

char * __regparm3 whereTempTriggers(Parse *pParse,Table *pTab)

{
  undefined4 *puVar1;
  char *pcVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  char *p;
  int in_stack_00000008;
  
                    /* Unresolved local var: Trigger * pTrig@[DW_OP_reg6(ESI)]
                       Unresolved local var: char * zWhere@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * tmp@[DW_OP_reg3(EBX)] */
  p = (char *)0x0;
  if (*(char *)(in_stack_00000008 + 0x1d) != '\x01') {
    for (puVar1 = *(undefined4 **)(in_stack_00000008 + 0x28); puVar1 != (undefined4 *)0x0;
        puVar1 = (undefined4 *)puVar1[9]) {
      pcVar2 = p;
      if (*(char *)(puVar1 + 2) == '\x01') {
        if (p == (char *)0x0) {
          pcVar2 = sqlite3MPrintf("name=%Q",*puVar1);
          in_ECX = extraout_ECX_00;
        }
        else {
          pcVar2 = sqlite3MPrintf("%s OR name=%Q",p,*puVar1,in_ECX);
          sqlite3FreeX(p);
          in_ECX = extraout_ECX;
        }
      }
      p = pcVar2;
    }
  }
  return p;
}



