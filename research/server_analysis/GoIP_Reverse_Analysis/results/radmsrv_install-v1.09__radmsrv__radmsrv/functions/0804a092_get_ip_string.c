/* FUNCTION get_ip_string @ 0804a092 */

char * get_ip_string(uint32_t ip)

{
  char *pcVar1;
  
                    /* Unresolved local var: in_addr a@[???] */
  pcVar1 = inet_ntoa((in_addr)ip);
  return pcVar1;
}



