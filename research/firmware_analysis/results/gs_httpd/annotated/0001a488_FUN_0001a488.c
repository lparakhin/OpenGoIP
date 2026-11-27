/* 0001a488 FUN_0001a488 */

char * FUN_0001a488(void)

{
  char *pcVar1;
  char *__s2;
  int iVar2;
  char *__src;
  
  __s2 = (char *)getsyscfg(DAT_0001a53c /* LANG */);
  pcVar1 = DAT_0001a540;
  if ((__s2 != (char *)0x0) && (iVar2 = strncmp(DAT_0001a540,__s2,0x14), iVar2 != 0)) {
    strncpy(pcVar1,__s2,0x14);
    pcVar1 = DAT_0001a544 /* iso-8859-1 */;
    iVar2 = FUN_0001a3d4(__s2,DAT_0001a544 /* iso-8859-1 */,0x14);
    if (iVar2 < 0) {
      iVar2 = strcmp(__s2,DAT_0001a548 /* zh_CN */);
      __src = DAT_0001a54c /* gb2312 */;
      if ((iVar2 == 0) || (iVar2 = strcmp(__s2,DAT_0001a550 /* zh_TW */), __src = DAT_0001a554 /* big5 */, iVar2 == 0)) {
        strcpy(pcVar1,__src);
      }
      else {
        strcpy(pcVar1,DAT_0001a558 /* iso-8859-1 */);
      }
    }
  }
  return DAT_0001a544 /* iso-8859-1 */;
}


