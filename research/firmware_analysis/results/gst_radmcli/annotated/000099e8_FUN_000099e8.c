/* 000099e8 FUN_000099e8 */

undefined4 FUN_000099e8(int param_1)

{
  undefined4 *puVar1;
  hostent *phVar2;
  FILE *__stream;
  char *pcVar3;
  char *__name;
  undefined4 *puVar4;
  char **ppcVar5;
  undefined4 uStack_30;
  undefined4 local_2c [4];
  
  puVar1 = DAT_00009ab0;
  puVar4 = &uStack_30;
  local_2c[0] = *DAT_00009aac;
  local_2c[1] = DAT_00009aac[1];
  local_2c[2] = DAT_00009aac[2];
  do {
    puVar4 = puVar4 + 1;
    __name = (char *)*puVar4;
    phVar2 = gethostbyname(__name);
    if (phVar2 == (hostent *)0x0) {
      __stream = (FILE *)*puVar1;
      pcVar3 = DAT_00009ab4 /* "gethostbyname(%s):%m\n" */;
LAB_00009a44:
      fprintf(__stream,pcVar3,__name);
    }
    else {
      ppcVar5 = phVar2->h_addr_list;
      pcVar3 = *ppcVar5;
      if (pcVar3 == (char *)0x0) {
        __stream = (FILE *)*puVar1;
        pcVar3 = DAT_00009ab8 /* "can not get ip from:%s\n" */;
        goto LAB_00009a44;
      }
      fprintf((FILE *)*puVar1,DAT_00009abc /* "white server:%s, %u\n" */,__name,*(undefined4 *)pcVar3);
      if (*(int *)*ppcVar5 == param_1) {
        fprintf((FILE *)*DAT_00009ab0,DAT_00009ac0 /* "got white server:%s\n" */,__name);
        *DAT_00009ac4 = 1;
        return 1;
      }
    }
    if (puVar4 == local_2c + 2) {
      return 0;
    }
  } while( true );
}


