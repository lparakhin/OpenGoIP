/* 0000ff54 FUN_0000ff54 */

undefined4 * FUN_0000ff54(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *__s;
  undefined4 *puVar4;
  char *pcStack_41c;
  char acStack_418 [1024];
  
  strncpy(acStack_418,param_2,0x400);
  puVar4 = *(undefined4 **)(param_1 + DAT_00010048);
  pcVar1 = strtok_r(acStack_418,DAT_0001004c,&pcStack_41c);
  do {
    if (pcVar1 == (char *)0x0) {
      return puVar4;
    }
    for (__s = (undefined4 *)puVar4[1]; __s != (undefined4 *)0x0; __s = (undefined4 *)__s[2]) {
      iVar2 = strcmp((char *)*__s,pcVar1);
      if (iVar2 == 0) {
        if (__s != (undefined4 *)0x0) goto LAB_00010018;
        break;
      }
    }
    if (param_3 != 1) {
      return __s;
    }
    __s = (undefined4 *)malloc(0x10);
    memset(__s,0,0x10);
    pcVar1 = strdup(pcVar1);
    uVar3 = puVar4[1];
    *__s = pcVar1;
    __s[2] = uVar3;
    puVar4[1] = __s;
LAB_00010018:
    pcVar1 = strtok_r((char *)0x0,DAT_0001004c,&pcStack_41c);
    puVar4 = __s;
  } while( true );
}


