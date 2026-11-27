/* 0003a0f0 FUN_0003a0f0 */

undefined4 FUN_0003a0f0(int param_1,undefined4 param_2)

{
  char *__s;
  tm *ptVar1;
  char *pcVar2;
  undefined4 uVar3;
  char *pcVar4;
  int iVar5;
  time_t local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c [2];
  
  local_2c[0] = 0;
  local_30 = 0;
  local_34 = 0;
  local_38 = 0;
  __s = (char *)FUN_00054aa0(param_2);
  local_3c = time((time_t *)0x0);
  ptVar1 = localtime(&local_3c);
  if ((__s == (char *)0x0) || (*__s == '\0')) {
LAB_0003a250:
    uVar3 = 1;
  }
  else {
    iVar5 = ptVar1->tm_hour * 0x3c + ptVar1->tm_min;
    do {
      if (*__s == '\0') break;
      pcVar2 = strchr(__s,0x7c);
      pcVar4 = pcVar2;
      if (pcVar2 != (char *)0x0) {
        pcVar4 = pcVar2 + 1;
        *pcVar2 = '\0';
      }
      sscanf(__s,DAT_0003a25c /* "%d:%d-%d:%d" */,local_2c,&local_30,&local_34,&local_38);
      if ((local_2c[0] * 0x3c + local_30 <= iVar5) && (iVar5 < local_34 * 0x3c + local_38))
      goto LAB_0003a250;
      __s = pcVar4;
    } while (pcVar4 != (char *)0x0);
    if (*DAT_0003a260 != 0) {
      FUN_000520dc(0,DAT_0003a268 /* "check_peroid2" */,DAT_0003a26c /* "human.c" */,DAT_0003a274,DAT_0003a264 /* "[human line%d type%d] %s" */,
                   *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,
                   *(undefined4 *)(param_1 + 4),DAT_0003a270 /* "error period" */);
    }
    FUN_00039890(*(undefined4 *)(param_1 + 4),DAT_0003a278 /* "[L%d]%s" */,
                 *(int *)(*(int *)(*(int *)(param_1 + 0x40) + 0x10c) + 0x2ac) + 1,DAT_0003a270 /* "error period" */);
    uVar3 = 0;
  }
  return uVar3;
}


