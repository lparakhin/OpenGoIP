/* FUNCTION _httpd_findContentDir @ 0804ff80 */

httpDir * _httpd_findContentDir(httpd *server,char *dir,int createFlag)

{
  char cVar1;
  httpDir *phVar2;
  char *__s2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  _httpd_dir *p_Var6;
  httpDir *curChild;
  char *next_start;
  char buffer [1024];
  
                    /* Unresolved local var: char * curDir@[DW_OP_reg3(EBX)]
                       Unresolved local var: httpDir * curItem@[DW_OP_reg6(ESI)] */
  pcVar4 = buffer;
  strncpy(pcVar4,dir,0x400);
  phVar2 = server->content;
                    /* Unresolved local var: char * __result@[DW_OP_reg3(EBX)] */
  while (buffer[0] == '/') {
    pcVar4 = pcVar4 + 1;
    buffer[0] = *pcVar4;
  }
  __s2 = (char *)0x0;
  if (*pcVar4 != '\0') {
    cVar1 = pcVar4[1];
    next_start = pcVar4 + 1;
    while (__s2 = pcVar4, cVar1 != '\0') {
      pcVar5 = next_start + 1;
      if (*next_start == '/') {
        *next_start = '\0';
        next_start = pcVar5;
        break;
      }
      next_start = pcVar5;
      cVar1 = *pcVar5;
    }
  }
  do {
    do {
      if (__s2 == (char *)0x0) {
        return phVar2;
      }
      for (curChild = phVar2->children; curChild != (_httpd_dir *)0x0; curChild = curChild->next) {
                    /* Unresolved local var: size_t __s1_len@[???]
                       Unresolved local var: size_t __s2_len@[???] */
        iVar3 = strcmp(curChild->name,__s2);
        if (iVar3 == 0) {
          if (curChild != (_httpd_dir *)0x0) goto LAB_08050089;
          break;
        }
      }
      if (createFlag != 1) {
        return (httpDir *)0x0;
      }
      curChild = malloc(0x10);
      p_Var6 = curChild;
      for (iVar3 = 4; iVar3 != 0; iVar3 = iVar3 + -1) {
        p_Var6->name = (char *)0x0;
        p_Var6 = (_httpd_dir *)&p_Var6->children;
      }
      pcVar4 = (char *)__strdup(__s2);
      curChild->name = pcVar4;
      curChild->next = phVar2->children;
      phVar2->children = curChild;
LAB_08050089:
      cVar1 = *next_start;
      pcVar4 = next_start;
      while (cVar1 == '/') {
        pcVar4 = pcVar4 + 1;
        cVar1 = *pcVar4;
      }
      phVar2 = curChild;
      __s2 = (char *)0x0;
    } while (*pcVar4 == '\0');
    cVar1 = pcVar4[1];
    pcVar5 = pcVar4 + 1;
    while (__s2 = pcVar4, next_start = pcVar5, cVar1 != '\0') {
      next_start = pcVar5 + 1;
      if (*pcVar5 == '/') {
                    /* Unresolved local var: char * __result@[DW_OP_reg3(EBX)] */
        *pcVar5 = '\0';
        break;
      }
      pcVar5 = next_start;
      cVar1 = *next_start;
    }
  } while( true );
}



