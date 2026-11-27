/* FUNCTION free_ifi_info @ 080513b1 */

void free_ifi_info(ifi_info *ifihead)

{
  ifi_info *piVar1;
  
                    /* Unresolved local var: ifi_info * ifi@[???]
                       Unresolved local var: ifi_info * ifi_next@[???] */
  while (ifihead != (ifi_info *)0x0) {
    if (ifihead->ifi_addr != (sockaddr *)0x0) {
      free(ifihead->ifi_addr);
    }
    if (ifihead->ifi_brdaddr != (sockaddr *)0x0) {
      free(ifihead->ifi_brdaddr);
    }
    if (ifihead->ifi_dstaddr != (sockaddr *)0x0) {
      free(ifihead->ifi_dstaddr);
    }
    if (ifihead->ifi_netmask != (sockaddr *)0x0) {
      free(ifihead->ifi_netmask);
    }
    piVar1 = ifihead->ifi_next;
    free(ifihead);
    ifihead = piVar1;
  }
  return;
}



