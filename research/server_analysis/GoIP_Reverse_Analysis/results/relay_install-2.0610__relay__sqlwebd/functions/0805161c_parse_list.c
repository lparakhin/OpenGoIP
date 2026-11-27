/* FUNCTION parse_list @ 0805161c */

int parse_list(char *p,char **ep,char sep)

{
  int local_c;
  
                    /* Unresolved local var: int count@[???] */
  for (local_c = 0; (p[local_c] != '\0' && (p[local_c] != sep)); local_c = local_c + 1) {
  }
  if (ep != (char **)0x0) {
    if (p[local_c] == sep) {
      *ep = p + local_c + 1;
    }
    else {
      *ep = p + local_c;
    }
  }
  return local_c;
}



