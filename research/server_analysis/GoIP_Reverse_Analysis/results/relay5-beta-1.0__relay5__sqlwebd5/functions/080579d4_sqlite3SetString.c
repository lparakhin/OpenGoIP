/* FUNCTION sqlite3SetString @ 080579d4 */

/* WARNING: Unknown calling convention */

void sqlite3SetString(char **pz,...)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int n;
  undefined4 *puVar4;
  int *piVar5;
  char *pcVar6;
  char *in_stack_00000008;
  int iStack0000000c;
  
                    /* Unresolved local var: va_list ap@[DW_OP_reg6(ESI)]
                       Unresolved local var: int32_t nByte@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * z@[DW_OP_reg7(EDI)]
                       Unresolved local var: char * zResult@[DW_OP_reg3(EBX)] */
  if (pz != (char **)0x0) {
    n = 1;
    puVar4 = &iStack0000000c;
    if (in_stack_00000008 != (char *)0x0) {
      pcVar2 = in_stack_00000008;
      do {
        uVar3 = 0xffffffff;
        do {
          if (uVar3 == 0) break;
          uVar3 = uVar3 - 1;
          cVar1 = *pcVar2;
          pcVar2 = pcVar2 + 1;
        } while (cVar1 != '\0');
        pcVar2 = (char *)*puVar4;
        puVar4 = puVar4 + 1;
        n = n + -1 + ~uVar3;
      } while (pcVar2 != (char *)0x0);
    }
    sqlite3FreeX(*pz);
    pcVar2 = sqlite3MallocRaw(n);
    *pz = pcVar2;
    if (pcVar2 != (char *)0x0) {
      *pcVar2 = '\0';
      piVar5 = &iStack0000000c;
      if (in_stack_00000008 != (char *)0x0) {
        do {
          strcpy(pcVar2,in_stack_00000008);
          uVar3 = 0xffffffff;
          pcVar6 = pcVar2;
          do {
            if (uVar3 == 0) break;
            uVar3 = uVar3 - 1;
            cVar1 = *pcVar6;
            pcVar6 = pcVar6 + 1;
          } while (cVar1 != '\0');
          in_stack_00000008 = (char *)*piVar5;
          piVar5 = piVar5 + 1;
          pcVar2 = pcVar2 + (~uVar3 - 1);
        } while (in_stack_00000008 != (char *)0x0);
      }
    }
  }
  return;
}



