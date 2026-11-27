/* 00010684 parse_addr */

undefined4 parse_addr(char *param_1,undefined1 *param_2)

{
  uint16_t uVar1;
  char *pcVar2;
  hostent *phVar3;
  FILE *pFVar4;
  int iVar5;
  undefined4 local_2c;
  
  pcVar2 = strchr(param_1,0x3a);
  if (pcVar2 == (char *)0x0) {
    local_2c = 0xffffffff;
  }
  else {
    *pcVar2 = '\0';
    phVar3 = gethostbyname(param_1);
    if (phVar3 == (hostent *)0x0) {
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_000107d0 /* gethostbyname(%s):%m\n */,param_1);
      local_2c = 0xffffffff;
    }
    else if (*phVar3->h_addr_list == (char *)0x0) {
      pFVar4 = (FILE *)_reent_stderr();
      fprintf(pFVar4,DAT_000107d4 /* can not get ip\n */);
      local_2c = 0xffffffff;
    }
    else {
      memcpy(param_2 + 4,*phVar3->h_addr_list,4);
      iVar5 = atoi(pcVar2 + 1);
      uVar1 = htons((uint16_t)iVar5);
      param_2[2] = (char)uVar1;
      param_2[3] = (char)(uVar1 >> 8);
      *param_2 = 2;
      param_2[1] = 0;
      local_2c = 0;
    }
  }
  return local_2c;
}


