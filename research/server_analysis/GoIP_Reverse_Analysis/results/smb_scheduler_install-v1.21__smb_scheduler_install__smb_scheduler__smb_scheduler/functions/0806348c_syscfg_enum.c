/* FUNCTION syscfg_enum @ 0806348c */

undefined4 syscfg_enum(code *param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char *local_c;
  
  bVar1 = false;
  iVar2 = syscfg_p_write("%list",5);
  if (-1 < iVar2) {
    while (iVar2 = syscfg_p_read(&buf,0x1ff), -1 < iVar2) {
      (&buf)[iVar2] = 0;
      iVar2 = strcmp("!OK",&buf);
      if (iVar2 == 0) {
        return 0;
      }
      if ((buf == '>') && (!bVar1)) {
        pcVar3 = strchr(&DAT_0806bce1,0x3d);
        if (pcVar3 == (char *)0x0) {
          return 0xffffffff;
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
        iVar2 = (*param_1)(param_2,&DAT_0806bce1,local_c);
        if (iVar2 != 0) {
          bVar1 = true;
        }
      }
    }
  }
  return 0xffffffff;
}



