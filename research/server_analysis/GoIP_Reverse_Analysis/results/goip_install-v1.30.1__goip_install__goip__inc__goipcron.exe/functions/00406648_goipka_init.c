/* FUNCTION goipka_init @ 00406648 */

/* goipka_init */

undefined4 __cdecl goipka_init(void)

{
  int iVar1;
  char *param1;
  undefined4 *puVar2;
  undefined4 uVar3;
  size_t unaff_EBX;
  time_t tVar4;
  undefined *puStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 uStack00000010;
  int local_1198;
  char local_118c [3508];
  int local_3d8;
  undefined4 *local_3d4;
  undefined4 local_3d0;
  undefined1 local_3cc [880];
  undefined4 uStack_5c;
  undefined1 *puStack_58;
  
  __alloca(unaff_EBX);
  memset(local_118c,0,0xdac);
  local_1198 = 5;
  mysql_init();
  while( true ) {
    uStack00000010 = 0;
    uStack0000000c = 0;
    uStack00000008 = _dbport;
    puStack00000004 = _dbname;
    iVar1 = mysql_real_connect();
    if (iVar1 != 0) break;
    param1 = (char *)mysql_error();
    printf("Error connecting to database:%s\n",param1);
    _WriteToLog();
    _Sleep_4(local_1198 * 1000);
    if (local_1198 < 0x3c) {
      local_1198 = local_1198 << 1;
    }
    mysql_init();
  }
  strcpy(local_118c,"update message set over=2 where over=1");
  strlen(local_118c);
  mysql_real_query();
  local_3d0 = mysql_store_result();
  mysql_free_result();
  memset(local_118c,0,0xdac);
  strcpy(local_118c,"select id,name,password from goip order by id");
  strlen(local_118c);
  local_3d8 = mysql_real_query();
  if (local_3d8 != 0) {
    printf("select goip error\n");
  }
  local_3d0 = mysql_store_result();
  while (_kahead != (undefined4 *)0x0) {
    puVar2 = (undefined4 *)_kahead[0xb];
    free((void *)*_kahead);
    free(_kahead);
    _kahead = puVar2;
  }
  tVar4 = time((time_t *)0x0);
  while( true ) {
    local_3d4 = (undefined4 *)mysql_fetch_row();
    if (local_3d4 == (undefined4 *)0x0) break;
    puStack_58 = (undefined1 *)0x4068cd;
    printf("goip\n");
    puStack_58 = (undefined1 *)0x4068e1;
    puVar2 = (undefined4 *)calloc(0x30,1);
    puStack_58 = (undefined1 *)0x4068fd;
    uVar3 = atoi((char *)*local_3d4);
    puVar2[1] = uVar3;
    puStack_58 = (undefined1 *)0x406919;
    uVar3 = strdup((char *)local_3d4[1]);
    *puVar2 = uVar3;
    puStack_58 = (undefined1 *)0x406934;
    uVar3 = strdup((char *)local_3d4[2]);
    puVar2[2] = uVar3;
    puVar2[3] = (int)tVar4;
    puVar2[0xb] = _kahead;
    _kahead = puVar2;
  }
  puStack_58 = (undefined1 *)0x406972;
  mysql_free_result();
  puStack_58 = local_3cc;
  uStack_5c = 0x406983;
  mysql_close();
  return 0;
}



