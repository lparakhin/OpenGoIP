/* FUNCTION addr_to_name @ 08054f18 */

char * addr_to_name(void *addr)

{
  addr2name_st_t *paVar1;
  
                    /* Unresolved local var: int i@[???] */
  paVar1 = addr2name_st;
  if (addr2name_st != (addr2name_st_t *)0x0) {
    for (; paVar1->name != (u_char *)0x0; paVar1 = paVar1 + 1) {
      if ((addr < paVar1->end) && (paVar1->begin <= addr)) {
        return (char *)paVar1->name;
      }
    }
  }
  return (char *)0x0;
}



