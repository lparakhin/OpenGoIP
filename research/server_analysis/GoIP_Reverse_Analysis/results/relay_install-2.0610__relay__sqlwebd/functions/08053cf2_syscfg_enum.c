/* FUNCTION syscfg_enum @ 08053cf2 */

int syscfg_enum(_func_int_void_ptr_char_ptr_char_ptr *handler,void *data)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *local_c;
  
                    /* Unresolved local var: char * var@[???]
                       Unresolved local var: char * value@[???]
                       Unresolved local var: char * p@[???]
                       Unresolved local var: int len@[???]
                       Unresolved local var: int skip@[???] */
  bVar1 = false;
  iVar2 = syscfg_p_write("%list",5);
  if (-1 < iVar2) {
    while (iVar2 = syscfg_p_read(buf,0x1ff), -1 < iVar2) {
      buf[iVar2] = '\0';
      iVar2 = strcmp("!OK",buf);
      if (iVar2 == 0) {
        return 0;
      }
      if ((buf[0] == '>') && (!bVar1)) {
        pcVar3 = strchr(buf + 1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return -1;
        }
        *pcVar3 = '\0';
        local_c = pcVar3 + 1;
        if (*local_c == '\"') {
          local_c = pcVar3 + 2;
          pcVar3 = strchr(local_c,0x22);
          if (pcVar3 != (char *)0x0) {
            *pcVar3 = '\0';
          }
        }
        iVar2 = (*handler)(data,buf + 1,local_c);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return -1;
}



