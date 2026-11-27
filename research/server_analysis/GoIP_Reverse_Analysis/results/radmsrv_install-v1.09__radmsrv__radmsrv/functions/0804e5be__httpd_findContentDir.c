/* FUNCTION _httpd_findContentDir @ 0804e5be */

httpDir * _httpd_findContentDir(httpd *server,char *dir,int createFlag)

{
  _httpd_dir *p_Var1;
  char *pcVar2;
  int iVar3;
  _httpd_dir *p_Var4;
  httpDir *curItem;
  char local_414 [1024];
  char *local_14;
  
                    /* Unresolved local var: char[1024] buffer@[???]
                       Unresolved local var: char * curDir@[???]
                       Unresolved local var: char * next_start@[???]
                       Unresolved local var: httpDir * curChild@[???] */
  strncpy(local_414,dir,0x400);
  curItem = server->content;
  pcVar2 = strtok_r(local_414,"/",&local_14);
  do {
    if (pcVar2 == (char *)0x0) {
      return curItem;
    }
    for (p_Var4 = curItem->children; p_Var4 != (_httpd_dir *)0x0; p_Var4 = p_Var4->next) {
      iVar3 = strcmp(p_Var4->name,pcVar2);
      if (iVar3 == 0) goto LAB_0804e669;
    }
    if (createFlag != 1) {
      return (httpDir *)0x0;
    }
    p_Var4 = malloc(0x10);
    p_Var4->name = (char *)0x0;
    p_Var4->children = (_httpd_dir *)0x0;
    p_Var4->next = (_httpd_dir *)0x0;
    p_Var4->entries = (_httpd_content *)0x0;
    pcVar2 = strdup(pcVar2);
    p_Var4->name = pcVar2;
    p_Var1 = curItem->children;
    curItem->children = p_Var4;
    p_Var4->next = p_Var1;
LAB_0804e669:
    pcVar2 = strtok_r((char *)0x0,"/",&local_14);
    curItem = p_Var4;
  } while( true );
}



