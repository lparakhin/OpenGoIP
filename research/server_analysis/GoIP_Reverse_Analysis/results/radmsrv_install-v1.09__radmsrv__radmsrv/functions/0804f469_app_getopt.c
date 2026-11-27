/* FUNCTION app_getopt @ 0804f469 */

char * app_getopt(char *optname,int flags,...)

{
  char *pcVar1;
  app_optent *paVar2;
  int iVar3;
  char cVar4;
  int *in_stack_0000000c;
  va_list ap;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  paVar2 = find_optent(optname);
  if ((flags & 2U) != 0) {
                    /* Unresolved local var: int * count_p@[???] */
    iVar3 = 0;
    if (paVar2 != (app_optent *)0x0) {
      iVar3 = paVar2->count;
    }
    *in_stack_0000000c = iVar3;
  }
  if ((paVar2 != (app_optent *)0x0) && (pcVar1 = paVar2->value, pcVar1 != (char *)0x0)) {
    cVar4 = (char)paVar2->type;
    if ((flags & 1U) == 0) {
      if (cVar4 < '\0') {
                    /* Unresolved local var: char * * list@[???] */
        return *(char **)pcVar1;
      }
      return pcVar1;
    }
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int index@[???] */
                    /* Unresolved local var: char * * list@[???]
                       Unresolved local var: int i@[???] */
    iVar3 = 0;
    if (cVar4 < '\0') {
      while( true ) {
        if ((int)in_stack_0000000c <= iVar3) {
          return *(char **)(pcVar1 + iVar3 * 4);
        }
        if (*(int *)(pcVar1 + iVar3 * 4) == 0) break;
        iVar3 = iVar3 + 1;
      }
    }
    else if (in_stack_0000000c == (int *)0x0) {
      return pcVar1;
    }
  }
  return (char *)0x0;
}



