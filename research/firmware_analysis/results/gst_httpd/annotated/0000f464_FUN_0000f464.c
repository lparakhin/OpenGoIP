/* 0000f464 FUN_0000f464 */

undefined4 * FUN_0000f464(int param_1,char *param_2,int param_3)

{
  char *pcVar1;
  int iVar2;
  undefined4 *__s;
  undefined4 *puVar3;
  char acStack_41c [1024];
  char *pcStack_1c;
  
  strncpy(acStack_41c,param_2,0x400);
  puVar3 = *(undefined4 **)(param_1 + DAT_0000f550);
  pcVar1 = strtok_r(acStack_41c,DAT_0000f554,&pcStack_1c);
  do {
    if (pcVar1 == (char *)0x0) {
      return puVar3;
    }
    for (__s = (undefined4 *)puVar3[1]; __s != (undefined4 *)0x0; __s = (undefined4 *)__s[2]) {
      iVar2 = strcmp((char *)*__s,pcVar1);
      if (iVar2 == 0) goto LAB_0000f510;
    }
    if (param_3 != 1) {
      return (undefined4 *)0x0;
    }
    __s = (undefined4 *)malloc(0x10);
    memset(__s,0,0x10);
    pcVar1 = strdup(pcVar1);
    *__s = pcVar1;
    __s[2] = puVar3[1];
    puVar3[1] = __s;
LAB_0000f510:
    pcVar1 = strtok_r((char *)0x0,DAT_0000f554,&pcStack_1c);
    puVar3 = __s;
  } while( true );
}


