/* FUNCTION ifi_select @ 080516ff */

ifi_info * ifi_select(int sock,sockaddr *dest)

{
  ifi_info *ifihead;
  char *__s2;
  int iVar1;
  sockaddr *dest_00;
  ifi_info *__dest;
  ifi_info *__s1;
  ifi_info *piVar2;
  ifi_info *ifi_head;
  
                    /* Unresolved local var: ifi_info * ifi_ret@[???] */
  __dest = (ifi_info *)0x0;
  ifihead = get_ifi_info(sock,0x12);
  if (ifihead != (ifi_info *)0x0) {
    if (dest->sa_family == 2) {
                    /* Unresolved local var: char * dev@[???] */
      __s2 = findsaddr((sockaddr_in *)dest);
      if (__s2 != (char *)0x0) {
        __s1 = ifihead;
LAB_08051740:
                    /* Unresolved local var: ifi_info * ifi@[???] */
        iVar1 = strcmp(__s1->ifi_name,__s2);
        if (iVar1 != 0) goto LAB_0805179b;
        __dest = malloc(0x30);
        if (__dest != (ifi_info *)0x0) {
          piVar2 = __dest;
          for (iVar1 = 0xc; iVar1 != 0; iVar1 = iVar1 + -1) {
            piVar2->ifi_name[0] = '\0';
            piVar2->ifi_name[1] = '\0';
            piVar2->ifi_name[2] = '\0';
            piVar2->ifi_name[3] = '\0';
            piVar2 = (ifi_info *)(piVar2->ifi_name + 4);
          }
          strcpy(__dest->ifi_name,__s1->ifi_name);
          dest_00 = malloc(0x10);
          __dest->ifi_addr = dest_00;
          sockcpy(dest_00,__s1->ifi_addr);
          goto LAB_080517a4;
        }
      }
    }
LAB_080517a2:
    __dest = (ifi_info *)0x0;
LAB_080517a4:
    free_ifi_info(ifihead);
  }
  return __dest;
LAB_0805179b:
  __s1 = __s1->ifi_next;
  if (__s1 == (ifi_info *)0x0) goto LAB_080517a2;
  goto LAB_08051740;
}



