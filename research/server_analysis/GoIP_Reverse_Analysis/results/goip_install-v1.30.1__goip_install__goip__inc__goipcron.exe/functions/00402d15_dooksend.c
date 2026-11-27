/* FUNCTION dooksend @ 00402d15 */

/* dooksend */

void __cdecl dooksend(int param_1)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *local_dc4;
  char local_dbc [3512];
  
  printf("dooksend\n");
  memset(local_dbc,0,0xdac);
  local_dc4 = *(char **)(param_1 + 0xbc);
  do {
    pcVar1 = local_dc4 + 1;
    cVar2 = *local_dc4;
    local_dc4 = pcVar1;
  } while (cVar2 != ' ');
  iVar3 = atoi(pcVar1);
  sprintf(local_dbc,"update sends set over=1,goipid=%d where id=%d and messageid=%d",
          *(int *)(param_1 + 4),iVar3,_sendid);
  strlen(local_dbc);
  iVar4 = mysql_real_query();
  if (iVar4 == 0) {
    printf(&DAT_00409317);
  }
  else {
    mysql_error();
    printf(&DAT_00409300);
  }
  if (*(int *)(param_1 + 0xa8) == iVar3) {
    free_telstr(*(void **)(param_1 + 0xa4));
    iVar3 = telpop(param_1);
    if (iVar3 == 0) {
      *(undefined4 *)(param_1 + 0xb0) = 4;
      dolastsend(param_1);
    }
    else {
      *(undefined **)(param_1 + 0xac) = &DAT_004096bf;
      *(undefined **)(param_1 + 0xc4) = &_isok;
      *(undefined4 *)(param_1 + 0xc0) = 0;
    }
  }
  return;
}



