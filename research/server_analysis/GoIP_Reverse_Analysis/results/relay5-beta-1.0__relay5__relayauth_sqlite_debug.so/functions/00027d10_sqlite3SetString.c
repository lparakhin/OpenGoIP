/* FUNCTION sqlite3SetString @ 00027d10 */

/* WARNING: Unknown calling convention */

void sqlite3SetString(char **pz,...)

{
  char cVar1;
  char *__dest;
  uint uVar2;
  int n;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *in_stack_00000008;
  int iStack0000000c;
  char *z;
  
                    /* Unresolved local var: va_list ap@[DW_OP_reg6(ESI)]
                       Unresolved local var: int nByte@[DW_OP_reg3(EBX)]
                       Unresolved local var: char * zResult@[DW_OP_reg3(EBX)] */
  if (pz != (char **)0x0) {
    n = 1;
    piVar3 = &iStack0000000c;
    z = in_stack_00000008;
    if (in_stack_00000008 != (char *)0x0) {
      do {
        uVar2 = 0xffffffff;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *z;
          z = z + 1;
        } while (cVar1 != '\0');
        z = (char *)*piVar3;
        piVar3 = piVar3 + 1;
        n = (~uVar2 - 1) + n;
      } while (z != (char *)0x0);
    }
    sqlite3FreeX(*pz);
    __dest = sqlite3MallocRaw(n,1);
    *pz = __dest;
    if (__dest != (char *)0x0) {
      *__dest = '\0';
      puVar4 = &iStack0000000c;
      while (in_stack_00000008 != (char *)0x0) {
        strcpy(__dest,in_stack_00000008);
        uVar2 = 0xffffffff;
        pcVar5 = __dest;
        do {
          if (uVar2 == 0) break;
          uVar2 = uVar2 - 1;
          cVar1 = *pcVar5;
          pcVar5 = pcVar5 + 1;
        } while (cVar1 != '\0');
        __dest = __dest + (~uVar2 - 1);
        in_stack_00000008 = (char *)*puVar4;
        puVar4 = puVar4 + 1;
      }
    }
  }
  return;
}



