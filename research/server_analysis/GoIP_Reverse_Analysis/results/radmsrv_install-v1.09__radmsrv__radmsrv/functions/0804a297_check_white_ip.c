/* FUNCTION check_white_ip @ 0804a297 */

int check_white_ip(uint32_t ip)

{
  char *pcVar1;
  char *__s1;
  int iVar2;
  char *__dest;
  char local_110 [256];
  
                    /* Unresolved local var: char[256] ip_buf@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: char * ip_s@[???] */
  __dest = local_110;
  strncpy(__dest,white_list_ip,0x100);
  pcVar1 = strchr(__dest,0x7c);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    __s1 = get_ip_string(ip);
    iVar2 = strcmp(__s1,__dest);
    if (iVar2 == 0) {
      return 1;
    }
    __dest = pcVar1 + 1;
  }
  pcVar1 = get_ip_string(ip);
  iVar2 = strcmp(pcVar1,__dest);
  return (uint)(iVar2 == 0);
}



