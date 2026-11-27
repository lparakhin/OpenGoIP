/* 00009cf4 FUN_00009cf4 */

undefined4 FUN_00009cf4(char *param_1,undefined1 *param_2,int param_3)

{
  char *pcVar1;
  hostent *phVar2;
  int iVar3;
  char **ppcVar4;
  char *pcVar5;
  
  pcVar1 = strchr(param_1,0x3a);
  if (pcVar1 != (char *)0x0) {
    *pcVar1 = '\0';
    phVar2 = gethostbyname(param_1);
    if (phVar2 == (hostent *)0x0) {
      fprintf((FILE *)*DAT_00009dd0,DAT_00009dcc /* "gethostbyname(%s):%m\n" */,param_1);
    }
    else {
      ppcVar4 = phVar2->h_addr_list;
      pcVar5 = *ppcVar4;
      if (pcVar5 != (char *)0x0) {
        *(undefined4 *)(param_2 + 4) = *(undefined4 *)pcVar5;
        if (param_3 != 0) {
          FUN_00009c08(*(undefined4 *)*ppcVar4);
        }
        iVar3 = atoi(pcVar1 + 1);
        param_2[3] = (char)iVar3;
        *param_2 = 2;
        param_2[1] = 0;
        param_2[2] = (char)((uint)iVar3 >> 8);
        return 0;
      }
      fputs(DAT_00009dd4 /* "can not get ip\n" */,(FILE *)*DAT_00009dd0);
    }
  }
  return 0xffffffff;
}


