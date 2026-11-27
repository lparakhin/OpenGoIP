/* FUNCTION goipka_timeout @ 00406418 */

/* goipka_timeout */

void __cdecl goipka_timeout(void)

{
  int iVar1;
  int iVar2;
  char *param1;
  size_t unaff_EBX;
  time_t tVar3;
  undefined *puStack00000004;
  undefined *puStack00000008;
  undefined *puStack0000000c;
  undefined4 uStack00000010;
  undefined4 uStack00000014;
  undefined4 uStack00000018;
  undefined1 local_119c [972];
  undefined4 local_dd0;
  char local_dcc [3480];
  undefined4 uStack_34;
  undefined1 *puStack_30;
  undefined4 uStack_2c;
  void *local_18;
  int local_14;
  
  __alloca(unaff_EBX);
  tVar3 = time((time_t *)0x0);
  iVar2 = (int)tVar3;
  local_14 = _kahead;
  local_18 = _phphead;
  memset(local_dcc,0,0xdac);
  local_dd0 = 0;
  printf("check timeout\n");
  while (local_18 != (void *)0x0) {
    if (iVar2 - *(int *)((int)local_18 + 0x24) < 0x4b1) {
      local_18 = *(void **)((int)local_18 + 0x28);
    }
    else {
      local_18 = del_phplist(local_18);
    }
  }
  strcpy(local_dcc,"update goip set alive=0 where id in(");
  for (; local_14 != 0; local_14 = *(int *)(local_14 + 0x2c)) {
    if (0x3c < iVar2 - *(int *)(local_14 + 0xc)) {
      printf("timeout\n");
      local_dd0 = 1;
      *(int *)(local_14 + 0xc) = iVar2;
      iVar1 = strlen(local_dcc);
      sprintf(local_dcc + iVar1,"%d,");
    }
  }
  if (local_dd0 != 0) {
    iVar2 = strlen(local_dcc);
    local_dcc[iVar2 + -1] = ')';
    printf("query:%s\n",local_dcc);
    mysql_init();
    uStack00000018 = 0;
    uStack00000014 = 0;
    uStack00000010 = _dbport;
    puStack0000000c = _dbname;
    puStack00000008 = _password;
    puStack00000004 = _user;
    iVar2 = mysql_real_connect();
    if (iVar2 == 0) {
      param1 = (char *)mysql_error();
      uStack_2c = 0x4065f2;
      printf("Error connecting to database:%s\n",param1);
      mysql_close();
    }
    else {
      strlen(local_dcc);
      mysql_real_query();
      puStack_30 = local_119c;
      uStack_34 = 0x406640;
      mysql_close();
    }
  }
  return;
}



