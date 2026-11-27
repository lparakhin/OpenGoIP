/* 00009ac8 FUN_00009ac8 */

undefined4 FUN_00009ac8(char *param_1,undefined2 *param_2,int param_3,undefined4 param_4)

{
  char *pcVar1;
  hostent *phVar2;
  int iVar3;
  char *pcVar4;
  char **ppcVar5;
  
  pcVar1 = strchr(param_1,0x3a);
  if (pcVar1 == (char *)0x0) {
    return 0xffffffff;
  }
  *pcVar1 = '\0';
  phVar2 = gethostbyname(param_1);
  if (phVar2 == (hostent *)0x0) {
    fprintf((FILE *)*DAT_00009b8c,DAT_00009b90 /* "gethostbyname(%s):%m\n" */,param_1,DAT_00009b8c,param_4);
  }
  else {
    ppcVar5 = phVar2->h_addr_list;
    pcVar4 = *ppcVar5;
    if (pcVar4 != (char *)0x0) {
      *(undefined4 *)(param_2 + 2) = *(undefined4 *)pcVar4;
      if (param_3 != 0) {
        FUN_000099e8(*(undefined4 *)*ppcVar5);
      }
      iVar3 = atoi(pcVar1 + 1);
      param_2[1] = (ushort)(iVar3 << 8) | (ushort)(byte)((uint)iVar3 >> 8);
      *param_2 = 2;
      return 0;
    }
    fputs(DAT_00009b94 /* "can not get ip\n" */,(FILE *)*DAT_00009b8c);
  }
  return 0xffffffff;
}


