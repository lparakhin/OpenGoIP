/* 00009c10 FUN_00009c10 */

int FUN_00009c10(int param_1,int param_2,uint param_3,uint param_4,uint param_5,char param_6,
                char *param_7,byte param_8,int param_9,int param_10,byte param_11,byte param_12,
                byte param_13,byte param_14,char *param_15)

{
  uint uVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  char *pcVar8;
  uint uVar9;
  
  uVar6 = param_3 & 0xffff;
  uVar5 = param_4 & 0xffff;
  uVar7 = DAT_00009fd4 /* "SIM" */;
  if (param_6 == '\x02') {
    uVar7 = DAT_00009fd0 /* "Module" */;
  }
  uVar1 = param_5 & 0xffff;
  uVar9 = (uint)param_8;
  FUN_0001f944(0,DAT_00009fdc /* "dev_update" */,DAT_00009fe0 /* "dev.c" */,0x5a,DAT_00009fd8 /* "dev update: gid=%d aid=%d id=%d type=%s key=%s lid=%d limit_t=%d limit_u=%d no_ring_limit=%d no_answer_limit=%d short_call_limit=%d short_time=%d" */,uVar6,uVar5,param_2,uVar7,param_15,
               uVar1,param_9,param_10,(int)((uint)param_11 << 0x18) >> 0x18,
               (int)((uint)param_12 << 0x18) >> 0x18,(int)((uint)param_13 << 0x18) >> 0x18,
               (int)((uint)param_14 << 0x18) >> 0x18);
  if (param_6 == '\x01') {
    uVar7 = *(undefined4 *)(param_1 + 0xc);
  }
  else {
    uVar7 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar3 = FUN_0001f16c(uVar7);
  while( true ) {
    if (iVar3 == 0) {
      iVar3 = FUN_000099d8(param_1,param_2,uVar6,uVar5,uVar1,param_6,param_7,uVar9,param_9,param_10,
                           param_11,param_12,param_13,param_14,param_15);
      if (iVar3 != 0) {
        FUN_0001ee20(uVar7,iVar3);
      }
      return iVar3;
    }
    iVar4 = FUN_0001f184(iVar3);
    if ((iVar4 != 0) && (*(int *)(iVar4 + 4) == param_2)) break;
    iVar3 = FUN_0001f17c(iVar3);
  }
  *(char *)(iVar4 + 0xb) = (char)(uVar6 >> 8);
  *(char *)(iVar4 + 10) = (char)param_3;
  uVar6 = (uint)(uVar6 != *(uint *)(iVar4 + 8) >> 0x10);
  pcVar8 = *(char **)(iVar4 + 0x28);
  if (uVar5 != (*(uint *)(iVar4 + 8) & 0xffff)) {
    uVar6 = uVar6 + 1;
  }
  *(char *)(iVar4 + 9) = (char)(uVar5 >> 8);
  if (uVar1 != (*(uint *)(iVar4 + 0xc) & 0xffff)) {
    uVar6 = uVar6 + 1;
  }
  *(char *)(iVar4 + 8) = (char)param_4;
  *(char *)(iVar4 + 0xd) = (char)(uVar1 >> 8);
  *(char *)(iVar4 + 0xc) = (char)param_5;
  if (pcVar8 != (char *)0x0) {
    iVar3 = strcmp(pcVar8,param_15);
    if (iVar3 != 0) {
      uVar6 = uVar6 + 1;
    }
    free(pcVar8);
  }
  pcVar8 = strdup(param_15);
  *(char **)(iVar4 + 0x28) = pcVar8;
  if (param_6 != '\x01') goto LAB_00009ec0;
  if ((param_7 == (char *)0x0) || (*param_7 == '\0')) {
    if (*(void **)(iVar4 + 0x2c) != (void *)0x0) {
      free(*(void **)(iVar4 + 0x2c));
      *(undefined4 *)(iVar4 + 0x2c) = 0;
      uVar6 = uVar6 + 1;
    }
  }
  else {
    pcVar8 = *(char **)(iVar4 + 0x2c);
    if (pcVar8 != (char *)0x0) {
      iVar3 = strcmp(pcVar8,param_7);
      if (iVar3 == 0) goto LAB_00009e80;
      free(pcVar8);
    }
    pcVar8 = strdup(param_7);
    *(char **)(iVar4 + 0x2c) = pcVar8;
    uVar6 = uVar6 + 1;
  }
LAB_00009e80:
  if (param_9 != *(int *)(iVar4 + 0x20)) {
    uVar6 = uVar6 + 1;
  }
  *(int *)(iVar4 + 0x20) = param_9;
  if (param_10 != *(int *)(iVar4 + 0x24)) {
    uVar6 = uVar6 + 1;
  }
  uVar5 = *(uint *)(iVar4 + 0x1c);
  *(int *)(iVar4 + 0x24) = param_10;
  *(uint *)(iVar4 + 0x1c) = uVar9;
  if (uVar9 != uVar5) {
    uVar6 = uVar6 + 1;
  }
LAB_00009ec0:
  bVar2 = *(byte *)(iVar4 + 0x18);
  *(byte *)(iVar4 + 0x18) = param_11;
  if ((uint)param_11 << 0x18 != (uint)bVar2 * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  if ((uint)param_12 << 0x18 != (uint)*(byte *)(iVar4 + 0x19) * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  *(byte *)(iVar4 + 0x19) = param_12;
  if ((uint)param_13 << 0x18 != (uint)*(byte *)(iVar4 + 0x1a) * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  *(byte *)(iVar4 + 0x1a) = param_13;
  if ((uint)param_14 << 0x18 != (uint)*(byte *)(iVar4 + 0x1b) * 0x1000000) {
    uVar6 = uVar6 + 1;
  }
  *(byte *)(iVar4 + 0x1b) = param_14;
  if (uVar6 == 0) {
    return iVar4;
  }
  FUN_0001bb94(param_1,param_2,param_6);
  return iVar4;
}


