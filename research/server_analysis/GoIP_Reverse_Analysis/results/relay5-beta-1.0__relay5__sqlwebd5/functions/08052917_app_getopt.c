/* FUNCTION app_getopt @ 08052917 */

char * app_getopt(char *optname,int flags,...)

{
  app_optent *paVar1;
  int *in_stack_0000000c;
  int local_28;
  char *local_20;
  int local_1c;
  
                    /* Unresolved local var: app_optent * ent@[???] */
  paVar1 = find_optent(optname);
  if ((flags & 2U) != 0) {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int * count_p@[???] */
    if (paVar1 == (app_optent *)0x0) {
      local_28 = 0;
    }
    else {
      local_28 = paVar1->count;
    }
    *in_stack_0000000c = local_28;
  }
  if ((paVar1 == (app_optent *)0x0) || (paVar1->value == (void *)0x0)) {
    local_20 = (char *)0x0;
  }
  else if ((flags & 1U) == 0) {
    if ((paVar1->type & 0x80U) == 0) {
      local_20 = paVar1->value;
    }
    else {
                    /* Unresolved local var: char * * list@[???] */
      if (paVar1->value == (undefined4 *)0x0) {
        local_20 = (char *)0x0;
      }
      else {
        local_20 = *(char **)paVar1->value;
      }
    }
  }
  else {
                    /* Unresolved local var: va_list ap@[???]
                       Unresolved local var: int index@[???] */
    if ((paVar1->type & 0x80U) == 0) {
      if (in_stack_0000000c == (int *)0x0) {
        local_20 = paVar1->value;
      }
      else {
        local_20 = (char *)0x0;
      }
    }
    else {
                    /* Unresolved local var: char * * list@[???]
                       Unresolved local var: int i@[???] */
      for (local_1c = 0; local_1c < (int)in_stack_0000000c; local_1c = local_1c + 1) {
        if (*(int *)(local_1c * 4 + (int)paVar1->value) == 0) {
          return (char *)0x0;
        }
      }
      local_20 = *(char **)(local_1c * 4 + (int)paVar1->value);
    }
  }
  return local_20;
}



