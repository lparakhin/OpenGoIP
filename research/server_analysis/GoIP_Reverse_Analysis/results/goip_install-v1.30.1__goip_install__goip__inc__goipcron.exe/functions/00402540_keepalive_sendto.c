/* FUNCTION keepalive_sendto @ 00402540 */

/* keepalive_sendto */

void __cdecl keepalive_sendto(void)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  sockaddr *psVar5;
  size_t unaff_EBX;
  time_t tVar6;
  longlong lVar7;
  char *pcVar8;
  char *pcVar9;
  undefined *puStack0000002c;
  undefined *puStack00000030;
  undefined4 uStack00000034;
  undefined4 uStack00000038;
  undefined4 uStack0000003c;
  char local_123c [4476];
  undefined4 *local_c0;
  char local_bc [32];
  char local_9c [64];
  char local_5c [72];
  undefined4 uStack_14;
  int in_stack_fffffff0;
  
  __alloca(unaff_EBX);
  local_c0 = _kahead;
  memset(local_5c,0,0x40);
  memset(local_9c,0,0x40);
  sscanf(local_5c,"req:%d;id:%[^;];pass:%[^;];num:%[^;];");
  printf("ka buf:%s\n id:%s pass:%s",local_9c,local_5c,local_9c);
  pcVar8 = local_123c;
  memset(pcVar8,0,0xdac);
  do {
    if (local_c0 == (undefined4 *)0x0) {
LAB_00402656:
      uVar3 = (uint)*(ushort *)(pcVar8 + 2);
      uVar4 = ntohs(*(ushort *)(pcVar8 + 2));
      pcVar8 = (char *)inet_ntoa((in_addr)((_union_1226 *)(uVar3 + 4))->S_un_b);
      pcVar9 = 
      "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\' where name=\'%s\' and password=\'%s\'"
      ;
      sprintf(local_123c,
              "update goip set host=\'%s\',port=%d,alive=1,num=\'%s\' where name=\'%s\' and password=\'%s\'"
              ,pcVar8,uVar4 & 0xffff,local_bc,local_5c,local_9c);
      mysql_init();
      uStack0000003c = 0;
      uStack00000038 = 0;
      uStack00000034 = _dbport;
      puStack00000030 = _dbname;
      puStack0000002c = _password;
      iVar2 = mysql_real_connect();
      if (iVar2 == 0) {
        pcVar8 = (char *)mysql_error();
        printf("Error connecting to database:%s\n",pcVar8);
        memset(local_123c,0,0xdac);
        pcVar8 = "reg:%d;status:%d;";
        sprintf(local_123c,"reg:%d;status:%d;",in_stack_fffffff0,0x130);
        iVar2 = strlen(local_123c);
        iVar2 = sendto(_phpsock,local_123c,iVar2,0,(sockaddr *)pcVar8,in_stack_fffffff0);
        if (iVar2 < 0) {
          _WriteToLog();
        }
        mysql_close();
      }
      else {
        psVar5 = (sockaddr *)strlen(local_123c);
        iVar2 = mysql_real_query();
        if (iVar2 == 0) {
          printf(&DAT_00409317);
        }
        else {
          mysql_error();
          uStack_14 = 0x402849;
          printf(&DAT_00409300);
        }
        memset(local_123c,0,0xdac);
        iVar2 = 0x40288d;
        lVar7 = mysql_affected_rows();
        if (lVar7 == 0) {
          uStack_14 = 0x4028e2;
          sprintf(local_123c,"reg:%d;status:%d;",iVar2,0x194);
        }
        else {
          uStack_14 = 0x4028bb;
          sprintf(local_123c,"reg:%d;status:%d;",iVar2,200);
        }
        iVar2 = strlen(local_123c);
        iVar2 = sendto(_phpsock,local_123c,iVar2,0,psVar5,(int)pcVar9);
        if (iVar2 < 0) {
          _WriteToLog();
        }
        mysql_close();
      }
      return;
    }
    pcVar8 = (char *)*local_c0;
    iVar2 = strcmp(pcVar8,local_5c);
    puVar1 = local_c0;
    if (iVar2 == 0) {
      pcVar8 = (char *)0x0;
      tVar6 = time((time_t *)0x0);
      puVar1[3] = (int)tVar6;
      goto LAB_00402656;
    }
    local_c0 = (undefined4 *)local_c0[0xb];
  } while( true );
}



