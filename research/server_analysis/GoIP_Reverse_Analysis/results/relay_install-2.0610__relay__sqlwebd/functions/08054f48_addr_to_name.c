/* FUNCTION addr_to_name @ 08054f48 */

char * addr_to_name(void *addr)

{
  int local_8;
  
                    /* Unresolved local var: int i@[???] */
  if (addr2name_st != (addr2name_st_t *)0x0) {
    for (local_8 = 0; addr2name_st[local_8].name != (u_char *)0x0; local_8 = local_8 + 1) {
      if ((addr < addr2name_st[local_8].end) && (addr2name_st[local_8].begin <= addr)) {
        return (char *)addr2name_st[local_8].name;
      }
    }
  }
  return (char *)0x0;
}



