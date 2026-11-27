/* 00009c08 FUN_00009c08 */

undefined4 FUN_00009c08(int param_1)

{
  undefined4 uVar1;
  hostent *phVar2;
  FILE *__stream;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  undefined4 *puVar7;
  int iVar8;
  char **ppcVar9;
  undefined1 *puVar10;
  int iVar11;
  
  puVar10 = &stack0xffffffe8;
  iVar11 = 0;
  uVar1 = *DAT_00009cd8;
  uVar3 = DAT_00009cd8[1];
  uVar4 = DAT_00009cd8[2];
  do {
    phVar2 = gethostbyname(*(char **)(puVar10 + -0xc));
    puVar7 = DAT_00009cdc;
    if (phVar2 == (hostent *)0x0) {
      __stream = (FILE *)*DAT_00009cdc;
      uVar5 = *(undefined4 *)(puVar10 + -0xc);
      pcVar6 = DAT_00009ce0 /* "gethostbyname(%s):%m\n" */;
LAB_00009c6c:
      fprintf(__stream,pcVar6,uVar5,puVar7,uVar1,uVar3,uVar4);
    }
    else {
      ppcVar9 = phVar2->h_addr_list;
      pcVar6 = *ppcVar9;
      uVar5 = *(undefined4 *)(puVar10 + -0xc);
      if (pcVar6 == (char *)0x0) {
        __stream = (FILE *)*DAT_00009cdc;
        puVar7 = (undefined4 *)0x0;
        pcVar6 = DAT_00009ce4 /* "can not get ip from:%s\n" */;
        goto LAB_00009c6c;
      }
      fprintf((FILE *)*DAT_00009cdc,DAT_00009ce8 /* "white server:%s, %u\n" */,uVar5,*(undefined4 *)pcVar6,uVar1,uVar3,uVar4);
      iVar8 = *(int *)*ppcVar9;
      if (iVar8 == param_1) {
        fprintf((FILE *)*puVar7,DAT_00009cec /* "got white server:%s\n" */,*(undefined4 *)(puVar10 + -0xc),iVar8,uVar1,uVar3,uVar4
               );
        *DAT_00009cf0 = 1;
        return 1;
      }
    }
    iVar11 = iVar11 + 1;
    puVar10 = puVar10 + 4;
    if (2 < iVar11) {
      return 0;
    }
  } while( true );
}


