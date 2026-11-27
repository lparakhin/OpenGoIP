/* 00025d00 FUN_00025d00 */

byte * FUN_00025d00(int param_1)

{
  byte *__s;
  char *__ptr;
  char *pcVar1;
  char *pcVar2;
  uint uVar3;
  char *pcVar4;
  size_t __n;
  int iVar5;
  byte *pbVar6;
  char *__s_00;
  void *__s2;
  char *__s_01;
  char acStack_a0 [128];
  
  __s = (byte *)FUN_00031390(DAT_00025e58 /* "L%d_FW_NUM_TO_VOIP" */,*(int *)(param_1 + 0x2ac) + 1);
  pbVar6 = __s;
  if ((__s != (byte *)0x0) && (pbVar6 = (byte *)(uint)*__s, pbVar6 != (byte *)0x0)) {
    __ptr = strdup((char *)__s);
    pcVar2 = __ptr;
    do {
      do {
        __s_01 = pcVar2;
        if ((__s_01 == (char *)0x0) || (*__s_01 == '\0')) {
          free(__ptr);
          return (byte *)0x0;
        }
        pcVar1 = strchr(__s_01,0x3e);
        if (pcVar1 == (char *)0x0) {
          pcVar2 = strchr(__s_01,0x40);
          __s_00 = __s_01;
          goto joined_r0x00025d68;
        }
        __s_00 = pcVar1 + 1;
        *pcVar1 = '\0';
        pcVar4 = strchr(__s_00,0x7c);
        pcVar2 = pcVar4;
        if (pcVar4 != (char *)0x0) {
          pcVar2 = pcVar4 + 1;
          *pcVar4 = '\0';
        }
      } while ((pcVar1[1] == '\0') || (__s2 = *(void **)(param_1 + 0x6d8), __s2 == (void *)0x0));
      __n = strlen(__s_01);
      iVar5 = memcmp(__s_01,__s2,__n);
    } while (iVar5 != 0);
    pcVar2 = strchr(__s_00,0x40);
joined_r0x00025d68:
    if (pcVar2 != (char *)0x0) {
      sprintf(acStack_a0,DAT_00025e5c /* "<sip:%s>" */,__s_00);
    }
    uVar3 = FUN_00025c70(param_1);
    free(__ptr);
    pbVar6 = (byte *)(uVar3 & 0xff);
  }
  return pbVar6;
}


