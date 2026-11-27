/* FUNCTION calloc_tel @ 00404688 */

/* calloc_tel */

int __cdecl calloc_tel(undefined4 param_1,int param_2,int param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  char *pcVar6;
  int local_de0;
  char *local_dd0;
  char local_dcc [3516];
  
  local_de0 = 0;
  mysql_store_result();
  iVar1 = mysql_num_rows();
  printf("recv1:num:%d\n",iVar1);
  memset(local_dcc,0,0xdac);
  while( true ) {
    pcVar6 = (char *)0x4046ff;
    puVar2 = (undefined4 *)mysql_fetch_row();
    if (puVar2 == (undefined4 *)0x0) break;
    if ((puVar2[1] != 0) && (*(char *)puVar2[1] != '\0')) {
      iVar1 = atoi(pcVar6);
      iVar1 = iVar1 + -1;
      if (((*(int *)(iVar1 * 4 + param_3) == 0) ||
          (iVar3 = strncmp((char *)puVar2[1],*(char **)(iVar1 * 4 + param_5),
                           *(size_t *)(iVar1 * 4 + param_3)), iVar3 != 0)) &&
         (*(char *)puVar2[1] != '+')) {
        iVar3 = strlen((char *)puVar2[1]);
        local_dd0 = (char *)calloc(1,iVar3 + *(int *)(iVar1 * 4 + param_2) + 1);
        sprintf(local_dd0,"%s%s");
        printf("intertel:%s\n",local_dd0);
      }
      else {
        printf("localtel:%d,%s\n",*(int *)(iVar1 * 4 + param_3),*(char **)(iVar1 * 4 + param_5));
        local_dd0 = (char *)strdup((char *)puVar2[1]);
      }
      if ((*(int *)(iVar1 * 4 + _telhead) == 0) ||
         (iVar3 = strcmp(*(char **)(*(int *)(iVar1 * 4 + _telhead) + 8),local_dd0), iVar3 != 0)) {
        _teltmp = (undefined4 *)calloc(1,0x18);
        _teltmp[2] = local_dd0;
        puVar5 = _teltmp;
        uVar4 = atoi((char *)puVar2[2]);
        puVar5[5] = uVar4;
        puVar5 = _teltmp;
        uVar4 = atoi((char *)puVar2[3]);
        puVar5[4] = uVar4;
        sprintf(local_dcc,
                "INSERT INTO sends (messageid,userid,telnum,recvid,recvlev,provider) VALUES (%d,%d,\'%s\',%s,%s,%s)"
                ,_sendid,_userid,local_dd0,(char *)puVar2[2],(char *)puVar2[3],(char *)*puVar2);
        strlen(local_dcc);
        iVar3 = mysql_real_query();
        if (iVar3 == 0) {
          printf(&DAT_00409965);
        }
        else {
          mysql_error();
          printf(&DAT_00409300);
        }
        memset(local_dcc,0,0xdac);
        mysql_real_query();
        mysql_store_result();
        puVar5 = (undefined4 *)mysql_fetch_row();
        puVar2 = _teltmp;
        uVar4 = atoi((char *)*puVar5);
        puVar2[3] = uVar4;
        mysql_free_result();
        local_de0 = local_de0 + 2;
        if (*(int *)(iVar1 * 4 + _telhead) == 0) {
          *(undefined4 **)(iVar1 * 4 + _telhead) = _teltmp;
        }
        else {
          *_teltmp = *(undefined4 *)(iVar1 * 4 + _telhead);
          *(undefined4 **)(iVar1 * 4 + _telhead) = _teltmp;
        }
      }
      else {
        free(local_dd0);
      }
    }
  }
  mysql_free_result();
  return local_de0;
}



