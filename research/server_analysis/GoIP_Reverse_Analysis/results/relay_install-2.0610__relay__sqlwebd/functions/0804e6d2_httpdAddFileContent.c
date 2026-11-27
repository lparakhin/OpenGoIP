/* FUNCTION httpdAddFileContent @ 0804e6d2 */

int httpdAddFileContent(httpd *server,char *dir,char *name,int indexFlag,_func_int_varargs *preload,
                       char *path)

{
  char cVar1;
  httpDir *phVar2;
  _httpd_content *p_Var3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  _httpd_content *p_Var8;
  
                    /* Unresolved local var: httpDir * dirPtr@[DW_OP_reg3(EBX)]
                       Unresolved local var: httpContent * newEntry@[DW_OP_reg6(ESI)] */
  phVar2 = _httpd_findContentDir(server,dir,1);
  p_Var3 = malloc(0x20);
  iVar4 = -1;
  if (p_Var3 != (_httpd_content *)0x0) {
    p_Var8 = p_Var3;
    for (iVar4 = 8; iVar4 != 0; iVar4 = iVar4 + -1) {
      p_Var8->name = (char *)0x0;
      p_Var8 = (_httpd_content *)&p_Var8->type;
    }
    pcVar5 = (char *)__strdup(name);
    p_Var3->name = pcVar5;
    p_Var3->type = 1;
    p_Var3->indexFlag = indexFlag;
    p_Var3->preload = preload;
    p_Var3->next = phVar2->entries;
    phVar2->entries = p_Var3;
    if (*path == '/') {
      pcVar5 = (char *)__strdup(path);
      p_Var3->path = pcVar5;
    }
    else {
      uVar6 = 0xffffffff;
      pcVar5 = server->fileBasePath;
      do {
        if (uVar6 == 0) break;
        uVar6 = uVar6 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      uVar7 = 0xffffffff;
      pcVar5 = path;
      do {
        if (uVar7 == 0) break;
        uVar7 = uVar7 - 1;
        cVar1 = *pcVar5;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      pcVar5 = malloc(~uVar7 + ~uVar6);
      p_Var3->path = pcVar5;
      snprintf(pcVar5,0x400,"%s/%s",server->fileBasePath,path);
    }
    iVar4 = 0;
  }
  return iVar4;
}



