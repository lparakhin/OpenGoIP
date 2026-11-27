/* FUNCTION scanCidr @ 0804e08d */

int __regparm3 scanCidr(char *val,u_int *result,u_int *length)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
                    /* Unresolved local var: u_int res@[???]
                       Unresolved local var: u_int res1@[???]
                       Unresolved local var: u_int res2@[???]
                       Unresolved local var: u_int res3@[???]
                       Unresolved local var: u_int res4@[???]
                       Unresolved local var: u_int res5@[???]
                       Unresolved local var: char * cp@[???] */
  uVar1 = atoi(val);
  pcVar2 = strchr(val,0x2e);
  if (pcVar2 != (char *)0x0) {
    uVar3 = atoi(pcVar2 + 1);
    pcVar2 = strchr(pcVar2 + 1,0x2e);
    if (pcVar2 != (char *)0x0) {
      uVar4 = atoi(pcVar2 + 1);
      pcVar2 = strchr(pcVar2 + 1,0x2e);
      if (pcVar2 != (char *)0x0) {
        uVar5 = atoi(pcVar2 + 1);
        pcVar2 = strchr(pcVar2 + 1,0x2f);
        uVar6 = 0x20;
        if (pcVar2 != (char *)0x0) {
          uVar6 = atoi(pcVar2 + 1);
        }
        if ((((uVar1 < 0x100) && (uVar3 < 0x100)) && (uVar4 < 0x100)) &&
           ((uVar5 < 0x100 && (uVar6 < 0x21)))) {
          *result = uVar1 * 0x1000000 + uVar3 * 0x10000 + uVar5 + uVar4 * 0x100;
          *length = uVar6;
          return 0;
        }
      }
    }
  }
  return -1;
}



